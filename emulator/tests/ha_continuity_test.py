#!/usr/bin/env python3
"""Check the @@Ha "consecutive seconds" gate in gps_ha_handler (33:B71E-33:B74C).

python3 emulator/tests/ha_continuity_test.py [SECONDS]

The listing shows the handler keeps the previous @@Ha seconds value in
$1EA2 and a run counter in $1EA1. The counter goes up when the new seconds
value equals previous + 1 (mod 60) and resets to 0 otherwise. GPS time is
accepted (gps_time_accept, 33:9BF3, sets $236C |= 0x18) only when the
counter is above 4, the date passes the range check and gps_state = 8.

Two runs of the unmodified firmware with a healthy receiver and a valid
date:
  steady   @@Ha every second               -> time accepted ($236C & 0x18)
  gapped   @@Ha only on every 2nd 1PPS     -> seconds step by 2, counter
           (date and fix are still fine)      never reaches 5, time never
                                              accepted
"""
import datetime as dt
import os
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
sys.path.insert(0, os.path.join(HERE, ".."))

import run as R  # noqa: E402
from fpga import FPGA  # noqa: E402
from m12sim import M12Sim  # noqa: E402


def one(every, seconds):
    s, cpu = R.build()
    rx = M12Sim(s, dt.datetime(2026, 11, 29, 12), "valid")
    rx.log = lambda m: None
    s.sci0.sink = rx.feed
    s.attach_fpga(FPGA(s))
    s.every(0.001, lambda: s.timer.capture(0), "IC0 1kHz")
    n = [0]
    first = [None]

    def pps():
        s.timer.capture(1)
        n[0] += 1
        if n[0] % every == 0:
            rx.on_pps()
        if first[0] is None and s.read8(0x236C) & 0x18 == 0x18:
            first[0] = round(cpu.cycles / s.bus_hz, 1)
    s.every(1.0, pps, "1PPS", phase=0.5)
    R.run(s, cpu, int(seconds * s.bus_hz))
    rd16 = lambda a: s.read8(a) << 8 | s.read8(a + 1)  # noqa: E731
    return {"tflags": s.read8(0x236C) & 0x18, "run_count": s.read8(0x1EA1),
            "gps_state": rd16(0x1F5A), "bad_dates": rd16(0x1E7A),
            "not_continuous": rd16(0x1E76), "accept_count": rd16(0x1E7E),
            "first_accept_s": first[0]}


def main():
    seconds = float(sys.argv[1]) if len(sys.argv) > 1 else 40.0
    a = one(1, seconds)
    b = one(2, seconds)
    print(f"steady (@@Ha every 1 s, {seconds} s): {a}")
    print(f"gapped (@@Ha every 2 s, {seconds} s): {b}")
    ok = a["tflags"] == 0x18 and b["tflags"] == 0 and b["bad_dates"] == 0
    print("OVERALL:", "gate confirmed (steady accepted, gapped never accepted, no bad dates)" if ok else "NOT confirmed")
    sys.exit(0 if ok else 1)


if __name__ == "__main__":
    main()
