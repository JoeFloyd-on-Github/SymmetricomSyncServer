"""MC9S12DG256-class system model for ChronosHc12.sx: memory map + peripherals.

Covers what the firmware touches: CRG (PLL lock, RTI, COP), ECT timer
(TCNT, output compare, input capture, overflow), SCI0/SCI1, SPI0, ATD0,
port registers, EEPROM and flash command state machines, PPAGE and the
INITRM/INITEE mapping registers. Unknown registers act as plain storage
and are counted so we can see what the firmware uses.

Register addresses follow the MC9S12DT256/DG256 device user guide
(registers at 0x0000-0x03FF). The exact part on the S350 board is still a
hypothesis (see analysis/hc12-emulation.md).
"""
import collections

# vector addresses (MC9S12DG256)
VEC = {
    "reset": 0xFFFE, "swi": 0xFFF6, "trap": 0xFFF8, "xirq": 0xFFF4, "irq": 0xFFF2,
    "rti": 0xFFF0, "tc0": 0xFFEE, "tof": 0xFFDE, "pacov": 0xFFDC, "pai": 0xFFDA,
    "spi0": 0xFFD8, "sci0": 0xFFD6, "sci1": 0xFFD4, "atd0": 0xFFD2, "atd1": 0xFFD0,
    "portj": 0xFFCE, "porth": 0xFFCC, "mdcu": 0xFFCA, "pacbov": 0xFFC8,
    "pll_lock": 0xFFC6, "scm": 0xFFC4, "iic": 0xFFC0, "spi1": 0xFFBE,
    "spi2": 0xFFBC, "eeprom": 0xFFBA, "flash": 0xFFB8,
}


class SCI:
    """Serial port. TX bytes go to `sink(byte)`; RX bytes come from `rx` queue."""

    def __init__(self, sysm, name, base, vector):
        self.s, self.name, self.base, self.vector = sysm, name, base, vector
        self.bd = 0
        self.cr1 = 0
        self.cr2 = 0
        self.rx = collections.deque()
        self.rdr = 0
        self.rdrf = False
        self.or_ = False
        self.tx_busy_until = 0
        self.next_rx_at = 0
        self.sink = None          # callable(byte)
        self.sr1_read = False

    def byte_cycles(self):
        sbr = self.bd & 0x1FFF
        if not sbr:
            return 1000
        return 16 * sbr * 10      # bus cycles per 10-bit frame

    def baud(self):
        sbr = self.bd & 0x1FFF
        return self.s.bus_hz / (16 * sbr) if sbr else 0

    def tdre(self):
        return self.s.cpu.cycles >= self.tx_busy_until

    def sr1(self):
        v = 0
        if self.tdre():
            v |= 0xC0             # TDRE | TC
        if self.rdrf:
            v |= 0x20
        if self.or_:
            v |= 0x08
        if not self.rx and not self.rdrf:
            v |= 0x10             # IDLE
        self.sr1_read = True
        return v

    def poll(self):
        """Move the next queued RX byte into the data register when due."""
        if self.rx and self.s.cpu.cycles >= self.next_rx_at and (self.cr2 & 0x04):
            if self.rdrf:
                self.or_ = True
                return
            self.rdr = self.rx.popleft()
            self.rdrf = True
            self.next_rx_at = self.s.cpu.cycles + self.byte_cycles()

    def irq(self):
        if (self.cr2 & 0x20) and (self.rdrf or self.or_):
            return True
        if (self.cr2 & 0x80) and self.tdre():
            return True
        if (self.cr2 & 0x40) and self.tdre():
            return True
        return False

    def read(self, off):
        if off == 0: return self.bd >> 8
        if off == 1: return self.bd & 0xFF
        if off == 2: return self.cr1
        if off == 3: return self.cr2
        if off == 4: return self.sr1()
        if off == 5: return 0
        if off == 6: return 0
        if off == 7:
            v = self.rdr
            if self.sr1_read:
                self.rdrf = False
                self.or_ = False
            return v
        return 0

    def write(self, off, v):
        if off == 0: self.bd = (v << 8) | (self.bd & 0xFF)
        elif off == 1: self.bd = (self.bd & 0xFF00) | v
        elif off == 2: self.cr1 = v
        elif off == 3: self.cr2 = v
        elif off == 7:
            if self.cr2 & 0x08:
                start = max(self.s.cpu.cycles, self.tx_busy_until)
                self.tx_busy_until = start + self.byte_cycles()
                if self.sink:
                    self.sink(v)
                self.s.log_io(f"{self.name} TX {v:02x}")


