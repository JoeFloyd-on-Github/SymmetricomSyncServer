#!/usr/bin/env python3
"""Sweep non-setter host queries of the given modules with the GPS module enabled,
with or without simulated FPGA 1PPS events.

python3 emulator/tests/pps_event_sweep.py 16,34,35 on|off   (run from the repo root)

"on": at each 1PPS the FPGA model sets register 0x30 bit 0 (cleared when the
HC12 writes it, write-1-to-clear assumed) and latches timestamp 0x0123456 in
registers 0x20-0x23 (28-bit, 5 ns ticks). Diffing the two outputs shows which
queries reveal the FPGA events (analysis/hc12-gps-lock.md).
"""
import sys, json, datetime as dt
sys.path.insert(0, "emulator")
import run as R
from fpga import FPGA
from host import Host
from m12sim import M12Sim
mods = [int(x) for x in sys.argv[1].split(",")]
pulse = sys.argv[2] == "on"
TS = 0x0123456                      # 28-bit FPGA timestamp written at each 1PPS (19088742 ticks)
setters = {int(k) for k in json.load(open("emulator/host_setters.json"))}
cmds = [(m, c) for m in mods for c in range(0, 200) if c not in setters and not (m == 1 and c == 18)]
s, cpu = R.build()
rx = M12Sim(s, dt.datetime(2026, 11, 29, 12), "valid")
fpga = FPGA(s); s.attach_fpga(fpga); s.sci0.sink = rx.feed
w30 = [0]
def tick():
    s.timer.capture(0)
    if fpga.writes[0x30] != w30[0]:
        w30[0] = fpga.writes[0x30]; fpga.mem[0x30] &= ~1
s.every(0.001, tick, "1k")
def pps():
    s.timer.capture(1); rx.on_pps()
    if pulse and cpu.cycles / s.bus_hz > 14:
        fpga.mem[0x20:0x24] = TS.to_bytes(4, "big"); fpga.mem[0x30] |= 1
s.every(1.0, pps, "pps", phase=0.5)
res = {}; cur = [None, 0]; queue = [("en", "1,4,ON")] + [((m, c), f"{m},{c}") for m, c in cmds]
def log(msg):
    if msg.startswith("HOST <-") and cur[0] is not None:
        res[cur[0]] = msg.split("status=0 ", 1)[-1]; cur[0] = None
host = Host(s, log, fpga); s.sci1.sink = host
def pump():
    t = cpu.cycles / s.bus_hz
    if t < 12 or (t < 20 and queue and queue[0][0] != "en"): return
    if cur[0] is not None and cpu.cycles > cur[1]:
        res[cur[0]] = "TIMEOUT"; cur[0] = None
    if cur[0] is None and queue:
        k, q = queue.pop(0); cur[0] = k; cur[1] = cpu.cycles + int(0.4 * s.bus_hz); host.send(q)
s.every(0.01, pump, "pump", phase=0.3)
R.run(s, cpu, int((20 + 0.45 * len(cmds) + 2) * s.bus_hz), stop=lambda: not queue and cur[0] is None)
for k in sorted((k for k in res if k != "en"), key=str):
    r = res[k]
    if "Not a defined" not in r and r not in ("TIMEOUT", "'ERR'"):
        print(k, r[:160])
