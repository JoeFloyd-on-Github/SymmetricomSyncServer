#!/usr/bin/env python3
"""Compare experiment.py results side by side.

python3 emulator/compare.py A.json B.json [C.json ...]

Prints: the HC12 variables at the end of each run, how each polled host
query evolved, and every sweep command whose reply differs between runs.
"""
import json
import re
import sys


def norm(v):
    """Drop noise that differs run to run without meaning (double-buffer index)."""
    return re.sub(r"Indx = \d", "Indx = *", v.replace("status=0 ", ""))


def last_change_series(polls, key):
    out, prev = [], None
    for t, k, body in polls:
        if k == key and body != prev:
            out.append(f"{t:.0f}s:{body.replace('status=0 ', '')}")
            prev = body
    return " -> ".join(out) or "-"


def main(paths):
    runs = [json.load(open(p)) for p in paths]
    names = [f"{r['mode']}(co={r['co']},gj={r['gj']})" for r in runs]
    print("runs:", ", ".join(f"[{i}] {n} end={r['end']}s{' ERROR ' + r['error'] if 'error' in r else ''}"
                             for i, (n, r) in enumerate(zip(names, runs))))
    print("\n== HC12 variables at the last 1 s snapshot")
    vn = runs[0]["var_names"][1:]
    for i, r in enumerate(runs):
        v = r["vars"][-1][1:] if r["vars"] else []
        print(f"[{i}] " + " ".join(f"{k}={x}" for k, x in zip(vn, v)))
    print("\n== polled host queries (value changes over time)")
    keys = sorted({k for r in runs for _, k, _ in r["polls"]}, key=lambda k: tuple(map(int, k.split(","))))
    for k in keys:
        print(k)
        for i, r in enumerate(runs):
            print(f"   [{i}] {last_change_series(r['polls'], k)}")
    print("\n== sweep replies that differ between runs")
    skeys = sorted({k for r in runs for k in r["sweep"]}, key=lambda k: tuple(map(int, k.split(","))))
    for k in skeys:
        vals = [norm(r["sweep"].get(k, "-")) for r in runs]
        if len(set(vals)) > 1:
            print(k)
            for i, v in enumerate(vals):
                print(f"   [{i}] {v}")
    print("\n== GPS commands sent by the HC12 (first 25 distinct)")
    for i, r in enumerate(runs):
        seen, out = set(), []
        for t, m in r["gps"]:
            if m not in seen:
                seen.add(m)
                out.append(f"{t:.1f}:{m.replace('M12 <- ', '')}")
        print(f"[{i}] " + "  ".join(out[:25]))


if __name__ == "__main__":
    main(sys.argv[1:])
