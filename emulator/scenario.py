#!/usr/bin/env python3
"""Run ChronosHc12.sx against the simulated M12 receiver.

python3 emulator/scenario.py --mode valid|rollover|zero [--start 2026-11-28T12:00:00] [--seconds 30]

Prints the GPS dialogue (HC12 -> receiver commands, receiver replies by ID),
anything the HC12 prints on SCI1, and once a second the HC12's decoded
calendar variables (filled in by its @@Ha handler).
"""
import argparse
import datetime as dt
import os
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
sys.path.insert(0, HERE)
import run as R  # noqa: E402
from hcs12 import EmuError  # noqa: E402
from m12sim import M12Sim  # noqa: E402
from host import Host  # noqa: E402
from fpga import FPGA  # noqa: E402

# HC12 RAM variables written by the @@Ha handler (33:b617); names are ours
HA_VARS = {
    "mon": (0x1E91, 2), "day": (0x1E8F, 2), "yr-1900": (0x1E93, 2),
    "hh": (0x1E8D, 2), "mm": (0x1E8B, 2), "ss": (0x1E89, 2),
    "fix": (0x1ED7, 1), "ant": (0x1ED8, 1), "vis": (0x1EDA, 1), "trk": (0x1EDB, 1),
    "utcok": (0x1F27, 1), "leap": (0x1F28, 2),
    "gpsstate": (0x1F5A, 2), "tflags": (0x236C, 1), "baddates": (0x1E7A, 2),
    "gjdir": (0x1E83, 2),
}

# leap computation wrappers (34:81xx returns pending direction, 34:8290 the offset)
LEAP_HOOKS = {0x348203: ("leap-pending", 6), 0x3482B8: ("leap-offset", 4)}


def s16(v):
    return v - 0x10000 if v & 0x8000 else v


def snapshot(cpu):
    out = []
    for k, (a, n) in HA_VARS.items():
        v = cpu.r8(a) if n == 1 else s16(cpu.r16(a))
        out.append(f"{k}={v}")
    return " ".join(out)


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--mode", default="valid", choices=["valid", "rollover", "zero"])
    ap.add_argument("--start", default="2026-11-28T12:00:00")
    ap.add_argument("--seconds", type=float, default=20)
    ap.add_argument("--quiet-ha", action="store_true", help="don't print each @@Ha reply")
    ap.add_argument("--co", choices=["valid", "zero"], help="@@Co UTC data (default follows --mode)")
    ap.add_argument("--gj", choices=["valid", "zero"], help="@@Gj leap data (default follows --mode)")
    ap.add_argument("--query", action="append", default=[],
                    help='host SBus query "module,cmd" sent every --query-every s (repeatable), e.g. 33,32')
    ap.add_argument("--query-every", type=float, default=5.0)
    a = ap.parse_args()

    s, cpu = R.build()
    t0 = dt.datetime.fromisoformat(a.start)
    rx = M12Sim(s, t0, a.mode, co_mode=a.co, gj_mode=a.gj)
    last = {}

    def leap_hook(name, off):
        def h(c):
            v = s16(c.r16(c.sp + off))
            if last.get(name) != v:
                last[name] = v
                print(ts(), f"HC12 {name} = {v}")
        return h

    hooks = {pc: leap_hook(n, o) for pc, (n, o) in LEAP_HOOKS.items()}

    def ts():
        return f"{cpu.cycles / s.bus_hz:9.3f}s"

    def gps_tx(b):
        rx.feed(b)

    def log(msg):
        if a.quiet_ha and msg.startswith("M12 <- @@Ha"):
            return
        print(ts(), msg)

    rx.log = log
    s.sci0.sink = gps_tx
    fpga = FPGA(s)
    s.attach_fpga(fpga)
    host = Host(s, lambda m: print(ts(), m), fpga)
    s.sci1.sink = host
    s.every(0.001, lambda: s.timer.capture(0), "IC0 1kHz")

    def pps():
        s.timer.capture(1)          # ch1 = receiver 1PPS (ch2 is the host doorbell)
        rx.on_pps()

    s.every(1.0, pps, "1PPS", phase=0.5)
    s.every(1.0, lambda: print(ts(), "HC12:", snapshot(cpu)), "snapshot", phase=0.95)
    for i, q in enumerate(a.query):
        s.every(a.query_every, (lambda q: lambda: host.send(q))(q), "query", phase=2.0 + 0.2 * i)
    print(f"scenario mode={a.mode} co={rx.co_mode} gj={rx.gj_mode} receiver UTC start={t0.isoformat()}")
    try:
        R.run(s, cpu, int(a.seconds * s.bus_hz), hooks=hooks)
    except EmuError as e:
        print("EMU ERROR:", e, f"PC={s.banked(cpu.pc):06x}")
    print(ts(), "end; commands seen by receiver:",
          " ".join(sorted({m.decode() for _, m, _ in rx.rx_log})))


if __name__ == "__main__":
    main()
