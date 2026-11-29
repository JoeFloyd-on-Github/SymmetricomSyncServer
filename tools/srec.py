#!/usr/bin/env python3
"""Minimal Motorola S-record loader for ChronosHc12.sx.

load(path) -> dict {address: byte} using the record's own address
(S1 = 16-bit CPU address, S2 = 24-bit; in this image S2 addresses are
PPAGE<<16 | 0x8000..0xBFFF window offsets, i.e. "banked" addresses).
"""
import sys


def load(path):
    mem, entry, header = {}, None, b""
    for ln in open(path):
        ln = ln.strip()
        if not ln.startswith("S"):
            continue
        t, n = ln[1], int(ln[2:4], 16)
        raw = bytes.fromhex(ln[4:4 + 2 * n])
        if (sum(raw) + n + 1) & 0xFF != 0:  # checksum = ones' complement of sum
            raise ValueError("bad checksum: " + ln)
        alen = {"0": 2, "1": 2, "2": 3, "3": 4, "7": 4, "8": 3, "9": 2}.get(t)
        if alen is None:
            continue
        addr = int.from_bytes(raw[:alen], "big")
        data = raw[alen:-1]
        if t == "0":
            header = data
        elif t in "123":
            for i, b in enumerate(data):
                mem[addr + i] = b
        else:
            entry = addr
    return mem, entry, header


def regions(mem):
    out, start, prev = [], None, None
    for a in sorted(mem):
        if start is None:
            start = prev = a
        elif a != prev + 1:
            out.append((start, prev))
            start = a
        prev = a
    if start is not None:
        out.append((start, prev))
    return out


if __name__ == "__main__":
    mem, entry, hdr = load(sys.argv[1])
    print("header:", hdr.decode("latin-1"), "entry: %#x" % entry)
    for s, e in regions(mem):
        print("%06x-%06x %6d" % (s, e, e - s + 1))
