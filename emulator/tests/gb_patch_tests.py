#!/usr/bin/env python3
"""End-to-end tests of the @@Gb patch in the HC12 emulator.

python3 emulator/tests/gb_patch_tests.py [--quick] [--out REPORT.md]

Each case runs the real firmware image (original or patched) against a
simulated receiver and a simulated Linux host (FPGA mailbox), then checks
what the receiver was sent and what Linux would read back. Cases run in
parallel processes. See docs/hc12-re/08-gb-patch.md.

Defect reproduction (original image):
  A1  GT-8036 receiver, 2026-11-29: zeroed date -> GPS time never accepted,
      Linux reads GPS date 00/00/0000.
  A2  GT-8736 receiver, 2033-01-01 (after its 2032-08-15 window end): wrapped
      date 2013-05-18 accepted as valid and passed to Linux.
Fix (patched image):
  B1  GT-8036, 2026-11-29 -> receiver gets @@Gb right after the hooked frame, reports the
      right date, HC12 accepts it, Linux reads 11/29/2026.
  B2  same, receiver forgets the hint on @@Cf (worst case) -> still fixed
  B3  GT-8736, 2033-01-01 -> fixed (01/01/2033)
  B4  GT-8036; the receiver resets on its own at t=40 s (silent 30 s, hint
      lost) -> must recover (needs the hint to be re-sent).
  B5  GT-8036; Linux commands a receiver reset (host command 1,18) at
      t=20 s and the receiver forgets the hint on @@Cf -> must recover.
Each B/C case runs for every hook variant (bp, gd, both). For "gd", B4 and
B5 are expected to fail (the HC12 never re-sends @@Gd after a receiver
reset) and are reported as a known limitation, not counted as failures.
Regression (patched image, healthy receiver):
  C1  ideal receiver, 2026-11-29: same host-visible results as the original
      image with the same receiver (C0).
The B/C images are built with --mode conditional (the default): @@Gb only
while the last @@Ha year is before the hint year. So every B/C case also
checks that no @@Gb is sent once the receiver reports a good date.
Worst-case receiver (hypothesis: each @@Gb overwrites the receiver clock
with the hint time for 20 s), healthy receiver, 2027-03-01:
  D1  --mode always (bp): the hint every 8 s keeps the receiver on the
      hint time; Linux reads 11/29/2026 instead of 03/01/2027. This is the
      risk of repeating a fixed date.
  D2  --mode conditional (bp): one hint at power-up only; after it expires
      the receiver reports 03/01/2027 and keeps it to the end.
"""
import argparse
import datetime as dt
import re
import json
import multiprocessing as mp
import os
import sys
import time

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.abspath(os.path.join(HERE, "..", ".."))
sys.path.insert(0, os.path.join(HERE, ".."))
sys.path.insert(0, os.path.join(ROOT, "tools"))

ORIG = os.path.join(ROOT, "firmware", "s350", "var", "hc12", "ChronosHc12.sx")
HOOKS3 = ("bp", "gd", "both")
PATCHED = {h: os.path.join(ROOT, "firmware", "patched", f"ChronosHc12-gb-{h}.sx") for h in HOOKS3 + ("bp-always",)}
HINT = dt.datetime(2026, 11, 29)

QUERIES = ["1,50", "1,106", "1,107", "1,11", "1,5", "33,32"]