class SPI:
    def __init__(self, sysm, name, base, vector):
        self.s, self.name, self.base, self.vector = sysm, name, base, vector
        self.regs = [0] * 8
        self.spif = False
        self.rd = 0
        self.device = None        # callable(byte) -> byte
        self.log = []

    def irq(self):
        return bool(self.regs[0] & 0x80) and self.spif

    def read(self, off):
        if off == 3:              # SPISR: SPTEF always, SPIF when done
            return 0x20 | (0x80 if self.spif else 0)
        if off == 5:
            self.spif = False
            return self.rd
        return self.regs[off]

    def write(self, off, v):
        self.regs[off] = v
        if off == 5:
            self.rd = self.device(v) if self.device else 0
            self.spif = True
            self.log.append((self.s.cpu.cycles, v, self.rd))


class Timer:
    """ECT at 0x40: free-running TCNT from the bus clock, OC/IC channels, TOF."""

    def __init__(self, sysm):
        self.s = sysm
        self.tios = 0
        self.tscr1 = 0
        self.tscr2 = 0
        self.tie = 0
        self.tflg1 = 0
        self.tflg2 = 0
        self.tc = [0] * 8
        self.tctl = [0, 0, 0, 0]
        self.base_cycle = 0
        self.base_cnt = 0
        self.last_cnt = 0
        self.other = {}

    def prescale(self):
        return 1 << (self.tscr2 & 7)

    def enabled(self):
        return bool(self.tscr1 & 0x80)

    def tcnt(self):
        if not self.enabled():
            return self.base_cnt
        return (self.base_cnt + (self.s.cpu.cycles - self.base_cycle) // self.prescale()) & 0xFFFF

    def rebase(self):
        self.base_cnt = self.tcnt()
        self.base_cycle = self.s.cpu.cycles

    def update(self):
        """Advance: set OC flags for compares passed since last update, and TOF."""
        if not self.enabled():
            return
        now = self.base_cnt + (self.s.cpu.cycles - self.base_cycle) // self.prescale()
        prev = self.last_cnt
        if now == prev:
            return
        span = now - prev
        for ch in range(8):
            if self.tios & (1 << ch):
                d = (self.tc[ch] - (prev & 0xFFFF)) & 0xFFFF
                if 0 < d <= span or span >= 0x10000:
                    self.tflg1 |= 1 << ch
        if (prev >> 16) != (now >> 16):
            self.tflg2 |= 0x80
        self.last_cnt = now

    def capture(self, ch):
        """External edge on an input-capture channel (e.g. 1PPS)."""
        self.update()
        self.tc[ch] = self.tcnt()
        self.tflg1 |= 1 << ch

    def irq_vectors(self):
        out = []
        f = self.tflg1 & self.tie
        for ch in range(8):
            if f & (1 << ch):
                out.append(0xFFEE - 2 * ch)
        if (self.tflg2 & 0x80) and (self.tscr2 & 0x80):
            out.append(0xFFDE)
        return out

    def read(self, off):
        self.update()
        if off == 0x00: return self.tios
        if off == 0x04: return self.tcnt() >> 8
        if off == 0x05: return self.tcnt() & 0xFF
        if off == 0x06: return self.tscr1
        if off == 0x0C: return self.tie
        if off == 0x0D: return self.tscr2
        if off == 0x0E: return self.tflg1
        if off == 0x0F: return self.tflg2
        if 0x10 <= off < 0x20:
            ch, lo = divmod(off - 0x10, 2)
            return self.tc[ch] & 0xFF if lo else self.tc[ch] >> 8
        if 0x08 <= off < 0x0C: return self.tctl[off - 8]
        return self.other.get(off, 0)

    def write(self, off, v):
        self.update()
        if off == 0x00: self.tios = v
        elif off == 0x06:
            self.rebase()
            self.tscr1 = v
            self.last_cnt = self.base_cnt
        elif off == 0x0C: self.tie = v
        elif off == 0x0D:
            self.rebase()
            self.last_cnt = self.base_cnt
            self.tscr2 = v
        elif off == 0x0E: self.tflg1 &= ~v & 0xFF
        elif off == 0x0F: self.tflg2 &= ~v & 0xFF
        elif 0x10 <= off < 0x20:
            ch, lo = divmod(off - 0x10, 2)
            self.tc[ch] = (self.tc[ch] & 0xFF00) | v if lo else (v << 8) | (self.tc[ch] & 0xFF)
            if self.tscr1 & 0x10 and lo == 0:      # TFFCA: access clears flag
                self.tflg1 &= ~(1 << ch)
        elif 0x08 <= off < 0x0C: self.tctl[off - 8] = v
        else: self.other[off] = v


class NVM:
    """EEPROM (or flash) command state machine. Writes to the array latch a
    word; writing CBEIF=1 to ESTAT launches the command in ECMD."""

    def __init__(self, sysm, name, array):
        self.s, self.name, self.array = sysm, name, array
        self.cmd = 0
        self.latch = None
        self.clkdiv = 0
        self.log = []

    def array_write(self, addr, v):
        if self.latch is None or self.latch[0] != (addr & ~1):
            self.latch = [addr & ~1, 0xFF, 0xFF]
        self.latch[1 + (addr & 1)] = v

    def launch(self):
        if self.latch is None:
            return
        a, hi, lo = self.latch
        c = self.cmd
        if c == 0x20:                                   # program word
            self.array.program(a, hi, lo)
        elif c in (0x40, 0x60):                         # sector erase / modify
            self.array.erase(a, 4)
            if c == 0x60:
                self.array.program(a, hi, lo)
        elif c == 0x41:
            self.array.erase_all()
        self.log.append((self.s.cpu.cycles, c, a, hi, lo))
        self.s.log_io(f"{self.name} cmd {c:02x} @ {a:04x} = {hi:02x}{lo:02x}")
        self.latch = None

    def read(self, off):
        if off == 0: return self.clkdiv | 0x80
        if off == 5: return 0xC0                        # CBEIF | CCIF
        if off == 6: return self.cmd
        return 0

    def write(self, off, v):
        if off == 0: self.clkdiv = v & 0x7F
        elif off == 6: self.cmd = v
        elif off == 5 and v & 0x80: self.launch()


class EEPROMArray:
    def __init__(self, size=4096, data=None):
        self.data = bytearray(data or b"\xff" * size)

    def program(self, a, hi, lo):
        a &= len(self.data) - 1
        self.data[a] &= hi
        self.data[a + 1] &= lo

    def erase(self, a, n):
        a &= (len(self.data) - 1) & ~(n - 1)
        self.data[a:a + n] = b"\xff" * n

    def erase_all(self):
        self.data[:] = b"\xff" * len(self.data)


class System:
    def __init__(self, image, bus_hz=24_000_000, eeprom=None, verbose_io=False):
        self.img = image.mem
        self.bus_hz = bus_hz
        self.ppage = 0
        self.regs = bytearray(0x400)
        self.ram = bytearray(0x4000)        # 16K window, 12K implemented
        self.eeprom = EEPROMArray(data=eeprom)
        self.initrm, self.initee = 0x09, 0x01
        self.cpu = None
        self.verbose_io = verbose_io
        self.io_log = []
        self.reg_reads = collections.Counter()
        self.reg_writes = collections.Counter()
        self.port_in = {}                   # addr -> value for input ports
        self.sci0 = SCI(self, "SCI0", 0xC8, VEC["sci0"])
        self.sci1 = SCI(self, "SCI1", 0xD0, VEC["sci1"])
        self.spi0 = SPI(self, "SPI0", 0xD8, VEC["spi0"])
        self.timer = Timer(self)
        self.ee_ctl = NVM(self, "EEPROM", self.eeprom)
        self.fl_ctl = NVM(self, "FLASH", self)
        self.crgflg = 0x08                  # LOCK
        self.crgint = 0
        self.rticnt = 0
        self.next_rti = None
        self.atd = {}                       # channel -> 10-bit value
        self.flash_writes = []
        self.irq_line = False
        self.fpga = None                    # set by attach_fpga()
        self.watch = {}                     # RAM write watchpoints: addr -> fn(addr, value)
        self.events = []                    # [next_cycle, period_cycles, fn, name]
        self.next_event = None

    def attach_fpga(self, fpga):
        self.fpga = fpga
        self.spi0.device = fpga.xfer

    # ---- external signals ------------------------------------------------
    def every(self, seconds, fn, name, phase=0.0):
        """Call fn() every `seconds` of simulated time (first call after `phase`)."""
        per = int(seconds * self.bus_hz)
        first = (self.cpu.cycles if self.cpu else 0) + int(phase * self.bus_hz) or per
        self.events.append([first, per, fn, name])
        self._resched()

    def _resched(self):
        self.next_event = min((e[0] for e in self.events), default=None)

    def run_events(self):
        now = self.cpu.cycles
        for e in self.events:
            while e[0] <= now:
                e[2]()
                if e[1] <= 0:
                    e[0] = float("inf")
                    break
                e[0] += e[1]
        self._resched()

    # ---- flash as an NVM array ---------------------------------------
    def program(self, a, hi, lo):
        ba = self.banked(a)
        self.flash_writes.append((ba, hi, lo))
        self.cpu.cache.pop(ba, None)
        for i, v in ((0, hi), (1, lo)):
            self.img[ba + i] = self.img.get(ba + i, 0xFF) & v

    def erase(self, a, n):
        ba = self.banked(a) & ~0x1FF
        for i in range(0x200):
            self.img.pop(ba + i, None)
            self.cpu.cache.pop(ba + i, None)
        self.flash_writes.append((ba, "erase", 0x200))

    def erase_all(self):
        """Mass erase of the flash block selected by FCNFG BKSEL (bits 1:0).
        MC9S12DG256: block 0 = pages 3C-3F, 1 = 38-3B, 2 = 34-37, 3 = 30-33.
        Pages 3E/3F are stored at their fixed CPU addresses (0x4000/0xC000)."""
        blk = self.regs[0x103] & 3
        pages = range(0x3C - 4 * blk, 0x40 - 4 * blk)
        for p in pages:
            if p == 0x3E:
                lo, hi = 0x4000, 0x8000
            elif p == 0x3F:
                lo, hi = 0xC000, 0x10000
            else:
                lo, hi = (p << 16) | 0x8000, (p << 16) | 0xC000
            for k in [k for k in self.img if lo <= k < hi]:
                del self.img[k]
        self.flash_writes.append(("mass-erase", blk))
        self.cpu.cache.clear()

    # ---- address mapping ----------------------------------------------
    def banked(self, a):
        a &= 0xFFFF
        if 0x8000 <= a < 0xC000:
            p = self.ppage
            if p == 0x3E: return a - 0x4000
            if p == 0x3F: return a + 0x4000
            return (p << 16) | a
        return a

    def is_flash(self, a):
        return a >= 0x4000 and not self.in_ram(a)

    def in_ram(self, a):
        # 12K RAM occupies a 16K-aligned block; RAMHAL=1 puts it at the top
        base = (self.initrm & 0xC0) << 8
        lo = base + (0x1000 if self.initrm & 1 else 0)
        return lo <= a < base + 0x4000

    def in_ee(self, a):
        if not self.initee & 1:
            return False
        base = (self.initee & 0xF0) << 8
        return base <= a < base + 0x1000

    def peek_code(self, a):
        a &= 0xFFFF
        if a < 0x400: return self.regs[a]
        if self.in_ram(a): return self.ram[a & 0x3FFF]
        if self.in_ee(a): return self.eeprom.data[a & 0xFFF]
        return self.img.get(self.banked(a), 0xFF)

    def log_io(self, s):
        if self.verbose_io:
            print(f"[{self.cpu.cycles:>12}] {s}")

    # ---- bus ------------------------------------------------------------
    def read8(self, a):
        if a < 0x400:
            self.reg_reads[a] += 1
            return self.reg_read(a)
        if self.in_ram(a): return self.ram[a & 0x3FFF]
        if self.in_ee(a): return self.eeprom.data[a & 0xFFF]
        return self.img.get(self.banked(a), 0xFF)

    def write8(self, a, v):
        if a < 0x400:
            self.reg_writes[a] += 1
            self.reg_write(a, v)
            return
        if self.in_ram(a):
            self.ram[a & 0x3FFF] = v
            rc = self.cpu.ram_cached if self.cpu else None
            if rc:
                for k in range(a - 5, a + 1):      # an instruction is at most 6 bytes
                    if k in rc:
                        rc.discard(k)
                        self.cpu.cache.pop(k, None)
            if a in self.watch:
                self.watch[a](a, v)
            return
        if self.in_ee(a):
            self.ee_ctl.array_write(a & 0xFFF, v)
            return
        if a >= 0x4000:
            self.fl_ctl.array_write(a, v)
            return
        self.log_io(f"write to unmapped {a:04x} = {v:02x}")

    def reg_read(self, a):
        if 0x40 <= a < 0x60: return self.timer.read(a - 0x40)
        if 0xC8 <= a < 0xD0: return self.sci0.read(a - 0xC8)
        if 0xD0 <= a < 0xD8: return self.sci1.read(a - 0xD0)
        if 0xD8 <= a < 0xE0: return self.spi0.read(a - 0xD8)
        if 0x100 <= a < 0x110: return self.fl_ctl.read(a - 0x100) if a in (0x100, 0x105, 0x106) else self.regs[a]
        if 0x110 <= a < 0x120: return self.ee_ctl.read(a - 0x110) if a in (0x110, 0x115, 0x116) else self.regs[a]
        if a == 0x30: return self.ppage
        if a == 0x37: return self.crgflg
        if a == 0x38: return self.crgint
        if a == 0x86: return 0x80                   # ATD0STAT0: SCF
        if 0x90 <= a < 0xA0:
            ch, lo = divmod(a - 0x90, 2)
            v = self.atd.get(ch, 0x200) << 6        # left-justified 10-bit
            return v & 0xFF if lo else v >> 8
        if a in self.port_in: return self.port_in[a]
        return self.regs[a]

    def reg_write(self, a, v):
        if 0x40 <= a < 0x60: self.timer.write(a - 0x40, v); return
        if 0xC8 <= a < 0xD0: self.sci0.write(a - 0xC8, v); return
        if 0xD0 <= a < 0xD8: self.sci1.write(a - 0xD0, v); return
        if 0xD8 <= a < 0xE0: self.spi0.write(a - 0xD8, v); return
        if a in (0x100, 0x105, 0x106): self.fl_ctl.write(a - 0x100, v); return
        if a in (0x110, 0x115, 0x116): self.ee_ctl.write(a - 0x110, v); return
        if a == 0x250 and self.fpga:
            self.regs[a] = v
            self.fpga.ptm(v)
            return
        if a == 0x258 and self.fpga:
            old = self.regs[a]
            self.regs[a] = v
            self.fpga.ptp(old, v)
            return
        if a == 0x10: self.initrm = v
        if a == 0x12: self.initee = v
        if a == 0x30:
            self.ppage = v
            return
        if a == 0x37:
            self.crgflg &= ~(v & 0xF0) | 0x0F       # write 1 to clear RTIF etc.
            return
        if a == 0x38: self.crgint = v
        if a == 0x3B:
            self.regs[a] = v
            self.next_rti = self.cpu.cycles + self.rti_period()
            return
        self.regs[a] = v

    def rti_period(self, osc_hz=None):
        v = self.regs[0x3B]
        if not v & 0x70:
            return None
        osc = osc_hz or self.osc_hz
        n = (v & 0x0F) + 1
        e = ((v >> 4) & 7) + 9
        return int(n * (1 << e) * self.bus_hz / osc)

    osc_hz = 16_000_000

    # ---- per-step housekeeping -------------------------------------------
    def tick(self):
        cpu = self.cpu
        if self.next_event is not None and cpu.cycles >= self.next_event:
            self.run_events()
        self.sci0.poll()
        self.sci1.poll()
        if self.next_rti is not None and cpu.cycles >= self.next_rti:
            self.crgflg |= 0x80
            p = self.rti_period()
            self.next_rti = cpu.cycles + p if p else None
        self.timer.update()

    def pending_vector(self):
        """Highest-priority pending maskable interrupt vector, or None."""
        cands = []
        if (self.crgflg & 0x80) and (self.crgint & 0x80):
            cands.append(VEC["rti"])
        cands += self.timer.irq_vectors()
        if self.sci0.irq(): cands.append(VEC["sci0"])
        if self.sci1.irq(): cands.append(VEC["sci1"])
        if self.spi0.irq(): cands.append(VEC["spi0"])
        if self.irq_line and (self.regs[0x1E] & 0x40): cands.append(VEC["irq"])
        return max(cands) if cands else None
