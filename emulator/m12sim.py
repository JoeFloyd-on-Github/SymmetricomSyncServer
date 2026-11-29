"""Simulated Motorola M12-compatible timing receiver for the HC12 emulator.

Answers the commands the S350 HC12 sends (Cf Gf Aw Bp Ge Gd Ga As Ay Az Bj Gj
Ha Hn) and outputs @@Ha once a second when enabled. Payload layouts follow
the HC12's own parser (see analysis/hc12-emulation.md) and our bench decoder
(scripts/m12_bench.py). Fields we don't know yet are zero.

date_mode:
  "valid"    - correct UTC date
  "rollover" - date 1024 weeks early (a receiver whose window has expired)
  "zero"     - date fields zeroed, time OK, @@Co all zero (what the
               GT-8036/MSP430 did after 2022-09-18, per the owner's capture)
  "gt8036"   - Furuno GT-8036 model: 1024-week window starting 2003-02-02
               (Furuno SE18-100-034-02). Outside the window the MSP430
               Motorola emulation reports a zeroed date and zero @@Co/@@Gj
               (owner's 2022 observation). A @@Gb hint re-centres the
               window on the hint (+/-512 weeks) until power-off.
  "gt8736"   - Furuno GT-8736 model: window starts 2012-12-30 (ends
               2032-08-15). Outside the window the date wraps by 1024
               weeks (date wrong, otherwise valid-looking). @@Gb re-centres
               it the same way.
For the Furuno models, cf_clears_hint=True makes @@Cf forget the hint
(unknown on real hardware; tested both ways).
"""
import datetime as dt
import struct

GPS_EPOCH = dt.datetime(1980, 1, 6)
LEAP = 18                          # GPS-UTC since 2017-01-01
WEEK = dt.timedelta(weeks=1)
WINDOW_START = {"gt8036": dt.datetime(2003, 2, 2), "gt8736": dt.datetime(2012, 12, 30)}


def gps_week(t):
    return (t - GPS_EPOCH).days // 7


def checksum(body):
    c = 0
    for b in body:
        c ^= b
    return c


def frame(body):
    return b"@@" + body + bytes([checksum(body)]) + b"\r\n"


# HC12 table lengths are ID + params + checksum; params = len - 3
PARAMS = {b"As": 13, b"Aw": 1, b"Ay": 4, b"Az": 4, b"Bj": 1, b"Bp": 1, b"Cf": 0,
          b"Cj": 0, b"Co": 22, b"Ga": 13, b"Gd": 1, b"Ge": 1, b"Gf": 2, b"Gj": 14,
          b"Ha": 147, b"Hn": 71, b"Gb": 10}
CMD_LEN = {k: v for k, v in PARAMS.items()}
CMD_LEN.update({b"Bp": 1, b"Cf": 0, b"Cj": 0, b"Gj": 0, b"Bj": 1, b"Ha": 1, b"Hn": 1})


