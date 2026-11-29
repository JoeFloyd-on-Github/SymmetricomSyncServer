#!/usr/bin/env python3
"""Unit test of the conditional @@Gb routine at 0x6600, one instruction at a time.

python3 emulator/tests/gb_routine_unit_test.py [IMAGE.sx]

Sets up the state the hook site 33:BE40 leaves (a 8-byte @@Bp frame in the
TX buffer $1F32, D = 8, buffer pointer pushed, CALL return address on the
stack, PPAGE = 0x34), stores a test value in tm_year ($1E93), and steps
the routine until it reaches 34:8AA8 (gps_tx_queue). Checks D (length
passed on), whether the 17 @@Gb bytes were appended, and that SP and the
stacked pointer are unchanged.

Expected (hint 2026, threshold tm_year < 126):
  tm_year 0 (power-up), -1900 (zeroed), 112 (2012), 125 -> append, D = 25
  tm_year 126, 127, 200                                 -> no append, D = 8
"""
import os
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
sys.path.insert(0, os.path.join(HERE, ".."))
import run as R  # noqa: E402

ROOT = os.path.abspath(os.path.join(HERE, "..", ".."))
SX = sys.argv[1] if len(sys.argv) > 1 else os.path.join(ROOT, "firmware", "patched", "ChronosHc12-gb-bp.sx")
GB = bytes.fromhex("404047620b1d07ea000000000000de0d0a")
BP = bytes.fromhex("4040427000320d0a")


def one(year):
    s, cpu = R.build(sx=SX)
    w16 = lambda a, v: (s.write8(a, (v >> 8) & 0xFF), s.write8(a + 1, v & 0xFF))  # noqa: E731
    for i in range(0x1300, 0x2790):
        s.write8(i, 0)
    w16(0x1E93, year & 0xFFFF)
    for i, b in enumerate(BP):
        s.write8(0x1F32 + i, b)
    cpu.sp = 0x3F00
    cpu.push16(0x1F32)               # argument: buffer pointer (pushed by the caller)
    cpu.push16(0xBE44); cpu.push8(0x33)   # CALL return address + page (3 bytes)
    sp0 = cpu.sp
    s.write8(0x30, 0x34)             # PPAGE as set by CALL $6600,$34
    cpu.d = 8
    cpu.pc = 0x6600
    trace = []
    for _ in range(200):
        trace.append(cpu.pc)
        if cpu.pc == 0x8AA8 and s.read8(0x30) == 0x34:
            break
        cpu.step()
    else:
        return None
    buf = bytes(s.read8(0x1F32 + i) for i in range(25))
    return {"D": cpu.d, "appended": buf[8:] == GB, "sp_ok": cpu.sp == sp0,
            "ptr_ok": cpu.r16(sp0 + 3) == 0x1F32, "steps": len(trace)}


def main():
    ok = True
    for year, want in ((0, True), (-1900, True), (112, True), (125, True), (126, False), (127, False), (200, False)):
        r = one(year)
        good = r is not None and r["appended"] == want and r["D"] == (25 if want else 8) and r["sp_ok"] and r["ptr_ok"]
        ok &= good
        print(f"tm_year {year:6d}: expect {'append' if want else 'skip  '} -> {r}  {'PASS' if good else 'FAIL'}")
    print("OVERALL:", "PASS" if ok else "FAIL")
    sys.exit(0 if ok else 1)


if __name__ == "__main__":
    main()
