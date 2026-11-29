#!/usr/bin/env python3
"""Flash an S-record image through the HC12's own bootloader, the way
/sbin/hc12downld does, then boot what was programmed.

python3 emulator/tests/download_test.py IMAGE.sx [--receiver gt8036] [--seconds 20]

Protocol (from the Ghidra decompilation of hc12downld, functions
FUN_080495c1 / FUN_0804910a):
  1. FPGA ioctl 0xC010CB09 value 3 then 2: HC12 reset into the bootloader
     (here: reset the emulated CPU with port T bit 3 high).
  2. wait for "\\r\\n(E)rase or (P)rogram:"
  3. send "E", expect "E\\r\\nErased\\r\\n(E)rase or (P)rogram:"
  4. send "P", expect "P\\r\\n"
  5. send each S-record (text from one 'S' up to the next), expect "*";
     after the last record expect "\\r\\nProgrammed\\r\\n(E)rase or ("
  6. ioctl value 1 then 0: reset into the application (port T bit 3 low),
     expect "Timing Module Startup\\n\\r" on SCI1.
Checks: every step's reply; the programmed flash equals the image's bytes
(the bootloader's own 0xC000 page is protected and must be unchanged);
the application starts; with --receiver, a short GPS scenario on the
programmed flash.
"""
import argparse
import datetime as dt
import os
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.abspath(os.path.join(HERE, "..", ".."))
sys.path.insert(0, os.path.join(HERE, ".."))
sys.path.insert(0, os.path.join(ROOT, "tools"))

import hc12dis  # noqa: E402
import run as R  # noqa: E402
import srec  # noqa: E402
from hcs12 import CPU  # noqa: E402
from mc9s12 import System  # noqa: E402

ORIG = os.path.join(ROOT, "firmware", "s350", "var", "hc12", "ChronosHc12.sx")


def boot(mem, pt3):
    """Fresh CPU + peripherals on an existing flash image (a reset)."""
    img = hc12dis.Image(ORIG)
    img.mem = mem
    s = System(img)
    cpu = CPU(s)
    s.cpu = cpu
    s.port_in[0x240] = 0x08 if pt3 else 0x00
    cpu.pc = cpu.r16(0xFFFE)
    return s, cpu


def wait_for(s, cpu, out, text, timeout):
    end = cpu.cycles + int(timeout * s.bus_hz)
    while text not in out and cpu.cycles < end:
        R.run(s, cpu, cpu.cycles + int(0.005 * s.bus_hz))
    return text in out


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("image")
    ap.add_argument("--receiver", help="after boot, run a GPS scenario with this receiver model")
    ap.add_argument("--start", default="2026-11-29T12:00:00")
    ap.add_argument("--seconds", type=float, default=20)
    a = ap.parse_args()
    results = []

    def check(name, ok, detail=""):
        results.append((name, ok))
        print(f"{'PASS' if ok else 'FAIL'}: {name} {detail}")
        return ok

    # flash initially holds the original firmware (as on the unit)
    flash, _, _ = srec.load(ORIG)
    s, cpu = boot(flash, pt3=True)
    out = bytearray()
    s.sci1.sink = out.append
    check("bootloader menu", wait_for(s, cpu, out, b"\r\n(E)rase or (P)rogram:", 2), repr(bytes(out[-40:])))
    out.clear()
    s.sci1.rx.extend(b"E")
    check("erase", wait_for(s, cpu, out, b"E\r\nErased\r\n(E)rase or (P)rogram:", 20), repr(bytes(out[-40:])))
    out.clear()
    s.sci1.rx.extend(b"P")
    check("program mode", wait_for(s, cpu, out, b"P\r\n", 2), repr(bytes(out)))
    text = open(a.image, "rb").read()
    i = text.find(b"S")
    n, bad = 0, None
    while i >= 0 and i < len(text):
        j = text.find(b"S", i + 1)
        rec = text[i:j if j > 0 else len(text)]
        out.clear()
        s.sci1.rx.extend(rec)
        last = j < 0
        want = b"\r\nProgrammed\r\n(E)rase or (" if last else b"*"
        if not wait_for(s, cpu, out, want, 2):
            bad = (n + 1, rec[:20], bytes(out))
            break
        n += 1
        i = j
    check(f"all {n} S-records acknowledged", bad is None, bad or "")
    # compare the programmed flash with the image
    want, _, _ = srec.load(a.image)
    boot_region = range(0xC000, 0x10000)
    mism = [k for k in want if k not in boot_region and s.img.get(k, 0xFF) != want[k]]
    extra = [k for k in s.img if k not in want and k not in boot_region and s.img[k] != 0xFF]
    bl_same = all(s.img.get(k) == flash.get(k) for k in boot_region if k in flash)
    check("programmed flash equals image (outside bootloader page)", not mism and not extra,
          f"mismatch {len(mism)} extra {len(extra)}")
    check("bootloader page unchanged", bl_same)
    # reset into the application
    mem = dict(s.img)
    s2, cpu2 = boot(mem, pt3=False)
    out2 = bytearray()
    s2.sci1.sink = out2.append
    s2.every(0.001, lambda: s2.timer.capture(0), "IC0")
    check("application starts (Timing Module Startup)", wait_for(s2, cpu2, out2, b"Timing Module Startup", 1),
          repr(bytes(out2)))
    if a.receiver:
        from fpga import FPGA
        from host import Host
        from m12sim import M12Sim
        rx = M12Sim(s2, dt.datetime.fromisoformat(a.start) - dt.timedelta(seconds=cpu2.cycles / s2.bus_hz),
                    a.receiver)
        s2.sci0.sink = rx.feed
        fpga = FPGA(s2)
        s2.attach_fpga(fpga)
        replies = []
        host = Host(s2, lambda m: replies.append(m), fpga)
        s2.every(1.0, lambda: (s2.timer.capture(1), rx.on_pps()), "1PPS", phase=0.5)
        R.run(s2, cpu2, cpu2.cycles + int(a.seconds * s2.bus_hz))
        host.send("1,50")
        R.run(s2, cpu2, cpu2.cycles + int(0.05 * s2.bus_hz))
        date = [m for m in replies if m.startswith("HOST <-")]
        print("receiver got @@Gb:", rx.hints, " Linux GPS date:", date[-1] if date else None)
        check("scenario: GPS date reported to Linux", bool(date), date[-1] if date else "")
    ok = all(r[1] for r in results)
    print("OVERALL:", "PASS" if ok else "FAIL")
    sys.exit(0 if ok else 1)


if __name__ == "__main__":
    main()