def run_case(case):
    import run as R
    from fpga import FPGA
    from hcs12 import EmuError
    from host import Host
    from m12sim import M12Sim

    s, cpu = R.build(sx=case["sx"])
    rx = M12Sim(s, case["start"], case["receiver"], cf_clears_hint=case.get("cf_clears_hint", False),
                gb_sets_time=case.get("gb_sets_time", 0))
    fpga = FPGA(s)
    s.attach_fpga(fpga)
    out = {"name": case["name"], "wire": [], "replies": {}, "vars": [], "error": None}
    wire = bytearray()

    def gps_tx(b):
        wire.append(b)
        rx.feed(b)

    def t():
        return round(cpu.cycles / s.bus_hz, 3)

    rx.log = lambda m: out["wire"].append([t(), m[7:]]) if m.startswith("M12 <-") and "@@Ha" not in m else None
    s.sci0.sink = gps_tx
    # Serialised host, like libChronosHC12 (one request in flight, guarded
    # by a semaphore): queue requests, send the next only after the reply
    # (or a 0.5 s timeout). The FPGA mailbox has a single slot.
    queue, inflight = [], [None, 0]

    def hostlog(m):
        if m.startswith("HOST <-") and inflight[0]:
            q = inflight[0]
            out["replies"].setdefault(q, []).append([t(), m.split("status=0 ", 1)[-1].strip("'")])
            inflight[0] = None

    host = Host(s, hostlog, fpga)
    s.sci1.sink = host
    s.every(0.001, lambda: s.timer.capture(0), "IC0 1kHz")

    def pump():
        if inflight[0] and cpu.cycles > inflight[1]:
            out["replies"].setdefault(inflight[0], []).append([t(), "TIMEOUT"])
            inflight[0] = None
        if inflight[0] is None and queue:
            q = queue.pop(0)
            if q == "1,18":
                rx.hint = None                     # receiver restarts: RAM hint gone
            inflight[0], inflight[1] = q, cpu.cycles + int(0.5 * s.bus_hz)
            host.send(q)

    s.every(0.005, pump, "host pump", phase=0.5)

    silent = case.get("receiver_reset")         # (start_s, duration_s)

    def pps():
        s.timer.capture(1)
        now = cpu.cycles / s.bus_hz
        if silent and silent[0] <= now < silent[0] + silent[1]:
            if rx.hint is not None:
                rx.hint = None                     # power loss: hint (RAM) is gone
            return                                 # no @@Ha while rebooting
        rx.on_pps()

    s.every(1.0, pps, "1PPS", phase=0.5)
    if case.get("host_reset_at"):
        s.every(10000.0, lambda: queue.append("1,18"), "reset", phase=case["host_reset_at"])

    def ask():
        queue.extend(QUERIES)

    s.every(10.0, ask, "queries", phase=9.9)

    names = ["mon", "day", "yr", "hh", "mm", "ss", "tflags", "baddates", "gpsstate"]
    addrs = [(0x1E91, 2), (0x1E8F, 2), (0x1E93, 2), (0x1E8D, 2), (0x1E8B, 2), (0x1E89, 2),
             (0x236C, 1), (0x1E7A, 2), (0x1F5A, 2)]

    def snap():
        vals = []
        for a, n in addrs:
            v = cpu.r8(a) if n == 1 else cpu.r16(a)
            vals.append(v - 0x10000 if n == 2 and v & 0x8000 else v)
        out["vars"].append([t()] + vals)

    s.every(5.0, snap, "snap", phase=4.9)
    try:
        R.run(s, cpu, int((case["seconds"] + 0.6) * s.bus_hz))
    except EmuError as e:
        out["error"] = f"{e} PC={s.banked(cpu.pc):06x}"
    out["var_names"] = names
    out["hints"] = [[round(c / s.bus_hz, 3), h.isoformat() if h else None] for c, h in rx.hints]
    out["wire_hex"] = bytes(wire[:400]).hex()
    out["after"] = {}
    for tag in (b"@@Gd", b"@@Bp"):
        i = wire.find(tag)
        out["after"][tag.decode()] = bytes(wire[i:i + 8 + 17]).hex() if i >= 0 else ""
    out["end"] = t()
    return out


def last(out, q):
    r = out["replies"].get(q)
    return r[-1][1] if r else None


def final_vars(out):
    return dict(zip(out["var_names"], out["vars"][-1][1:])) if out["vars"] else {}


def check(name, cond, detail):
    return {"check": name, "ok": bool(cond), "detail": detail}


