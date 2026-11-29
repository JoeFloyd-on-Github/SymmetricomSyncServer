#!/usr/bin/env python3
"""Run the HC12 against the simulated receiver and host; poll what Linux would
see; finish with a sweep of every non-setter command of the key modules.

python3 emulator/experiment.py MODE SECONDS OUT.json [--co valid|zero] [--gj valid|zero]

MODE = valid | rollover | zero (receiver date). Results (poll time series,
final sweep, HC12 RAM variables, GPS dialogue) go to OUT.json, so runs with
different modes can be diffed with emulator/compare.py.
"""
import argparse
import datetime as dt
import json
import os
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
sys.path.insert(0, HERE)
import run as R  # noqa: E402
from fpga import FPGA  # noqa: E402
from hcs12 import EmuError  # noqa: E402
from host import Host  # noqa: E402
from m12sim import M12Sim  # noqa: E402
from scenario import HA_VARS, s16  # noqa: E402

# module numbers found by asking each module for its name (command 0)
MODULES = {1: "GPS", 32: "System", 33: "Calendar", 34: "FreqSteer", 35: "ClockMgr", 38: "ManualLeap"}
# polled every few seconds: (module, command, meaning from libChronosHC12.so)
POLL = [
    (1, 5, "GPS ChannelLockFlags"), (1, 11, "GPS RecvOK"), (1, 12, "GPS NumberOfSats"),
    (1, 49, "GPS Recv_Error"), (1, 87, "GPS TraimStatus"),
    (33, 32, "Cal LeapSecInfo (offset,pending)"), (33, 66, "Cal GPS_OverrideMode"),
    (33, 183, "Cal LeapSecondHistory"), (33, 184, "Cal LeapSecondEventTimeSrc"),
    (38, 181, "ManualLeap params"),
]


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("mode", choices=["valid", "rollover", "zero"])
    ap.add_argument("seconds", type=float)
    ap.add_argument("out")
    ap.add_argument("--co", choices=["valid", "zero"])
    ap.add_argument("--gj", choices=["valid", "zero"])
    ap.add_argument("--start", default="2026-11-28T12:00:00")
    ap.add_argument("--poll-every", type=float, default=10.0)
    ap.add_argument("--no-sweep", action="store_true")
    a = ap.parse_args()

    setters = json.load(open(os.path.join(HERE, "host_setters.json")))
    skip = {int(k) for k in setters}

    s, cpu = R.build()
    rx = M12Sim(s, dt.datetime.fromisoformat(a.start), a.mode, co_mode=a.co, gj_mode=a.gj)
    fpga = FPGA(s)
    s.attach_fpga(fpga)
    res = {"mode": a.mode, "co": rx.co_mode, "gj": rx.gj_mode, "start": a.start,
           "polls": [], "sweep": {}, "vars": [], "gps": [], "text": []}

    def t():
        return round(cpu.cycles / s.bus_hz, 3)

    queue, pending = [], [None]

    def hostlog(m):
        if m.startswith("HOST <-") and pending[0]:
            key, kind = pending[0]
            body = m.split(" ", 3)[3] if m.count(" ") >= 3 else m
            if kind == "poll":
                res["polls"].append([t(), key, body])
            else:
                res["sweep"][key] = body
            pending[0] = None
        elif m.startswith("HC12 text"):
            res["text"].append([t(), m[11:]])

    host = Host(s, hostlog, fpga)

    def pump():
        if pending[0] is None and queue:
            key, kind = queue.pop(0)
            pending[0] = (key, kind)
            host.send(key)
        elif pending[0] is not None:
            pending[0] = None                 # no reply in time; move on

    rx.log = lambda m: res["gps"].append([t(), m]) if not m.startswith("M12 <- @@Ha") else None
    s.sci0.sink = rx.feed
    s.sci1.sink = host
    s.every(0.001, lambda: s.timer.capture(0), "IC0 1kHz")
    s.every(1.0, lambda: (s.timer.capture(1), rx.on_pps()), "1PPS", phase=0.5)
    s.every(0.02, pump, "host pump", phase=1.0)

    def poll():
        queue.extend((f"{m},{c}", "poll") for m, c, _ in POLL)

    def snap():
        res["vars"].append([t()] + [cpu.r8(addr) if n == 1 else s16(cpu.r16(addr))
                                    for addr, n in HA_VARS.values()])

    s.every(a.poll_every, poll, "poll", phase=2.0)
    s.every(1.0, snap, "vars", phase=0.95)
    res["var_names"] = ["t"] + list(HA_VARS)
    try:
        R.run(s, cpu, int(a.seconds * s.bus_hz))
        if not a.no_sweep:
            for m in MODULES:
                queue.extend((f"{m},{c}", "sweep") for c in range(1, 200) if c not in skip)
            R.run(s, cpu, int((a.seconds + 0.05 * len(queue) + 2) * s.bus_hz))
    except EmuError as e:
        res["error"] = f"{e} PC={s.banked(cpu.pc):06x}"
    res["end"] = t()
    res["dac"] = fpga.dac[-5:]
    json.dump(res, open(a.out, "w"), indent=1)
    print(f"{a.mode}: done at {res['end']} s, {len(res['polls'])} polls, {len(res['sweep'])} sweep replies",
          res.get("error", ""))


if __name__ == "__main__":
    main()
