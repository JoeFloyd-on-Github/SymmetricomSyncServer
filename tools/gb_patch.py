#!/usr/bin/env python3
"""Add a Motorola @@Gb (set date/time estimate) to the S350 HC12 firmware.

python3 tools/gb_patch.py IN.sx OUT.sx [--hook bp|gd|both] [--mode conditional|always] [--hint-date 2026-11-29]
python3 tools/gb_patch.py --verify IN.sx OUT.sx [--hook ...] [--mode ...] [--hint-date ...]

What it does (see docs/hc12-re/08-gb-patch.md):

1. Adds a routine (32 bytes conditional, 24 bytes always) plus a 17-byte
   @@Gb frame at 0x6600/0x6620, in unused fixed flash (page 0x3E; the
   original image ends at 0x6536).
2. Redirects the call that queues one GPS command frame for transmission
   from `CALL $8AA8,$34` to `CALL $6600,$34`. The hook point (--hook):
     bp   (default) 33:BE40, the @@Bp sender. @@Bp goes out right after
          @@Cf at power-up and after a Linux-commanded receiver reset, then
          every 8 s, and every second while the receiver is silent. So the
          hint is re-sent periodically, which also recovers from a receiver
          reset that loses the hint (tests B4/B5).
     gd   33:B9AA, the @@Gd sender. Only at the power-up burst (Verbeure's
          injection point). Does not recover from a receiver-only reset or
          a commanded reset (tests B4/B5 show this).
     both both sites.

At a hook site the HC12 has just built one frame in the 40-byte buffer at
$1F32. D holds the frame length (8) and 3,SP holds the buffer pointer:
those are the arguments of the TX-queue routine 34:8AA8. The new routine
appends the @@Gb frame right after it in the same buffer, adds 17 to the
length, and jumps into 34:8AA8 with the original stack frame. So the
receiver gets <frame> immediately followed by @@Gb.

--mode (which frames get the hint):
     conditional (default) only when the year of the last @@Ha the HC12
          decoded (tm_year at $1E93, signed, year-1900) is before the hint
          year. That is true at power-up ($1E93 is zeroed by the C runtime,
          RAM $1300-$278F), for the GT-8036's zeroed date (-1900), and for
          any date wrapped back 1024 weeks. Once the receiver reports a
          date in or after the hint year, no further @@Gb is sent, so a
          locked receiver is never handed the (wrong) hint time. If the
          receiver later restarts and loses the hint, its bad date brings
          the hint back at the next hooked frame.
     always   every hooked frame (the first version of the patch).

The hint date is fixed when the image is built. A 1024-week-window receiver
that honours @@Gb resolves dates within +/-512 weeks (about 9.8 years) of
the hint, so rebuild with a newer --hint-date well before
hint + 9.8 years.

Only these bytes change: 2 call-operand bytes at each hook site and the new
bytes at 0x6600-0x6630. Every S-record checksum is recomputed. --verify
re-reads both files and checks exactly that.
"""
import argparse
import datetime as dt
import hashlib
import os
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import srec  # noqa: E402

HOOKS = {"gd": [0x33B9AA], "bp": [0x33BE40], "both": [0x33B9AA, 0x33BE40]}
CALL_SITE = 0x33B9AA            # 4A 8A A8 34  = CALL $8AA8,$34 (kept for messages)
CALL_ORIG = bytes.fromhex("4a8aa834")
CALL_NEW = bytes.fromhex("4a660034")   # CALL $6600,$34 (PPAGE=34 so the JMP below lands in 34:8AA8)
PATCH_ADDR = 0x6600
FRAME_ADDR = 0x6620


APPEND = bytes.fromhex(
        "3b"        # 6600 PSHD            ; save frame length (8); buffer ptr now at 5,SP
        "ed85"      # 6601 LDY 5,SP        ; Y = buffer ($1F32)  (postbyte 10 0 00101: SP, +5)
        "19ee"      # 6603 LEAY D,Y        ; Y = buffer + length (end of @@Gd frame)
        "ce6620"    # 6605 LDX #$6620      ; X = @@Gb frame in flash
        "c611"      # 6608 LDAB #17        ; 17 bytes
        "180a3070"  # 660A MOVB 1,X+,1,Y+  ; copy loop
        "0431f9"    # 660E DBNE B,$660A
        "3a"        # 6611 PULD            ; D = 8
        "c30011"    # 6612 ADDD #17        ; D = 25 bytes to send
        "068aa8"    # 6615 JMP $8AA8       ; PPAGE is 34 -> 34:8AA8 (queues TX, RTC to caller)
)                   # (addresses above are for --mode always; conditional adds 8)
TM_YEAR = 0x1E93    # struct tm year from the last @@Ha (year - 1900, signed 16-bit)


def gate(hint):
    """Conditional prefix: skip the append when tm_year >= hint year."""
    y = hint.year - 1900
    return bytes.fromhex(
        "fe1e93"    # 6600 LDX $1E93       ; X = tm_year of the last @@Ha (D = length is kept)
        f"8e{y:04x}"  # 6603 CPX #hint-1900 ; signed compare
        "2c15"      # 6606 BGE $661D       ; date already in/after hint year -> JMP $8AA8, no hint
    )