def evaluate(res):
    """Return {case_label: [checks]}; labels are A1, A2, and B1..C1 per hook (e.g. B1/bp)."""
    from m12sim import frame
    gb = frame(b"Gb" + bytes([HINT.month, HINT.day, HINT.year >> 8, HINT.year & 0xFF, 0, 0, 0, 0, 0, 0]))
    gd03, bp00 = frame(b"Gd\x03"), frame(b"Bp\x00")
    R = {}

    def common(o):
        return [check("no emulator error", o["error"] is None, o["error"])]

    o = res["A1"]
    v = final_vars(o)
    R["A1"] = common(o) + [
        check("no @@Gb sent by original firmware", not o["hints"], o["hints"]),
        check("Linux GPS date is 00/00/0000", (last(o, "1,50") or "").startswith("00/00/0000"), last(o, "1,50")),
        check("GPS time never accepted (time-valid flags 0)", v.get("tflags") == 0, v),
        check("bad-date counter climbing", v.get("baddates", 0) > 10, v.get("baddates")),
        check("UTC data zero (dtls 0 dtlsf 0)", last(o, "1,106") == "dtls 0 dtlsf 0", last(o, "1,106")),
    ]
    o = res["A2"]
    v = final_vars(o)
    R["A2"] = common(o) + [
        check("no @@Gb sent by original firmware", not o["hints"], o["hints"]),
        check("Linux GPS date is the wrapped 05/18/2013", (last(o, "1,50") or "").startswith("05/18/2013"), last(o, "1,50")),
        check("wrong date accepted as valid (flags 0x18)", v.get("tflags") == 0x18, v),
    ]
    for h in ("bp", "gd", "both"):
        frames = []
        if h in ("gd", "both"):
            frames.append(("@@Gd", gd03))
        if h in ("bp", "both"):
            frames.append(("@@Bp", bp00))
        for k, date in (("B1", "11/29/2026"), ("B2", "11/29/2026"), ("B3", "01/01/2033")):
            o = res[f"{k}/{h}"]
            v = final_vars(o)
            R[f"{k}/{h}"] = common(o) + [
                check("receiver got @@Gb with the hint date", bool(o["hints"]) and o["hints"][0][1] == HINT.isoformat(),
                      o["hints"][:3]),
            ] + [
                check(f"@@Gb frame bytes exact and directly after the first {tag}", o["after"][tag] == (fr + gb).hex(),
                      o["after"][tag]) for tag, fr in frames
            ] + [
                check(f"Linux GPS date is {date}", (last(o, "1,50") or "").startswith(date), last(o, "1,50")),
                check("GPS time accepted (flags 0x18)", v.get("tflags") == 0x18, v),
                check("no bad dates", v.get("baddates", 99) == 0, v.get("baddates")),
                check("UTC data valid (dtls 18 dtlsf 18)", last(o, "1,106") == "dtls 18 dtlsf 18", last(o, "1,106")),
                check("HC12 still parsing @@Ha after the @@Gb echoes (seconds advancing)",
                      len(o["vars"]) >= 2 and o["vars"][-1][6] != o["vars"][-2][6], o["vars"][-2:]),
                check("conditional: no @@Gb once the date is good (all hints before t=1 s)",
                      all(x[0] < 1.0 for x in o["hints"]), o["hints"]),
            ]
        for k, when in (("B4", 70.0), ("B5", 20.0)):
            o = res[f"{k}/{h}"]
            v = final_vars(o)
            later = [x for x in o["hints"] if x[0] > when]
            extra = []
            if k == "B5":
                cf_after = [x for x in o["wire"] if x[0] > when and x[1].startswith("@@Cf")]
                extra.append(check("the commanded reset reached the HC12 (it sent @@Cf after t=20 s)",
                                   bool(cf_after), cf_after[:2]))
                extra.append(check("host got 'OK' for the reset command 1,18",
                                   o["replies"].get("1,18", [[0, ""]])[-1][1] == "OK", o["replies"].get("1,18")))
            R[f"{k}/{h}"] = common(o) + extra + [
                check(f"@@Gb sent again after the reset (t > {when:g} s)", bool(later), o["hints"][-3:]),
                check("conditional: no @@Gb between boot and the reset (date was good)",
                      not [x for x in o["hints"] if 1.0 < x[0] < (40.0 if k == "B4" else when)], o["hints"]),
                check("Linux GPS date correct at the end", (last(o, "1,50") or "").startswith("11/29/2026"),
                      o["replies"].get("1,50", [])[-2:]),
                check("final HC12 date valid (year 126)", v.get("yr") == 126, v),
            ]
        o0, o1 = res["C0"], res[f"C1/{h}"]
        R[f"C1/{h}"] = common(o1) + [
            check(f"query {q} same as original image",
                  last(o0, q) is not None and last(o0, q)[:10] == (last(o1, q) or "")[:10], [last(o0, q), last(o1, q)])
            for q in ("1,50", "1,106", "1,107", "1,11", "1,5", "33,32")
        ] + [check("conditional: @@Gb only at power-up (t < 1 s)",
                   bool(o1["hints"]) and all(x[0] < 1.0 for x in o1["hints"]), o1["hints"])
        ] + [check("same final HC12 date/flags/state",
                   {k: final_vars(o0)[k] for k in ("mon", "day", "yr", "tflags", "gpsstate")} ==
                   {k: final_vars(o1)[k] for k in ("mon", "day", "yr", "tflags", "gpsstate")},
                   [final_vars(o0), final_vars(o1)])]
    o = res["D1"]
    reps = o["replies"].get("1,50", [])
    R["D1"] = common(o) + [
        check("always mode: @@Gb keeps being sent", len([x for x in o["hints"] if x[0] > 10]) >= 3, o["hints"][-3:]),
        check("risk shown: Linux reads the hint date 11/29/2026, not 03/01/2027, after t=30 s",
              bool([r for r in reps if r[0] > 30]) and all(r[1].startswith("11/29/2026") for r in reps if r[0] > 30), reps),
    ]
    o = res["D2"]
    reps = o["replies"].get("1,50", [])
    R["D2"] = common(o) + [
        check("conditional mode: @@Gb only at power-up (t < 1 s)",
              bool(o["hints"]) and all(x[0] < 1.0 for x in o["hints"]), o["hints"]),
        check("Linux reads the true date 03/01/2027 from t=30 s to the end",
              bool([r for r in reps if r[0] > 30]) and all(r[1].startswith("03/01/2027") for r in reps if r[0] > 30), reps),
        check("final HC12 date valid and accepted (year 127, flags 0x18)",
              final_vars(o).get("yr") == 127 and final_vars(o).get("tflags") == 0x18, final_vars(o)),
    ]
    return R


