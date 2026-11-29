#!/usr/bin/env python3
"""Compare what the emulator executes with what static analysis found.

python3 tools/emu_coverage.py [--seconds 30] [--out analysis/emulation-runs/coverage.md]

Runs the original image (valid receiver, host polling, then a sweep of every
non-setter host command of every module) with an instruction hook, then
compares:
  * executed instructions vs the static recursive-descent disassembly
    (tools/hc12dis.py): executed-but-not-static = code reached only through
    pointer tables (host command handlers etc.);
  * every executed instruction's decoded length/mnemonic vs the static
    listing at the same address;
  * dynamic call targets vs static function entries.
Writes ghidra/export/hc12-dynamic-functions.txt (linear + banked) so the
Ghidra import can create the handler functions too, and
ghidra/export/hc12-executed.txt (every executed instruction) for the Ghidra
cross-check (ghidra/scripts/CompareDisasm.java, then tools/ghidra_crosscheck.py).
"""
import argparse
import collections
import datetime as dt
import json
import os
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
sys.path.insert(0, HERE)
sys.path.insert(0, os.path.join(ROOT, "emulator"))

import hc12dis  # noqa: E402
from hc12_linear import linear  # noqa: E402


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--seconds", type=float, default=30)
    ap.add_argument("--out", default=os.path.join(ROOT, "analysis", "emulation-runs", "coverage.md"))
    a = ap.parse_args()
    import run as R
    from fpga import FPGA
    from host import Host
    from m12sim import M12Sim

    sx = R.SX
    img = hc12dis.Image(sx)
    seen, calls, ind, io = hc12dis.walk(img, hc12dis.roots_from_vectors(img))
    static = {ba: (ins.size, ins.mnemonic) for ba, ins in seen.items()}

    s, cpu = R.build()
    rx = M12Sim(s, dt.datetime(2026, 11, 29, 12), "valid")
    fpga = FPGA(s)
    s.attach_fpga(fpga)
    host = Host(s, lambda m: None, fpga)
    s.sci0.sink = rx.feed
    s.sci1.sink = host
    s.every(0.001, lambda: s.timer.capture(0), "IC0")
    s.every(1.0, lambda: (s.timer.capture(1), rx.on_pps()), "1PPS", phase=0.5)
    executed = collections.Counter()
    dyn_mn = {}
    dyn_calls = collections.Counter()
    pending_call = [None]

    def tr(c, bpc, d):
        executed[bpc] += 1
        if bpc not in dyn_mn:
            dyn_mn[bpc] = (d.size, d.mn)
        if pending_call[0] is not None:
            dyn_calls[bpc] += 1
            pending_call[0] = None
        if d.mn in ("call", "jsr", "bsr"):
            pending_call[0] = bpc

    cpu.trace = tr
    R.run(s, cpu, int(a.seconds * s.bus_hz))
    setters = {int(k) for k in json.load(open(os.path.join(ROOT, "emulator", "host_setters.json")))}
    for m in (1, 4, 8, 16, 24, 32, 33, 34, 35, 37, 38):
        for cmd in range(0, 200):
            if cmd in setters:
                continue
            host.send(f"{m},{cmd}")
            R.run(s, cpu, cpu.cycles + int(0.012 * s.bus_hz))
    cpu.trace = None

    ex = set(executed)
    st = set(static)
    only_dyn = sorted(ex - st)
    both = ex & st
    disagree = [b for b in both if (static[b][0], static[b][1]) != dyn_mn[b]]
    dyn_entries = set(dyn_calls)
    new_funcs = sorted(e for e in dyn_entries if e not in calls)
    with open(os.path.join(ROOT, "ghidra", "export", "hc12-executed.txt"), "w") as f:
        f.write("# linear banked size mnemonic count  (every instruction the emulator executed)\n")
        for b in sorted(ex):
            f.write(f"{linear(b):05x} {b:06x} {dyn_mn[b][0]} {dyn_mn[b][1]} {executed[b]}\n")
    with open(os.path.join(ROOT, "ghidra", "export", "hc12-dynamic-functions.txt"), "w") as f:
        for e in new_funcs:
            f.write(f"{linear(e):05x} {e:06x}\n")
    pages = collections.Counter((b >> 16) if b > 0xFFFF else (0x3E if b < 0xC000 else 0x3F) for b in ex)
    lines = [
        "# Emulation vs static coverage of ChronosHc12.sx", "",
        f"Command: `python3 tools/emu_coverage.py --seconds {a.seconds:g}` (valid receiver, then a sweep of "
        "every non-setter host command of modules 1, 4, 8, 16, 24, 32-35, 37, 38).", "",
        "| Measure | Count |", "|---|---|",
        f"| Instructions found by static recursive descent | {len(st)} |",
        f"| Distinct instructions executed in the emulator | {len(ex)} |",
        f"| Executed and also found statically | {len(both)} |",
        f"| Executed but **not** found statically (pointer-table code) | {len(only_dyn)} |",
        f"| Found statically but never executed in this run | {len(st - ex)} |",
        f"| Executed instructions where length/mnemonic disagree with the static listing | {len(disagree)} |",
        f"| Function entries in the static call graph | {len(calls)} |",
        f"| Call targets seen at run time | {len(dyn_entries)} |",
        f"| Run-time call targets missing from the static graph | {len(new_funcs)} |",
        "", "Executed instructions per flash page: " + ", ".join(f"{p:02X}: {n}" for p, n in sorted(pages.items())),
        "", "Run-time-only call targets (added to Ghidra via ghidra/export/hc12-dynamic-functions.txt):", "",
        "  " + " ".join(f"{e:06x}" for e in new_funcs[:400]), "",
    ]
    if disagree:
        lines += ["Disagreements:", ""] + [f"- {b:06x}: static {static[b]} vs emulator {dyn_mn[b]}" for b in disagree[:50]]
    open(a.out, "w").write("\n".join(lines) + "\n")
    print("\n".join(lines[:16]))


if __name__ == "__main__":
    main()
