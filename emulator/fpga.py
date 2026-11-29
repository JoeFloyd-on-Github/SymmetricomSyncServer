"""FPGA model on the HC12's SPI0 bus (as seen from the HC12 firmware).

Protocol (HC12 routine 34:8B0D): chip select = port M bit 0 low. First byte
= address bits 14:8, with bit 7 set for a read; second byte = address bits
7:0; then data bytes, address auto-incrementing. Port M bit 1 low selects a
second SPI device that only takes 2-byte writes (34:8B90; hypothesis: the
oscillator DAC).

Host mailbox (dual-port RAM at FPGA address 0x400): Linux writes an SBus
packet there and the FPGA raises the HC12's timer input capture ch2 (ISR
0x4134 -> flag $18A8). The HC12 reads the packet, writes its reply to the
same place and pulses port P bit 7 (0x258) to tell the host.

Everything else is plain memory (initially zero) until we learn what the
registers mean.
"""
import collections

MAILBOX = 0x400


class FPGA:
    def __init__(self, sysm, log=None):
        self.s = sysm
        self.mem = bytearray(0x8000)
        self.state = None           # None (deselected), 0 (addr hi), 1 (addr lo), 2 (data)
        self.addr = 0
        self.read = False
        self.dac = []               # (cycles, value) writes to the CS1 device
        self.dac_bytes = []
        self.cs1 = False
        self.reads = collections.Counter()
        self.writes = collections.Counter()
        self.log = log or (lambda m: None)
        self.on_reply = None        # callback(bytes) when the HC12 posts a reply

    # chip-select changes (port M writes)
    def ptm(self, v):
        cs0 = not (v & 1)
        cs1 = not (v & 2)
        if cs0 and self.state is None:
            self.state = 0
        elif not cs0:
            self.state = None
        if cs1 and not self.cs1:
            self.dac_bytes = []
        if self.cs1 and not cs1 and self.dac_bytes:
            val = int.from_bytes(bytes(self.dac_bytes), "big")
            self.dac.append((self.s.cpu.cycles, val))
        self.cs1 = cs1

    def ptp(self, old, new):
        """Port P writes: a rising edge on bit 7 posts a reply to the host."""
        if (new & 0x80) and not (old & 0x80) and self.on_reply:
            self.on_reply(self.mailbox_bytes())

    def mailbox_bytes(self):
        m = self.mem
        if m[MAILBOX] == 0x7F and m[MAILBOX + 1] == 0xFE:
            n = (m[MAILBOX + 2] << 8) | m[MAILBOX + 3]
            return bytes(m[MAILBOX:MAILBOX + max(n, 9)])
        return bytes(m[MAILBOX:MAILBOX + 16])

    # SPI byte exchange
    def xfer(self, b):
        if self.cs1:
            self.dac_bytes.append(b)
            return 0
        if self.state is None:
            return 0
        if self.state == 0:
            self.read = bool(b & 0x80)
            self.addr = (b & 0x7F) << 8
            self.state = 1
            return 0
        if self.state == 1:
            self.addr |= b
            self.state = 2
            return 0
        a = self.addr & 0x7FFF
        self.addr += 1
        if self.read:
            self.reads[a] += 1
            return self.mem[a]
        self.writes[a] += 1
        self.mem[a] = b
        return 0

    # host side
    def host_write(self, packet):
        self.mem[MAILBOX:MAILBOX + len(packet)] = packet
        self.s.timer.capture(2)