EXPECTED_LIMITS = {"B4/gd", "B5/gd"}


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--quick", action="store_true", help="shorter runs")
    ap.add_argument("--out", default=os.path.join(ROOT, "analysis", "emulation-runs", "gb-patch-tests.md"))
    ap.add_argument("--json", default=None)
    ap.add_argument("--report-from", help="rebuild the report from a saved --json file (no runs)")
    a = ap.parse_args()
    if a.report_from:
        saved = json.load(open(a.report_from))
        sys.exit(report(saved["results"], evaluate(saved["results"]), a, saved.get("wall", 0)))
    if not all(os.path.exists(p) for p in PATCHED.values()):
        sys.exit("build the patched images first: for h in bp gd both; do python3 tools/gb_patch.py "
                 "firmware/s350/var/hc12/ChronosHc12.sx firmware/patched/ChronosHc12-gb-$h.sx --hook $h; done; "
                 "python3 tools/gb_patch.py firmware/s350/var/hc12/ChronosHc12.sx "
                 "firmware/patched/ChronosHc12-gb-bp-always.sx --hook bp --mode always")
    T = 30 if a.quick else 60
    d26, d33 = dt.datetime(2026, 11, 29, 12), dt.datetime(2033, 1, 1, 12)
    cases = [
        dict(name="A1", sx=ORIG, receiver="gt8036", start=d26, seconds=T),
        dict(name="A2", sx=ORIG, receiver="gt8736", start=d33, seconds=T),
        dict(name="C0", sx=ORIG, receiver="valid", start=d26, seconds=T),
    ]
    d27 = dt.datetime(2027, 3, 1, 12)
    cases += [
        dict(name="D1", sx=PATCHED["bp-always"], receiver="valid", start=d27, seconds=T, gb_sets_time=20),
        dict(name="D2", sx=PATCHED["bp"], receiver="valid", start=d27, seconds=T, gb_sets_time=20),
    ]
    for h in HOOKS3:
        sx = PATCHED[h]
        cases += [
            dict(name=f"B1/{h}", sx=sx, receiver="gt8036", start=d26, seconds=T),
            dict(name=f"B2/{h}", sx=sx, receiver="gt8036", start=d26, seconds=T, cf_clears_hint=True),
            dict(name=f"B3/{h}", sx=sx, receiver="gt8736", start=d33, seconds=T),
            dict(name=f"B4/{h}", sx=sx, receiver="gt8036", start=d26, seconds=120, receiver_reset=(40.0, 30.0)),
            dict(name=f"B5/{h}", sx=sx, receiver="gt8036", start=d26, seconds=max(T, 50), cf_clears_hint=True,
                 host_reset_at=20.0),
            dict(name=f"C1/{h}", sx=sx, receiver="valid", start=d26, seconds=T),
        ]
    t0 = time.time()
    with mp.Pool(min(len(cases), os.cpu_count() or 4)) as pool:
        outs = pool.map(run_case, cases)
    res = {o["name"]: o for o in outs}
    R = evaluate(res)
    wall = time.time() - t0
    if a.json:
        json.dump({"results": res, "checks": R, "wall": wall}, open(a.json, "w"), indent=1, default=str)
    sys.exit(report(res, R, a, wall))