def routine(hint=None, mode="always"):
    """Hand-assembled CPU12 code. Checked by disassembly in docs/hc12-re/08-gb-patch.md."""
    code = (gate(hint) if mode == "conditional" else b"") + APPEND
    assert len(code) == {"always": 0x18, "conditional": 0x20}[mode]
    return code + b"\xff" * (FRAME_ADDR - PATCH_ADDR - len(code))


def gb_frame(d):
    body = b"Gb" + bytes([d.month, d.day, d.year >> 8, d.year & 0xFF,
                          d.hour, d.minute, d.second, 0, 0, 0])
    c = 0
    for b in body:
        c ^= b
    return b"@@" + body + bytes([c]) + b"\r\n"


def s_record(kind, addr, data):
    alen = {"S1": 2, "S2": 3}[kind]
    body = bytes([alen + len(data) + 1]) + addr.to_bytes(alen, "big") + data
    chk = (~sum(body)) & 0xFF
    return kind + (body + bytes([chk])).hex().upper()


def patch_lines(lines, hint, sites, mode):
    new_bytes = routine(hint, mode) + gb_frame(hint)
    out, done = [], set()
    for ln in lines:
        if ln.startswith("S2"):
            n = int(ln[2:4], 16)
            addr = int(ln[4:10], 16)
            data = bytearray.fromhex(ln[10:10 + 2 * (n - 4)])
            changed = False
            for site in sites:
                if addr <= site and site + 4 <= addr + len(data):
                    o = site - addr
                    if bytes(data[o:o + 4]) != CALL_ORIG:
                        raise SystemExit(f"call site {site:06x} mismatch: {bytes(data[o:o + 4]).hex()} (wrong image?)")
                    data[o:o + 4] = CALL_NEW
                    done.add(site)
                    changed = True
            if changed:
                ln = s_record("S2", addr, bytes(data))
        if ln.startswith("S9"):
            for i in range(0, len(new_bytes), 32):
                out.append(s_record("S1", PATCH_ADDR + i, new_bytes[i:i + 32]))
        out.append(ln)
    if done != set(sites):
        raise SystemExit(f"call site record(s) not found: {sorted(set(sites) - done)}")
    return out


def verify(orig_path, new_path, hint, sites, mode):
    a, ea, _ = srec.load(orig_path)
    b, eb, _ = srec.load(new_path)       # srec.load checks every record checksum
    assert ea == eb, "entry point changed"
    expect = {site + i: v for site in sites for i, v in enumerate(CALL_NEW)}
    for i, v in enumerate(routine(hint, mode) + gb_frame(hint)):
        expect[PATCH_ADDR + i] = v
    diffs = {k for k in set(a) | set(b) if a.get(k) != b.get(k)}
    unexpected = [k for k in diffs if k not in expect]
    wrong = [k for k, v in expect.items() if b.get(k) != v]
    overlap = [k for k in range(PATCH_ADDR, PATCH_ADDR + 0x31) if k in a]
    ok = not unexpected and not wrong and not overlap
    for site in sites:
        if bytes(a.get(site + i) for i in range(4)) != CALL_ORIG:
            print(f"original image has no CALL $8AA8,$34 at {site:06X}")
            ok = False
    print(f"changed bytes: {len(diffs)} (expected {len(expect) - 2 * len(sites)}: "
          f"{len(expect) - 4 * len(sites)} new at ${PATCH_ADDR:04X}, 2 call-operand bytes at each of "
          + ", ".join(f"{s_:06X}" for s_ in sites) + ")")
    ok = ok and len(diffs) == len(expect) - 2 * len(sites)
    print(f"unexpected changes: {len(unexpected)}  wrong values: {len(wrong)}  overlap with original: {len(overlap)}")
    print("mode:", mode, " routine:", routine(hint, mode).rstrip(b"\xff").hex(" "))
    print("@@Gb frame:", gb_frame(hint).hex(" "))
    print("verify:", "OK" if ok else "FAILED")
    return ok


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("inp")
    ap.add_argument("out")
    ap.add_argument("--hint-date", default="2026-11-29", help="UTC date for @@Gb (YYYY-MM-DD)")
    ap.add_argument("--hook", default="bp", choices=sorted(HOOKS), help="which TX call site(s) to hook")
    ap.add_argument("--mode", default="conditional", choices=["conditional", "always"],
                    help="send the hint only while the last @@Ha year is before the hint year, or always")
    ap.add_argument("--verify", action="store_true", help="check OUT against IN instead of writing")
    a = ap.parse_args()
    hint = dt.datetime.fromisoformat(a.hint_date)
    if a.verify:
        sys.exit(0 if verify(a.inp, a.out, hint, HOOKS[a.hook], a.mode) else 1)
    lines = open(a.inp).read().splitlines()
    out = patch_lines(lines, hint, HOOKS[a.hook], a.mode)
    with open(a.out, "w", newline="\r\n" if "\r" in open(a.inp, newline="").read(200) else "\n") as f:
        f.write("\n".join(out) + "\n")
    print("wrote", a.out, "md5", hashlib.md5(open(a.out, "rb").read()).hexdigest())
    sys.exit(0 if verify(a.inp, a.out, hint, HOOKS[a.hook], a.mode) else 1)


if __name__ == "__main__":
    main()
