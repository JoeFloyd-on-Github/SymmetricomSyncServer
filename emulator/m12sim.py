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
"""
import datetime as dt
import struct

GPS_EPOCH = dt.datetime(1980, 1, 6)
LEAP = 18                          # GPS-UTC since 2017-01-01
WEEK = dt.timedelta(weeks=1)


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
                 co_mode=None, gj_mode=None):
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
        self.hint = None

    # ---- time ------------------------------------------------------------
    def utc_now(self):
        return self.t0 + dt.timedelta(seconds=self.s.cpu.cycles / self.s.bus_hz)

    def reported_date(self, t):
        if self.mode == "rollover":
            return t - 1024 * WEEK
        return t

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
            self.hint = p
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
        if self.mode == "zero":
            date = struct.pack(">BBH", 0, 0, 0)
        else:
            r = self.reported_date(t)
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
        p[137] = (LEAP << 2) | (1 if self.mode != "zero" else 0)
        return bytes(p)

    def co_params(self):
        p = bytearray(22)
        if self.co_mode == "zero":
            return bytes(p)
        # dtls, tot, WNt, WN_LSF, DN, dtlsf (8-bit weeks)
        t = self.reported_date(self.utc_now())
        wnt = ((t - GPS_EPOCH).days // 7) & 0xFF
        p[16:22] = struct.pack(">bBBBBb", LEAP, 0x90, wnt, 137, 7, LEAP)
        return bytes(p)

    def gj_params(self):
        if self.gj_mode == "zero":
            return bytes(14)
        # present offset, future offset, date of the (last) event, time
        return struct.pack(">bbHBBBBBB", LEAP, LEAP, 2016, 12, 31, 23, 59, 60, 0) + bytes(4)
