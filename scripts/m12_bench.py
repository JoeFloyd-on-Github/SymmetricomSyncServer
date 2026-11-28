#!/usr/bin/env python3
"""Bench tool for a Motorola M12+/iLotus M12M receiver (Motorola binary, 9600 8N1).

Message formats come from the Motorola M12+ Oncore User's Guide Rev 6.X
(09FEB05). See bench/README.md for wiring and the test procedure.

Query-only subcommands (they change nothing in the receiver):
  id        @@Cj   receiver ID (software date is NOT the M12M base date)
  time      @@Gb   query current date/time
  ha        @@Ha00 one 12-channel position/status/data message (date, fix, UTC flags)
  watch     @@Ha01 stream @@Ha once per second and print date/status lines
  leap      @@Bj   leap-second pending status
  utcoff    @@Bo00 current GPS-UTC offset
  utc       @@Bp00 UTC/iono parameters (@@Co): dtLS, WNt, WN_LSF, DN, dtLSF

State-changing subcommand (needs --yes; only touches receiver RAM / battery-backed RTC):
  sethint YYYY-MM-DD HH:MM:SS   @@Gb set date/time (UTC, GMT offset 0) -- the "date hint"

@@Cf (set to defaults) is deliberately not implemented. Send it by hand only
if you mean to.

Requires pyserial:  python3 -m pip install pyserial
"""
import argparse
import datetime as dt
import struct
import sys
import time

GPS_EPOCH = dt.datetime(1980, 1, 6, tzinfo=dt.timezone.utc)
WEEK = dt.timedelta(weeks=1)
ROLL = dt.timedelta(weeks=1024)

# Total message length (incl. '@@', id, checksum, CR LF) for responses we parse.
LENGTHS = {b"Cj": 294, b"Gb": 17, b"Ha": 154, b"Bj": 8, b"Bo": 8, b"Co": 29}


def checksum(body: bytes) -> int:
    c = 0
    for b in body:
        c ^= b
    return c


def frame(body: bytes) -> bytes:
    """body = 2-char id + params (no '@@'); returns full message."""
    return b"@@" + body + bytes([checksum(body)]) + b"\r\n"


def open_port(dev):
    import serial  # pyserial

    return serial.Serial(dev, 9600, bytesize=8, parity="N", stopbits=1, timeout=0.2)


def read_msg(ser, want: bytes, timeout=5.0):
    """Read until a message with id `want` and valid checksum arrives; return payload bytes."""
    buf = b""
    end = time.time() + timeout
    n = LENGTHS[want]
    while time.time() < end:
        buf += ser.read(512)
        while True:
            i = buf.find(b"@@" + want)
            if i < 0:
                buf = buf[-3:]
                break
            if len(buf) - i < n:
                break
            m = buf[i : i + n]
            buf = buf[i + n :]
            if m[-2:] != b"\r\n" or checksum(m[2:-3]) != m[-3]:
                print(f"  (bad frame/checksum for @@{want.decode()}, skipping)", file=sys.stderr)
                continue
            return m[4:-3]
    raise TimeoutError(f"no valid @@{want.decode()} reply within {timeout}s")


def gps_week(t: dt.datetime) -> int:
    return (t - GPS_EPOCH) // WEEK


def describe_date(t: dt.datetime) -> str:
    now = dt.datetime.now(dt.timezone.utc)
    s = f"{t:%Y-%m-%d %H:%M:%S} (GPS week {gps_week(t)}, mod1024={gps_week(t) % 1024})"
    if now - t > dt.timedelta(weeks=1000):
        s += f"\n  ** about {(now - t).days / 7:.0f} weeks behind the host clock: wrong epoch."
        s += f"\n  ** +1024 weeks would be {t + ROLL:%Y-%m-%d %H:%M:%S}"
    return s


def cmd_id(ser, a):
    ser.write(frame(b"Cj"))
    p = read_msg(ser, b"Cj")
    print(p.decode("ascii", "replace"))


def cmd_time(ser, a):
    ser.write(frame(b"Gb" + b"\xff" * 10))
    p = read_msg(ser, b"Gb")
    mo, d, yy, h, mi, s, sg, gh, gm = struct.unpack(">BBHBBBBBB", p)
    try:
        ds = describe_date(dt.datetime(yy, mo, d, h, mi, s, tzinfo=dt.timezone.utc))
    except ValueError:
        ds = f"INVALID date fields yy={yy} mo={mo} d={d} (raw {p[0:4].hex(' ')}); time {h:02d}:{mi:02d}:{s:02d}"
    print(f"@@Gb receiver date/time: {ds}  GMT offset {'-' if sg else '+'}{gh:02d}:{gm:02d}")


