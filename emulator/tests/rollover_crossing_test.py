#!/usr/bin/env python3
"""Live replay of a receiver crossing the end of its 1024-week window.

python3 emulator/tests/rollover_crossing_test.py [--seconds 90] [--out REPORT.md]

gb_patch_tests.py starts its receivers already past their rollover. This
test instead starts 30 s *before* the end of the receiver's window and
runs through it, so the moment of the rollover itself is replayed against
the running HC12 firmware:

  R1  original image, GT-8036 model, start 2022-09-17 23:59:30
  R2  patched (bp) image, same receiver and start
  R3  original image, GT-8736 model, start 2032-08-14 23:59:30
  R4  patched (bp) image, same receiver and start

The GT-8036 window (base 2003-02-02) ends at 2022-09-18 00:00; after that
the MSP430 bridge reports a zeroed date. The GT-8736 window (base
2012-12-30) ends at 2032-08-15 00:00; after that it reports a date 1024
weeks early. The patched image sends @@Gb (hint 2026-11-29), which moves
the receiver's window to 2016-12-04 .. 2036-07-20 (hint week +/- 512).

Each case records: Linux-visible GPS date (host 1,50, every 10 s), HC12 RAM
(struct tm, time-valid flags $236C, bad-date count $1E7A, gps_state $1F5A,
every 5 s), and every command sent to the receiver.
"""
import argparse
import datetime as dt
import multiprocessing as mp
import os
import sys
import time

HERE = os.path.dirname(os.path.abspath(__file__))
sys.path.insert(0, HERE)
sys.path.insert(0, os.path.join(HERE, ".."))
import gb_patch_tests as G  # noqa: E402

CASES = [
    dict(name="R1", sx=G.ORIG, receiver="gt8036", start=dt.datetime(2022, 9, 17, 23, 59, 30),
         boundary=dt.datetime(2022, 9, 18), desc="original image, GT-8036, crosses 2022-09-18 00:00"),
    dict(name="R2", sx=G.PATCHED["bp"], receiver="gt8036", start=dt.datetime(2022, 9, 17, 23, 59, 30),
         boundary=dt.datetime(2022, 9, 18), desc="patched (bp) image, GT-8036, crosses 2022-09-18 00:00"),
    dict(name="R3", sx=G.ORIG, receiver="gt8736", start=dt.datetime(2032, 8, 14, 23, 59, 30),
         boundary=dt.datetime(2032, 8, 15), desc="original image, GT-8736, crosses 2032-08-15 00:00"),
    dict(name="R4", sx=G.PATCHED["bp"], receiver="gt8736", start=dt.datetime(2032, 8, 14, 23, 59, 30),
         boundary=dt.datetime(2032, 8, 15), desc="patched (bp) image, GT-8736, crosses 2032-08-15 00:00"),
]


def fmt_date(d):
    return d.strftime("%m/%d/%Y")


