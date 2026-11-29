#!/usr/bin/env python3
"""Sweep every non-setter GPS-module host query (1,N for N = 0..199) and look for
the receiver's satellite IDs in the replies.

python3 emulator/tests/gps_query_sweep.py  (run from the repo root)

The simulated receiver reports distinctive SVIDs (41..71) with the default
channel status (no bit 11). Result 2026-11-29: no reply contains them, so the
HC12 exposes satellite IDs to Linux only through 1,17, which lists channels
with bit 11 ("used for time solution") set. Output:
analysis/emulation-runs/gps-query-sweep.txt.
"""
import sys, json, datetime as dt
sys.path.insert(0, "emulator")
import run as R
from fpga import FPGA
from host import Host
from m12sim import M12Sim
SV = [41, 43, 47, 53, 59, 61, 67, 71]
setters = {int(k) for k in json.load(open("emulator/host_setters.json"))}
cmds = [c for c in range(0, 200) if c not in setters and c != 18]
s, cpu = R.build()
rx = M12Sim(s, dt.datetime(2026, 11, 29, 12), "valid", sats=len(SV))
base = rx.ha_params
def ha():
    p = bytearray(base())
    for ch, sv in enumerate(SV):
        p[53 + 6 * ch] = sv
    return bytes(p)
rx.ha_params = ha
fpga = FPGA(s); s.attach_fpga(fpga)
res = {}; cur = [None, 0]; queue = list(cmds)
def log(m):
    if m.startswith("HOST <-") and cur[0] is not None:
        res[cur[0]] = m.split("status=0 ", 1)[-1]; cur[0] = None
host = Host(s, log, fpga)
s.sci1.sink = host; s.sci0.sink = rx.feed
s.every(0.001, lambda: s.timer.capture(0), "1k")
def pps():
    s.timer.capture(1); rx.on_pps()
s.every(1.0, pps, "pps", phase=0.5)
def pump():
    if cpu.cycles / s.bus_hz < 12: return
    if cur[0] is not None and cpu.cycles > cur[1]:
        res[cur[0]] = "TIMEOUT"; cur[0] = None
    if cur[0] is None and queue:
        c = queue.pop(0); cur[0] = c; cur[1] = cpu.cycles + int(0.4 * s.bus_hz); host.send(f"1,{c}")
s.every(0.01, pump, "pump", phase=0.3)
R.run(s, cpu, int((12 + 0.45 * len(cmds) + 2) * s.bus_hz), stop=lambda: not queue and cur[0] is None)
hits = {c: r for c, r in res.items() if any(str(v) in r for v in SV)}
print("commands asked:", len(cmds), "answered:", len(res))
print("replies containing a test SVID:", hits)
for c in sorted(res):
    r = res[c]
    if r not in ("'ERR'", "TIMEOUT") and 'Not a defined' not in r:
        print(c, r[:140])
