#!/usr/bin/env python3
"""Run ChronosHc12.sx in the HCS12 emulator.

python3 emulator/run.py [--cycles N] [--trace FILE] [--io]

Prints what the firmware sends on each serial port. Motorola binary frames
(@@xx ... CR LF) are decoded by ID; other bytes are shown as hex/ASCII.
"""
import argparse
import os
import sys
import time

HERE = os.path.dirname(os.path.abspath(__file__))
sys.path.insert(0, HERE)
sys.path.insert(0, os.path.join(HERE, "..", "tools"))

import hc12dis  # noqa: E402
from hcs12 import CPU, EmuError, I, X_  # noqa: E402
from mc9s12 import System  # noqa: E402

SX = os.path.join(HERE, "..", "firmware", "s350", "var", "hc12", "ChronosHc12.sx")


class PortLog:
    """Collects TX bytes from one SCI and prints Motorola frames / text lines."""

    def __init__(self, name, sysm, out):
        self.name, self.s, self.out = name, sysm, out
        self.buf = bytearray()
        self.frames = []

    def __call__(self, b):
        self.buf.append(b)
        self._drain()

    def _drain(self):
        while True:
            i = self.buf.find(b"@@")
            if i > 0:
                self._other(self.buf[:i])
                del self.buf[:i]
                continue
            if i < 0:
                if b"\n" in self.buf or len(self.buf) > 64:
                    self._other(self.buf)
                    self.buf.clear()
                return
            end = self.buf.find(b"\r\n", 4)
            if end < 0:
                return
            fr = bytes(self.buf[:end + 2])
            del self.buf[:end + 2]
            self.frames.append((self.s.cpu.cycles, fr))
            t = self.s.cpu.cycles / self.s.bus_hz
            print(f"{t:10.4f}s {self.name} >> @@{fr[2:4].decode('latin-1')} {fr[4:-3].hex()}", file=self.out)

    def _other(self, data):
        if not data:
            return
        t = self.s.cpu.cycles / self.s.bus_hz
        txt = "".join(chr(c) if 32 <= c < 127 else "." for c in data)
        print(f"{t:10.4f}s {self.name} >> {bytes(data).hex()}  |{txt}|", file=self.out)


def build(bus_hz=4_915_200, verbose_io=False, sx=SX):
    img = hc12dis.Image(sx)
    s = System(img, bus_hz=bus_hz, verbose_io=verbose_io)
    cpu = CPU(s)
    s.cpu = cpu
    s.port_in[0x240] = 0x00          # PTT3 low: bootloader jumps to the application
    cpu.pc = cpu.r16(0xFFFE)
    return s, cpu


def default_signals(s, pps=True):
    """External timing inputs seen by the ECT (hypothesis, see analysis/hc12-emulation.md):
    IC0 = 1 kHz tick, IC1 = receiver 1PPS. (IC2 is the FPGA host-mailbox doorbell.)"""
    s.every(0.001, lambda: s.timer.capture(0), "IC0 1kHz")
    if pps:
        s.every(1.0, lambda: s.timer.capture(1), "IC1 1PPS", phase=0.5)


def run(s, cpu, max_cycles, hooks=None, stop=None, batch=16):
    """Main loop: step, peripherals, interrupts. hooks: {banked_pc: fn(cpu)}.

    Peripherals and interrupts are serviced every `batch` instructions (a
    few microseconds of simulated time); that is plenty for this firmware
    and much faster than checking after every instruction.
    """
    hooks = hooks or {}
    step = cpu.step
    tick = s.tick
    while cpu.cycles < max_cycles:
        if stop and stop():
            break
        if cpu.halted:
            cpu.cycles += 10 * batch
        elif hooks:
            for _ in range(batch):
                h = hooks.get(s.banked(cpu.pc))
                if h:
                    h(cpu)
                step()
                if cpu.halted:
                    break
        else:
            for _ in range(batch):
                step()
                if cpu.halted:
                    break
        tick()
        if not (cpu.ccr & I):
            v = s.pending_vector()
            if v is not None:
                if cpu.halted == "wai":
                    cpu.ccr |= I
                    cpu.pc = cpu.r16(v)
                    cpu.halted = False
                else:
                    cpu.interrupt(v)


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--seconds", type=float, default=1.0, help="simulated seconds")
    ap.add_argument("--bus-hz", type=float, default=4.9152e6)
    ap.add_argument("--trace", help="write an instruction trace to this file")
    ap.add_argument("--io", action="store_true", help="log every peripheral event")
    a = ap.parse_args()
    s, cpu = build(int(a.bus_hz), a.io)
    s.sci0.sink = PortLog("SCI0", s, sys.stdout)
    s.sci1.sink = PortLog("SCI1", s, sys.stdout)
    default_signals(s)
    tf = open(a.trace, "w") if a.trace else None
    if tf:
        cpu.trace = lambda c, bpc, d: tf.write(
            f"{bpc:06x} {d.text:<28} A={c.a:02x} B={c.b:02x} X={c.x:04x} Y={c.y:04x} SP={c.sp:04x} CC={c.ccr:02x}\n")
    t0 = time.time()
    n0 = 0
    try:
        run(s, cpu, int(a.seconds * a.bus_hz))
    except EmuError as e:
        print("EMU ERROR:", e)
        print(f"  PC={cpu.pc:04x} PPAGE={s.ppage:02x} A={cpu.a:02x} B={cpu.b:02x} X={cpu.x:04x} "
              f"Y={cpu.y:04x} SP={cpu.sp:04x} CCR={cpu.ccr:02x}")
    dt = time.time() - t0
    print(f"--- simulated {cpu.cycles / s.bus_hz:.3f}s in {dt:.1f}s wall; PC={s.banked(cpu.pc):06x}")
    print("registers written:", " ".join(f"{k:03x}" for k in sorted(s.reg_writes)))
    print("registers read:   ", " ".join(f"{k:03x}" for k in sorted(s.reg_reads)))
    for sc in (s.sci0, s.sci1):
        print(f"{sc.name}: BD={sc.bd} ({sc.baud():.0f} baud at bus {s.bus_hz/1e6:.1f} MHz) CR2={sc.cr2:02x}")


if __name__ == "__main__":
    main()