def evaluate(c, o):
    cut = (c["boundary"] - c["start"]).total_seconds()
    before = [v for v in o["vars"] if 10 < v[0] < cut]
    after = [v for v in o["vars"] if v[0] > cut + 3]
    rep = o["replies"].get("1,50", [])
    rb = [r for r in rep if 10 < r[0] < cut]
    ra = [r for r in rep if r[0] > cut + 3]
    names = o["var_names"]
    col = {n: i + 1 for i, n in enumerate(names)}
    checks = [G.check("no emulator error", o["error"] is None, o["error"])]
    checks.append(G.check("before the boundary: time accepted (flags 0x18)",
                          before and all(v[col["tflags"]] == 0x18 for v in before), [v[col["tflags"]] for v in before]))
    checks.append(G.check(f"before the boundary: Linux date {fmt_date(c['start'])}",
                          rb and all(r[1].startswith(fmt_date(c["start"])) for r in rb), rb))
    true_after = fmt_date(c["boundary"])
    patched = c["sx"] != G.ORIG
    if patched:
        checks.append(G.check(f"after the boundary: Linux date {true_after} (correct)",
                              ra and all(r[1].startswith(true_after) for r in ra), ra))
        checks.append(G.check("after the boundary: no bad dates", after and after[-1][col["baddates"]] == 0,
                              after[-1][col["baddates"]] if after else None))
        checks.append(G.check("@@Gb sent", len(o["hints"]) > 0, o["hints"][:3]))
    elif c["receiver"] == "gt8036":
        checks.append(G.check("after the boundary: Linux date 00/00/0000 (defect)",
                              ra and all(r[1].startswith("00/00/0000") for r in ra), ra))
        checks.append(G.check("after the boundary: bad-date counter climbing",
                              len(after) > 1 and after[-1][col["baddates"]] > after[0][col["baddates"]] > 0,
                              [v[col["baddates"]] for v in after]))
    else:
        wrapped = fmt_date(c["boundary"] - dt.timedelta(weeks=1024))
        checks.append(G.check(f"after the boundary: Linux date {wrapped} (defect: 1024 weeks early)",
                              ra and all(r[1].startswith(wrapped) for r in ra), ra))
        checks.append(G.check("after the boundary: wrong date still flagged valid (0x18), no bad dates",
                              after and all(v[col["tflags"]] == 0x18 and v[col["baddates"]] == 0 for v in after),
                              [(v[col["tflags"]], v[col["baddates"]]) for v in after]))
    return checks


def run_one(c):
    case = dict(c, seconds=c["seconds"])
    case = {k: v for k, v in case.items() if k not in ("boundary", "desc")}
    return c["name"], G.run_case(case)


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--seconds", type=float, default=90.0)
    ap.add_argument("--out", default=None)
    a = ap.parse_args()
    for c in CASES:
        c["seconds"] = a.seconds
        if c["sx"] != G.ORIG and not os.path.exists(c["sx"]):
            sys.exit(f"missing {c['sx']}: build it with python3 tools/gb_patch.py --hook bp")
    t0 = time.time()
    with mp.Pool(len(CASES)) as p:
        res = dict(p.map(run_one, CASES))
    lines = ["# Live week-rollover replay (original vs patched)", "",
             f"Command: `python3 emulator/tests/rollover_crossing_test.py --seconds {a.seconds:g}`; "
             f"wall time {time.time() - t0:.0f} s. Each run starts 30 s before the receiver's window ends.", ""]
    allok = True
    summary = []
    for c in CASES:
        o = res[c["name"]]
        ch = evaluate(c, o)
        ok = all(x["ok"] for x in ch)
        allok &= ok
        summary.append(f"| {c['name']} | {c['desc']} | {'PASS' if ok else 'FAIL'} |")
        lines += [f"## {c['name']}: {c['desc']}", ""]
        lines += [f"- {'PASS' if x['ok'] else 'FAIL'}: {x['check']} (`{x['detail']}`)" for x in ch]
        cut = (c["boundary"] - c["start"]).total_seconds()
        lines += ["", f"Timeline (t = seconds from start; the boundary is at t = {cut:g}):", "",
                  "| t | " + " | ".join(o["var_names"]) + " |", "|---" * (len(o["var_names"]) + 1) + "|"]
        lines += ["| " + " | ".join(str(x) for x in v) + " |" for v in o["vars"]]
        lines += ["", "Linux GPS date (host query 1,50): " +
                  ", ".join(f"t={r[0]:g} `{r[1]}`" for r in o["replies"].get("1,50", [])), "",
                  "Commands sent to the receiver: " + ", ".join(f"{w[0]:g}s {w[1]}" for w in o["wire"][:24]), ""]
    lines[4:4] = ["| Case | What | Result |", "|---|---|---|"] + summary + ["", f"**Overall: {'ALL PASS' if allok else 'FAIL'}**", ""]
    text = "\n".join(lines) + "\n"
    if a.out:
        open(a.out, "w").write(text)
    print("\n".join(summary))
    print("OVERALL:", "ALL PASS" if allok else "FAIL")
    sys.exit(0 if allok else 1)


if __name__ == "__main__":
    main()
