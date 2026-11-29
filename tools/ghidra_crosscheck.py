#!/usr/bin/env python3
"""Compare Ghidra's SLEIGH decode with Capstone (+ our fixes) instruction by instruction.

python3 tools/ghidra_crosscheck.py LISTING GHIDRA_PSEUDO [--linear]

LISTING: tools/hc12dis.py --listing output ("banked: bytes mnemonic ...") or
ghidra/export/hc12-executed.txt ("linear banked size mnemonic count").
GHIDRA_PSEUDO: output of ghidra/scripts/CompareDisasm.java for the same
addresses ("addr length MNEMONIC operands").
Mnemonic aliases that are the same instruction are folded (xgdx = exg d,x,
sei = orcc #$10, tpa/tap = tfr cc,a / a,cc, ins = leas 1,s, abx = leax b,x,
cli/clc/sec = andcc/orcc).
"""
import collections
import re
import sys

ALIAS = {"xgdx": "exg", "xgdy": "exg", "sei": "orcc", "cli": "andcc", "sec": "orcc", "clc": "andcc",
         "sev": "orcc", "clv": "andcc", "tpa": "tfr", "tap": "tfr", "ins": "leas", "des": "leas",
         "abx": "leax", "aby": "leay", "lsl": "asl", "lsla": "asla", "lslb": "aslb", "lsld": "asld",
         "sex": "tfr", "tsx": "tfr", "tsy": "tfr", "txs": "tfr", "tys": "tfr"}


def norm(m):
    m = m.lower().split(".")[0]
    return ALIAS.get(m, m)


def main(listing, pseudo):
    cap = {}
    for l in open(listing):
        if l.startswith("#"):
            continue
        m = re.match(r"([0-9a-f]{6}): (\S+)\s+(\S+)", l)
        if m:
            cap[m.group(1)] = (len(m.group(2)) // 2, m.group(3))
            continue
        p = l.split()
        if len(p) >= 4:
            cap[p[0]] = (int(p[2]), p[3])
    gh = {}
    for l in open(pseudo):
        p = l.split(None, 3)
        if len(p) >= 3 and p[1] != "?":
            gh[p[0]] = (int(p[1]), p[2], p[3].strip() if len(p) > 3 else "")
    common = set(cap) & set(gh)
    lenbad, mnbad = [], collections.Counter()
    ex = {}
    for a in sorted(common):
        n, mn = cap[a]
        gn, gm, gops = gh[a]
        if gn != n:
            lenbad.append((a, n, gn, mn, gm, gops))
        if norm(gm) != norm(mn):
            mnbad[(mn, gm)] += 1
            ex.setdefault((mn, gm), a)
    print(f"compared {len(common)} instructions; length mismatches {len(lenbad)}; "
          f"mnemonic mismatches (after aliases) {sum(mnbad.values())}")
    kinds = collections.Counter(x[3] for x in lenbad)
    for k, v in kinds.items():
        print(f"  length mismatch on '{k}': {v} (e.g. {[x for x in lenbad if x[3] == k][0]})")
    for k, v in mnbad.most_common():
        print(f"  mnemonic {k}: {v} (e.g. {ex[k]})")


if __name__ == "__main__":
    main(sys.argv[1], sys.argv[2])
