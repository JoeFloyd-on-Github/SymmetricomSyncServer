#!/usr/bin/env python3
"""Recursive-descent disassembler for ChronosHc12.sx (MC9S12, paged flash).

Addresses use the S-record convention ("banked"): 0x4000-0x7FFF and
0xC000-0xFFFF are the fixed pages; paged code is (PPAGE<<16)|0x8000-0xBFFF.

python3 tools/hc12dis.py firmware/s350/var/hc12/ChronosHc12.sx [--listing out.txt]
Prints call targets, I/O register usage and unresolved indirect jumps.
"""
import argparse
import collections
import os
import sys

import capstone as cs

sys.path.insert(0, os.path.dirname(__file__))
import srec  # noqa: E402

FX_B_FIX = {0xF0: "subb", 0xF1: "cmpb", 0xF2: "sbcb", 0xF4: "andb", 0xF5: "bitb",
            0xF6: "ldab", 0xF8: "eorb", 0xF9: "adcb", 0xFA: "orab", 0xFB: "addb"}
MD = cs.Cs(cs.CS_ARCH_M680X, cs.CS_MODE_M680X_CPU12)
MD.detail = True
M = cs.m680x


def cpu_to_banked(page, a):
    """Map a 16-bit CPU address seen while executing in `page` to a banked address."""
    if 0x8000 <= a <= 0xBFFF:
        return (page << 16) | a
    return a


def page_of(ba):
    return ba >> 16 if ba > 0xFFFF else None


class Image:
    def __init__(self, path):
        self.mem, self.entry, self.header = srec.load(path)

    def read(self, ba, n):
        return bytes(self.mem.get(ba + i, 0xFF) for i in range(n))

    def has(self, ba):
        return ba in self.mem

    def decode(self, ba):
        cpu = ba & 0xFFFF
        code = self.read(ba, 8)
        for ins in MD.disasm(code, cpu, 1):
            # Capstone decodes CALL [idx] (opcode 4B, indirect postbyte) with
            # a bogus page byte; the real instruction is one byte shorter.
            if code[0] == 0x4B and code[1] in (0xE3, 0xEB, 0xF3, 0xFB, 0xE7, 0xEF, 0xF7, 0xFF):
                return _Fixed(ins, ins.size - 1, ins.op_str.rsplit(";", 1)[0])
            # Capstone decodes F0-FB (acc B, extended) as the acc-A opcodes
            if code[0] in FX_B_FIX:
                return _Fixed(ins, ins.size, ins.op_str, FX_B_FIX[code[0]])
            return ins
        return None


class _Fixed:
    """Capstone instruction with corrected size/operand text."""

    def __init__(self, ins, size, op_str, mnemonic=None):
        self._i, self.size, self.op_str = ins, size, op_str
        self.mnemonic = mnemonic or ins.mnemonic
        self.bytes = ins.bytes[:size]

    def __getattr__(self, k):
        return getattr(self._i, k)


FLOW_END = {"rts", "rtc", "rti", "jmp", "bra", "lbra", "swi", "bgnd", "stop"}


def walk(img, roots):
    seen, todo = {}, list(roots)
    calls, ind, io = collections.defaultdict(set), [], collections.Counter()
    while todo:
        ba = todo.pop()
        while ba not in seen and img.has(ba):
            ins = img.decode(ba)
            if ins is None:
                break
            seen[ba] = ins
            page = page_of(ba) or 0
            mn = ins.mnemonic
            ops = ins.operands
            # I/O register accesses (direct or extended < 0x400)
            for op in ops:
                if op.type in (M.M680X_OP_DIRECT,):
                    io[op.direct_addr] += 1
                elif op.type == M.M680X_OP_EXTENDED and op.ext.address < 0x400:
                    io[op.ext.address] += 1
            nxt = ba + ins.size
            if mn == "call":
                ext = [o for o in ops if o.type == M.M680X_OP_EXTENDED]
                pg = [o for o in ops if o.type == M.M680X_OP_CONSTANT]
                if ext and pg:
                    tgt = cpu_to_banked(pg[0].const_val, ext[0].ext.address)
                    calls[tgt].add(ba)
                    todo.append(tgt)
                else:
                    ind.append((ba, ins))
            elif mn in ("jsr", "jmp"):
                ext = [o for o in ops if o.type == M.M680X_OP_EXTENDED]
                rel = [o for o in ops if o.type == M.M680X_OP_INDEXED and o.idx.base_reg == M.M680X_REG_PC]
                if ext:
                    tgt = cpu_to_banked(page, ext[0].ext.address)
                elif rel:
                    tgt = cpu_to_banked(page, (nxt + rel[0].idx.offset) & 0xFFFF)
                else:
                    tgt = None
                    ind.append((ba, ins))
                if tgt is not None:
                    if mn == "jsr":
                        calls[tgt].add(ba)
                    todo.append(tgt)
            else:
                for o in ops:
                    if o.type == M.M680X_OP_RELATIVE:
                        todo.append(cpu_to_banked(page, o.rel.address))
            if mn in FLOW_END:
                break
            ba = nxt
    return seen, calls, ind, io


def roots_from_vectors(img):
    roots = []
    for v in range(0xFF80, 0x10000, 2):
        if img.has(v):
            roots.append(int.from_bytes(img.read(v, 2), "big"))
    return roots + [img.entry]


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("sx")
    ap.add_argument("--listing")
    a = ap.parse_args()
    img = Image(a.sx)
    seen, calls, ind, io = walk(img, roots_from_vectors(img))
    print(f"instructions reached: {len(seen)}  functions: {len(calls)}  indirect: {len(ind)}")
    print("I/O registers touched (addr: count):")
    print("  " + "  ".join(f"{k:03x}:{v}" for k, v in sorted(io.items())))
    print("indirect jumps/calls:")
    for ba, ins in ind[:60]:
        print(f"  {ba:06x}: {ins.mnemonic} {ins.op_str}")
    if a.listing:
        with open(a.listing, "w") as f:
            for ba in sorted(seen):
                ins = seen[ba]
                tag = "  <-- called" if ba in calls else ""
                f.write(f"{ba:06x}: {ins.bytes.hex():<12} {ins.mnemonic} {ins.op_str}{tag}\n")


if __name__ == "__main__":
    main()
