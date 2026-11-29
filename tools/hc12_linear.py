#!/usr/bin/env python3
"""Convert ChronosHc12.sx into the linear 1 MB layout Ghidra's HCS12 language uses.

python3 tools/hc12_linear.py IN.sx OUT.bin OUT.functions.txt

Ghidra's HCS-12:BE:24 language addresses everything as  page << 14 | (addr & 0x3FFF):
  CPU 0x0000-0x3FFF (registers, EEPROM, RAM)  -> page 0x3D -> 0xF4000-0xF7FFF
  CPU 0x4000-0x7FFF (fixed flash page 0x3E)   ->              0xF8000-0xFBFFF
  CPU 0x8000-0xBFFF with PPAGE=p              -> p << 14      (0x31 -> 0xC4000)
  CPU 0xC000-0xFFFF (fixed flash page 0x3F)   ->              0xFC000-0xFFFFF
OUT.bin is the 1 MB image (0xFF where nothing is programmed). OUT.functions.txt
lists every function entry found by tools/hc12dis.py (vectors + call
graph), as "linear_address banked_address", for the Ghidra import script.
"""
import os
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import hc12dis  # noqa: E402
import srec  # noqa: E402


def linear(banked):
    if banked > 0xFFFF:                       # S2 record: page << 16 | 0x8000..0xBFFF
        return ((banked >> 16) << 14) | (banked & 0x3FFF)
    page = {0: 0x3D, 1: 0x3E, 2: 0x3E, 3: 0x3F}[banked >> 14]
    return (page << 14) | (banked & 0x3FFF)


def main(inp, out_bin, out_funcs):
    mem, entry, _ = srec.load(inp)
    img = bytearray(b"\xff" * 0x100000)
    for a, v in mem.items():
        img[linear(a)] = v
    open(out_bin, "wb").write(img)
    di = hc12dis.Image(inp)
    seen, calls, ind, io = hc12dis.walk(di, hc12dis.roots_from_vectors(di))
    entries = set(calls) | set(hc12dis.roots_from_vectors(di))
    with open(out_funcs, "w") as f:
        for e in sorted(entries):
            if e in mem:
                f.write(f"{linear(e):05x} {e:06x}\n")
    print(f"wrote {out_bin} and {len(entries)} function entries; entry {entry:#x} -> {linear(entry):#x}")


if __name__ == "__main__":
    main(*sys.argv[1:4])