def report(res, R, a, wall):
    lines = [f"# @@Gb patch tests ({dt.date.today().isoformat()})", "",
             f"Command: `python3 emulator/tests/gb_patch_tests.py{' --quick' if a.quick else ''}`; "
             f"wall time {wall:.0f} s; images `firmware/patched/ChronosHc12-gb-{{bp,gd,both}}.sx` (--mode conditional) "
             f"and `ChronosHc12-gb-bp-always.sx` (--mode always, D1 only) "
             f"(hint {HINT.date()}), original `firmware/s350/var/hc12/ChronosHc12.sx`.", ""]
    desc = {}
    for c in __doc__.splitlines():
        m = re.match(r"\s*([ABCD]\d)\s{2,}(.*)", c)
        if m:
            desc[m.group(1)] = m.group(2)
    allok = True
    summary = []
    for k in R:
        bad = [c for c in R[k] if not c["ok"]]
        limit = k in EXPECTED_LIMITS
        status = "PASS" if not bad else ("EXPECTED LIMITATION" if limit else "FAIL")
        if bad and not limit:
            allok = False
        summary.append(f"| {k} | {status} | {len(R[k]) - len(bad)}/{len(R[k])} |")
        lines.append(f"## {k}: {desc.get(k[:2], k)}")
        for c in R[k]:
            lines.append(f"- {'PASS' if c['ok'] else 'FAIL'}: {c['check']} (`{str(c['detail'])[:170]}`)")
        o = res[k if k in res else k]
        lines.append("- receiver commands: " + ", ".join(f"{t_:.1f}s {m}" for t_, m in o["wire"][:16]))
        lines.append("")
    head = [f"**Overall: {'ALL PASS' if allok else 'FAILURES'}**"
            + (" (gd-hook B4/B5 are the expected limitation)" if allok else ""), "",
            "| Case | Result | Checks |", "|---|---|---|"] + summary + [""]
    lines[4:4] = head
    open(a.out, "w").write("\n".join(lines) + "\n")
    print("\n".join(lines))
    return 0 if allok else 1


if __name__ == "__main__":
    main()
