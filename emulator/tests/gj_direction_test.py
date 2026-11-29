#!/usr/bin/env python3
"""Settle what the @@Gj handler (33:BFB6) stores in gj_pending_dir ($1E83).

python3 emulator/tests/gj_direction_test.py [SECONDS]

The static listing and Ghidra's decompilation of this handler disagree
(docs/hc12-re/11-code-walkthrough.md, section 11.6): the handler ends in a
compiler "BRN skip" idiom that Ghidra decodes as overlapping instructions.
This test runs the unmodified firmware three times, with the simulated
receiver's @@Gj reporting present/future leap counts (p0, p1) of
(18, 19), (18, 17) and (18, 18). After each run it reads $1E83.

Listing prediction:  p1 > p0 -> 1, p1 < p0 -> 2, p1 == p0 -> 0.
Ghidra C prediction: p1 > p0 -> 1, p1 < p0 -> 0, p1 == p0 -> 2.
"""
import datetime as dt
import os
import struct
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
sys.path.insert(0, os.path.join(HERE, ".."))

import run as R  # noqa: E402
from fpga import FPGA  # noqa: E402
from m12sim import M12Sim  # noqa: E402

CASES = [(18, 19), (18, 17), (18, 18)]
LISTING = {(18, 19): 1, (18, 17): 2, (18, 18): 0}
GHIDRA = {(18, 19): 1, (18, 17): 0, (18, 18): 2}


def one(p0, p1, seconds):
    s, cpu = R.build()
    rx = M12Sim(s, dt.datetime(2026, 11, 29, 12), "valid")
    rx.log = lambda m: None
    rx.gj_params = lambda: struct.pack(">bbHBBBBBB", p0, p1, 2026, 12, 31, 23, 59, 60, 0) + bytes(4)
    gj_seen = []
    feed = rx.feed

    def tx(b):
        feed(b)
    s.sci0.sink = tx
    old_send = rx.send

    def send(body):
        if body[:2] == b"Gj":
            gj_seen.append(round(cpu.cycles / s.bus_hz, 2))
        old_send(body)
    rx.send = send
    s.attach_fpga(FPGA(s))
    s.every(0.001, lambda: s.timer.capture(0), "IC0 1kHz")

    def pps():
        s.timer.capture(1)
        rx.on_pps()                       # receiver sends @@Ha once per second
    s.every(1.0, pps, "1PPS", phase=0.5)
    R.run(s, cpu, int(seconds * s.bus_hz))
    v = s.read8(0x1E83) << 8 | s.read8(0x1E84)
    return v, gj_seen


def main():
    seconds = float(sys.argv[1]) if len(sys.argv) > 1 else 40.0
    ok = True
    for p0, p1 in CASES:
        v, seen = one(p0, p1, seconds)
        if not seen:
            print(f"p0={p0} p1={p1}: receiver never sent @@Gj in {seconds} s (no result)")
            ok = False
            continue
        verdict = "listing" if v == LISTING[(p0, p1)] else ("ghidra" if v == GHIDRA[(p0, p1)] else "neither")
        print(f"p0={p0} p1={p1}: $1E83={v}  listing predicts {LISTING[(p0, p1)]}, "
              f"Ghidra C predicts {GHIDRA[(p0, p1)]} -> matches {verdict}; @@Gj sent at {seen[:3]}")
        ok &= verdict == "listing"
    print("OVERALL:", "listing confirmed" if ok else "NOT confirmed")
    sys.exit(0 if ok else 1)


if __name__ == "__main__":
    main()