def decode_ha(p):
    mo, d, yy, h, mi, s, ns = struct.unpack(">BBHBBBI", p[0:11])
    vis, trk = p[51], p[52]  # n, t: after date/time (11) + positions (32) + VVvvhhdd (8)
    ss = struct.unpack(">H", p[125:127])[0]
    utc = p[137]
    fixmode = {7: "3D fix", 6: "2D fix", 5: "propagate", 4: "position hold", 3: "acquiring",
               2: "bad geometry"}.get(ss >> 13, f"code {ss >> 13}")
    ant = {0: "OK", 1: "open", 2: "undercurrent", 3: "NV"}[(ss >> 1) & 3]
    flags = [n for b, n in [(7, "cold-start"), (5, "pos-lock"), (4, "autosurvey"), (3, "insufficient-SVs")]
             if ss >> b & 1]
    utc_s = f"{'UTC' if utc & 0x80 else 'GPS'} mode, offset {'decoded ' + str(utc & 0x3F) + ' s' if utc & 0x40 else 'NOT decoded'}"
    try:
        t = dt.datetime(yy, mo, d, h, mi, min(s, 59), tzinfo=dt.timezone.utc)
        ds = describe_date(t)
    except ValueError:
        # Seen by the owner on the GT-8031/SA101 after its 2022-09-18 rollover: time OK, date zeroed.
        ds = (f"INVALID date fields yy={yy} mo={mo} d={d} (raw {p[0:4].hex(' ')}); "
              f"time {h:02d}:{mi:02d}:{s:02d}.{ns:09d}")
    return ds, f"{fixmode}; vis {vis} trk {trk}; antenna {ant}; {' '.join(flags) or '-'}; {utc_s}"


def cmd_ha(ser, a):
    ser.write(frame(b"Ha\x00"))
    ds, st = decode_ha(read_msg(ser, b"Ha"))
    print(f"@@Ha date: {ds}\n@@Ha status: {st}")


def cmd_watch(ser, a):
    ser.write(frame(b"Ha\x01"))
    try:
        while True:
            ds, st = decode_ha(read_msg(ser, b"Ha"))
            print(f"{dt.datetime.now():%H:%M:%S}  {ds.splitlines()[0]} | {st}", flush=True)
    except KeyboardInterrupt:
        pass
    finally:
        ser.write(frame(b"Ha\x00"))  # stop continuous output


def cmd_leap(ser, a):
    ser.write(frame(b"Bj\x00"))
    m = read_msg(ser, b"Bj")[0]
    print("@@Bj leap status:", {0: "none pending", 1: "ADD one second pending", 2: "SUBTRACT one second pending"}.get(m, m))


def cmd_utcoff(ser, a):
    ser.write(frame(b"Bo\x00"))
    print("@@Bo GPS-UTC offset:", struct.unpack(">b", read_msg(ser, b"Bo"))[0], "s (expected 18)")


def cmd_utc(ser, a):
    ser.write(frame(b"Bp\x00"))
    p = read_msg(ser, b"Co")
    a0, a1 = struct.unpack(">ii", p[8:16])
    dtls, tot, wnt, wnlsf, dn, dtlsf = struct.unpack(">bBBBBb", p[16:22])
    print(f"@@Co UTC params: dtLS={dtls}s dtLSF={dtlsf}s WNt={wnt} WN_LSF={wnlsf} DN={dn} tot={tot * 4096}s A0={a0} A1={a1}")
    if not any(p):
        print("  all zero: the receiver has not decoded the UTC page yet")
        return
    # The 8-bit WN_LSF is ambiguous every 256 weeks. Show every candidate near now.
    now_w = gps_week(dt.datetime.now(dt.timezone.utc))
    for w in [w for w in range(now_w - 256 * 3, now_w + 256) if w % 256 == wnlsf]:
        day = GPS_EPOCH + w * WEEK + (dn - 1) * dt.timedelta(days=1)
        print(f"  WN_LSF candidate: GPS week {w} -> {day:%Y-%m-%d}{'  (future)' if w > now_w else ''}")
    print("  (last real leap second: 2016-12-31, GPS week 1929 -> WN_LSF 137, DN 7, dtLS=dtLSF=18)")
    if dtls == dtlsf:
        print("  dtLS == dtLSF: no leap second scheduled")
    else:
        print(f"  dtLS != dtLSF: a leap second of {dtlsf - dtls:+d}s is broadcast as scheduled")


def cmd_sethint(ser, a):
    if not a.yes:
        sys.exit("sethint writes the receiver's date/time; re-run with --yes to confirm.")
    t = dt.datetime.strptime(f"{a.date} {a.clock}", "%Y-%m-%d %H:%M:%S")
    body = b"Gb" + struct.pack(">BBHBBBBBB", t.month, t.day, t.year, t.hour, t.minute, t.second, 0, 0, 0)
    ser.write(frame(body))
    p = read_msg(ser, b"Gb")
    mo, d, yy, h, mi, s, *_ = struct.unpack(">BBHBBBBBB", p)
    print(f"@@Gb echo: {yy:04d}-{mo:02d}-{d:02d} {h:02d}:{mi:02d}:{s:02d}. Now connect the antenna and run 'watch'.")


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument("port", help="serial device, e.g. /dev/ttyUSB0")
    sp = ap.add_subparsers(dest="cmd", required=True)
    for n in ["id", "time", "ha", "watch", "leap", "utcoff", "utc"]:
        sp.add_parser(n)
    s = sp.add_parser("sethint")
    s.add_argument("date", help="YYYY-MM-DD (UTC)")
    s.add_argument("clock", help="HH:MM:SS (UTC)")
    s.add_argument("--yes", action="store_true")
    a = ap.parse_args()
    with open_port(a.port) as ser:
        globals()[f"cmd_{a.cmd}"](ser, a)


if __name__ == "__main__":
    main()
