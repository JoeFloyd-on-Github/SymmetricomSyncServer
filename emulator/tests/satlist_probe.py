#!/usr/bin/env python3
"""What Linux sees from the HC12's satellite queries (1,17 list, 1,12 count).

python3 emulator/tests/satlist_probe.py SVID,SVID,...  [STATUS_HEX]

Runs the unmodified firmware with a healthy simulated receiver whose @@Ha
channel table reports the given satellite IDs, then sends the host queries
1,17 (getHC12ModuleRecvSatList), 1,12 (getHC12ModuleNumberOfSats), 1,5 and
1,11 through the FPGA mailbox and prints the replies.

STATUS_HEX is the 16-bit @@Ha channel status written for every channel
(default 0880: bit 11 "used for time solution" + bit 7 "used for position
fix", M12+ User's Guide p. 158). With the simulator's default status (00A2,
no bit 11) the HC12 reports 0 satellites, so the count and list are built
from channels with bit 11 set.

Used to plan the read-only GLONASS check on the S350
(on-device/plans/2026-11-29-gt8736-glonass-check.md): it shows the HC12
passes satellite IDs to Linux unchanged, including IDs above 32.
"""
import datetime as dt
import os
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
sys.path.insert(0, os.path.join(HERE, ".."))
import run as R  # noqa: E402
from fpga import FPGA  # noqa: E402
from host import Host  # noqa: E402
from m12sim import M12Sim  # noqa: E402


def main():
    svids = [int(x) for x in sys.argv[1].split(",")]
    status = int(sys.argv[2], 16) if len(sys.argv) > 2 else 0x0880
    s, cpu = R.build()
    rx = M12Sim(s, dt.datetime(2026, 11, 29, 12), "valid", sats=len(svids))
    base = rx.ha_params

    def ha():
        p = bytearray(base())
        for ch, sv in enumerate(svids):
            o = 53 + 6 * ch
            p[o] = sv
            p[o + 4], p[o + 5] = status >> 8, status & 0xFF
        return bytes(p)
    rx.ha_params = ha
    fpga = FPGA(s)
    s.attach_fpga(fpga)
    out = []
    host = Host(s, lambda m: out.append(m) if m.startswith("HOST <-") else None, fpga)
    s.sci1.sink = host
    s.sci0.sink = rx.feed
    s.every(0.001, lambda: s.timer.capture(0), "IC0 1kHz")

    def pps():
        s.timer.capture(1)
        rx.on_pps()
    s.every(1.0, pps, "1PPS", phase=0.5)
    qs = ["1,17", "1,12", "1,5", "1,11"]
    for i, q in enumerate(qs):
        s.every(1000.0, (lambda q=q: host.send(q)), q, phase=12.0 + i)
    R.run(s, cpu, int(16.5 * s.bus_hz))
    print(f"@@Ha SVIDs {svids}, channel status 0x{status:04X}")
    for q, m in zip(qs, out):
        print(f"  {q:5s} -> {m.split('status=0 ', 1)[-1]}")


if __name__ == "__main__":
    main()
