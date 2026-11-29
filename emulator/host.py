"""Simulated Linux host for the HC12 emulator: SBus packets on SCI1.

Packet format, from libChronosHC12.so (GenSbusPacket / ReadsbusPacket):

  7F FE | len16 (BE, = strlen + 9) | type (0x02) | xor | status (0) | strlen16 (BE) | ASCII

`xor` is the XOR of all `len` bytes with the xor byte itself set to 0.
The ASCII payload is "module,command[,args]" (decimal), e.g. "33,32" asks
module 0x21 for leap-second info (getHC12ModuleLeapSecInfo).
"""
import struct


def xor(b):
    c = 0
    for x in b:
        c ^= x
    return c


def packet(text, ptype=0x02):
    body = text.encode()
    n = len(body) + 9
    p = bytearray(b"\x7f\xfe" + struct.pack(">H", n) + bytes([ptype, 0, 0]) +
                  struct.pack(">H", len(body)) + body)
    p[5] = xor(p[:n])
    return bytes(p)


def parse(p):
    """Decode one SBus packet -> (type, status, body, checksum_ok)."""
    n = struct.unpack(">H", p[2:4])[0]
    q = bytearray(p[:n])
    chk = q[5]
    q[5] = 0
    sl = struct.unpack(">H", p[7:9])[0]
    return p[4], p[6], p[9:9 + sl].decode("latin-1"), xor(q) == chk


class Host:
    """Linux side. SBus requests go through the FPGA mailbox (SPI); the
    HC12's SCI1 output is debug text, logged line by line."""

    def __init__(self, sysm, log, fpga=None):
        self.s, self.log = sysm, log
        self.fpga = fpga
        self.buf = bytearray()
        self.replies = []
        self.text = bytearray()
        if fpga:
            fpga.on_reply = self.mailbox_reply

    def send(self, text):
        self.log(f"HOST -> {text}")
        if self.fpga:
            self.fpga.host_write(packet(text))
        else:
            self.s.sci1.rx.extend(packet(text))

    def mailbox_reply(self, p):
        if p[:2] != b"\x7f\xfe" or len(p) < 9:
            self.log(f"HOST <- (mailbox, not SBus) {p.hex()}")
            return
        ptype, status, body, ok = parse(p)
        self.replies.append((self.s.cpu.cycles, ptype, status, body, ok))
        self.log(f"HOST <- type={ptype:#x} status={status} {'' if ok else 'BADCHK '}{body!r}")

    def __call__(self, b):
        self.buf.append(b)
        self._parse()

    def _parse(self):
        while True:
            i = self.buf.find(b"\x7f\xfe")
            if i < 0:
                keep = self.buf[-1:] == b"\x7f"
                self._text(self.buf[:-1] if keep else self.buf)
                self.buf[:] = b"\x7f" if keep else b""
                return
            if i:
                self._text(self.buf[:i])
                del self.buf[:i]
            if len(self.buf) < 4:
                return
            n = struct.unpack(">H", self.buf[2:4])[0]
            if n < 9 or n > 600:
                self._text(self.buf[:2])
                del self.buf[:2]
                continue
            if len(self.buf) < n:
                return
            p = bytes(self.buf[:n])
            del self.buf[:n]
            chk = p[5]
            q = bytearray(p)
            q[5] = 0
            ok = xor(q) == chk
            ptype, status = p[4], p[6]
            sl = struct.unpack(">H", p[7:9])[0] if n >= 9 else 0
            body = p[9:9 + sl].decode("latin-1")
            self.replies.append((self.s.cpu.cycles, ptype, status, body, ok))
            self.log(f"HOST <- type={ptype:#x} status={status} {'' if ok else 'BADCHK '}{body!r}")

    def _text(self, data):
        if not data:
            return
        self.text += data
        while b"\n" in self.text:
            line, _, rest = bytes(self.text).partition(b"\n")
            self.text = bytearray(rest)
            self.log("HC12 text: " + line.decode("latin-1").rstrip())