class M12Sim:
    def __init__(self, sysm, utc_start, date_mode="valid", sats=8, log=None,
                 co_mode=None, gj_mode=None, cf_clears_hint=False, gb_sets_time=0):
        self.s = sysm
        self.t0 = utc_start                # UTC at simulated t=0
        self.mode = date_mode
        # UTC/leap data sources can be set independently of the date:
        # "valid" (broadcast values) or "zero" (all zero); default follows date_mode
        self.co_mode = co_mode or ("zero" if date_mode == "zero" else "valid")
        self.gj_mode = gj_mode or ("zero" if date_mode == "zero" else "valid")
        self.sats = sats
        self.buf = bytearray()
        self.ha_rate = 1                   # M12 timing receivers power up with @@Ha at 1 Hz (assumed)
        self.hn_rate = 0
        self.state = {b"Aw": b"\x01", b"Ge": b"\x01", b"Gd": b"\x03", b"Gf": b"\x00\x0a",
                      b"Ay": bytes(4), b"Az": bytes(4), b"Ga": bytes(13), b"As": bytes(13)}
        self.log = log or (lambda s: None)
        self.rx_log = []
        self.hint = None                   # datetime from the last @@Gb
        self.hints = []                    # every @@Gb received: (cycles, datetime)
        self.cf_clears_hint = cf_clears_hint
        # Worst-case model (hypothesis, not known receiver behaviour): each
        # @@Gb also overwrites the receiver's clock with the hint date/time,
        # and the receiver reports that (advancing) time for this many
        # seconds before it re-derives the true time from the satellites.
        self.gb_sets_time = gb_sets_time
        self.gb_at = None                  # utc_now() when the last @@Gb arrived

    # ---- time ------------------------------------------------------------
    def utc_now(self):
        return self.t0 + dt.timedelta(seconds=self.s.cpu.cycles / self.s.bus_hz)

    def window_start_week(self):
        if self.hint is not None:
            return gps_week(self.hint) - 512
        return gps_week(WINDOW_START[self.mode])

    def effective(self, t):
        """-> (kind, reported datetime): kind is valid, rollover or zero."""
        if self.mode in WINDOW_START:
            true_w = gps_week(t)
            ws = self.window_start_week()
            resolved = ws + ((true_w - ws) % 1024)
            if resolved == true_w:
                return "valid", t
            if self.mode == "gt8036":
                return "zero", t
            return "rollover", t + (resolved - true_w) * WEEK
        if self.mode == "rollover":
            return "rollover", t - 1024 * WEEK
        return self.mode, t

    def reported_date(self, t):
        return self.effective(t)[1]

    def utc_data_mode(self, which):
        if self.mode in WINDOW_START:
            return "zero" if self.effective(self.utc_now())[0] == "zero" else "valid"
        return which

    # ---- host -> receiver ------------------------------------------------
    def feed(self, b):
        self.buf.append(b)
        while True:
            i = self.buf.find(b"@@")
            if i < 0:
                keep = self.buf[-1:] == b"@"
                self.buf[:] = b"@" if keep else b""
                return
            if i:
                del self.buf[:i]
            if len(self.buf) < 4:
                return
            mid = bytes(self.buf[2:4])
            n = CMD_LEN.get(mid)
            if n is None:
                end = self.buf.find(b"\r\n")
                if end < 0:
                    return
                self.log(f"M12 unknown cmd {bytes(self.buf[:end + 2])!r}")
                del self.buf[:end + 2]
                continue
            total = 2 + 2 + n + 1 + 2
            if len(self.buf) < total:
                return
            fr = bytes(self.buf[:total])
            del self.buf[:total]
            self.handle(mid, fr[4:4 + n])

    def send(self, body):
        self.s.sci0.rx.extend(frame(body))

    def handle(self, mid, p):
        self.rx_log.append((self.s.cpu.cycles, mid, p))
        query = len(p) > 0 and all(x == 0xFF for x in p)
        if mid == b"Cf":
            if self.cf_clears_hint:
                self.hint = None
            self.send(b"Cf")
        elif mid in (b"Aw", b"Ge", b"Gd", b"Gf", b"Ay", b"Az", b"Ga", b"As"):
            if not query:
                self.state[mid] = p
            self.send(mid + self.state[mid])
        elif mid == b"Bp":
            self.send(b"Co" + self.co_params())
        elif mid == b"Bj":
            self.send(b"Bj\x00")
        elif mid == b"Gj":
            self.send(b"Gj" + self.gj_params())
        elif mid == b"Ha":
            self.ha_rate = p[0]
            if p[0] == 0:
                self.send(b"Ha" + self.ha_params())
        elif mid == b"Hn":
            self.hn_rate = p[0]
        elif mid == b"Gb":
            mo, d, yy, hh, mi, ss = p[0], p[1], (p[2] << 8) | p[3], p[4], p[5], p[6]
            try:
                self.hint = dt.datetime(yy, mo, d, hh, mi, ss)
            except ValueError:
                self.log(f"M12 bad @@Gb date {p.hex()}")
            self.hints.append((self.s.cpu.cycles, self.hint))
            self.gb_at = self.utc_now()
            self.send(b"Gb" + p)
        self.log(f"M12 <- @@{mid.decode()} {p.hex()}")

    # ---- receiver -> host --------------------------------------------------
    def on_pps(self):
        """Called once a second (aligned to the 1PPS edge)."""
        if self.ha_rate:
            self.send(b"Ha" + self.ha_params())
        if self.hn_rate:
            self.send(b"Hn" + bytes(71))

    def ha_params(self):
        t = self.utc_now().replace(microsecond=0)
        kind, r = self.effective(t)
        if self.gb_sets_time and self.gb_at is not None and self.hint is not None:
            el = self.utc_now() - self.gb_at
            if el.total_seconds() < self.gb_sets_time:
                t = (self.hint + el).replace(microsecond=0)   # clock taken from the hint
                kind, r = "valid", t
        if kind == "zero":
            date = struct.pack(">BBH", 0, 0, 0)
        else:
            date = struct.pack(">BBH", r.month, r.day, r.year)
        p = bytearray(147)
        p[0:4] = date
        p[4:7] = bytes([t.hour, t.minute, t.second])
        p[11:15] = struct.pack(">i", int(37.4 * 3600000))     # lat, mas
        p[15:19] = struct.pack(">i", int(-122.1 * 3600000))   # lon, mas
        p[19:23] = struct.pack(">i", 3000)                    # height, cm
        p[51] = self.sats + 2                                 # visible
        p[52] = self.sats                                     # tracked
        for ch in range(12):
            o = 53 + 6 * ch
            if ch < self.sats:
                p[o:o + 6] = bytes([ch + 1, 8, 45, 0, 0x00, 0xA2])
        # receiver status bits 15:13: 111 3D fix, 100 position hold (@@Gd 1)
        if self.sats < 4:
            p[125] = 0x60                                     # acquiring
        elif self.state[b"Gd"][:1] == b"\x01":
            p[125] = 0x80                                     # position hold
        else:
            p[125] = 0xE0                                     # 3D fix / survey
        p[126] = 0x00                                         # antenna OK
        p[137] = (LEAP << 2) | (1 if kind != "zero" else 0)
        return bytes(p)

    def co_params(self):
        p = bytearray(22)
        if self.utc_data_mode(self.co_mode) == "zero":
            return bytes(p)
        # dtls, tot, WNt, WN_LSF, DN, dtlsf (8-bit weeks)
        t = self.reported_date(self.utc_now())
        wnt = ((t - GPS_EPOCH).days // 7) & 0xFF
        p[16:22] = struct.pack(">bBBBBb", LEAP, 0x90, wnt, 137, 7, LEAP)
        return bytes(p)

    def gj_params(self):
        if self.utc_data_mode(self.gj_mode) == "zero":
            return bytes(14)
        # present offset, future offset, date of the (last) event, time
        return struct.pack(">bbHBBBBBB", LEAP, LEAP, 2016, 12, 31, 23, 59, 60, 0) + bytes(4)
