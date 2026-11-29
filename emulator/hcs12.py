"""HCS12 (CPU12) core for running ChronosHc12.sx.

Instruction decoding comes from Capstone (M680X / CPU12 mode). This module
implements the instruction semantics, the MC9S12DG256-style memory map
(registers, EEPROM, RAM, fixed and paged flash) and the interrupt entry.
Peripherals live in periph.py and plug into the bus by address.

Addresses: the CPU sees 16 bits. Paged flash is stored by "banked" address
(PPAGE<<16 | 0x8000..0xBFFF), the same convention as the S-record.
Cycle counts are approximate (good enough to drive timers).
"""
import capstone as cs

M = cs.m680x
R = {getattr(M, n): n[10:] for n in dir(M) if n.startswith("M680X_REG_")}
OP_REG, OP_IMM, OP_DIR, OP_EXT, OP_IDX, OP_REL, OP_CONST = (
    M.M680X_OP_REGISTER, M.M680X_OP_IMMEDIATE, M.M680X_OP_DIRECT,
    M.M680X_OP_EXTENDED, M.M680X_OP_INDEXED, M.M680X_OP_RELATIVE,
    M.M680X_OP_CONSTANT)
IDX_INDIRECT, IDX_POST = 1, 4

C, V, Z, N, I, H, X_, S_ = 1, 2, 4, 8, 0x10, 0x20, 0x40, 0x80

_MD = cs.Cs(cs.CS_ARCH_M680X, cs.CS_MODE_M680X_CPU12)
_MD.detail = True


FX_B_FIX = {0xF0: "subb", 0xF1: "cmpb", 0xF2: "sbcb", 0xF4: "andb", 0xF5: "bitb",
            0xF6: "ldab", 0xF8: "eorb", 0xF9: "adcb", 0xFA: "orab", 0xFB: "addb"}


class EmuError(Exception):
    pass


class Decoded:
    """Pre-digested instruction (cached per banked address)."""
    __slots__ = ("mn", "size", "ops", "text", "addr", "raw")

    def __init__(self, ins):
        self.mn = ins.mnemonic
        self.size = ins.size
        self.addr = ins.address
        self.raw = bytes(ins.bytes)
        self.text = f"{ins.mnemonic} {ins.op_str}".strip()
        ops = []
        for o in ins.operands:
            t = o.type
            if t == OP_REG:
                ops.append(("reg", R[o.reg], o.size))
            elif t == OP_IMM:
                ops.append(("imm", o.imm & ((1 << (8 * o.size)) - 1) if o.size else o.imm, o.size))
            elif t == OP_DIR:
                ops.append(("mem", o.direct_addr, o.size))
            elif t == OP_EXT:
                ops.append(("mem", o.ext.address, o.size))
            elif t == OP_REL:
                ops.append(("rel", o.rel.address, 0))
            elif t == OP_CONST:
                ops.append(("const", o.const_val, 0))
            elif t == OP_IDX:
                x = o.idx
                ops.append(("idx", (R[x.base_reg], R.get(x.offset_reg, "INVALID"), x.offset,
                                    x.offset_addr, x.inc_dec, x.flags), o.size))
            else:
                raise EmuError(f"operand type {t} in {self.text}")
        # Capstone bug workaround: opcodes F0-FB (accumulator B, extended
        # addressing) are decoded as their accumulator-A twins (F6 shows as
        # "ldaa" instead of "ldab"). F3 (addd) and F7 (tst) are correct.
        if self.raw[0] in FX_B_FIX:
            self.mn = FX_B_FIX[self.raw[0]]
            ops = [("reg", "B", 1) if o[0] == "reg" and o[1] == "A" else o for o in ops]
            self.text = self.mn + " " + self.text.split(" ", 1)[1]
        # Capstone bug workaround: CALL [idx] (indexed-indirect) has no page
        # byte -- the page is read from memory -- but Capstone decodes one.
        if self.mn == "call" and ops and ops[0][0] == "idx" and ops[0][1][5] & IDX_INDIRECT:
            self.size -= 1
            self.raw = self.raw[:-1]
            ops = [o for o in ops if o[0] != "const"]
            self.text = self.text.rsplit(";", 1)[0]
        self.ops = ops


class CPU:
    def __init__(self, bus):
        self.bus = bus
        self.a = self.b = 0
        self.x = self.y = 0
        self.sp = 0
        self.pc = 0
        self.ccr = S_ | X_ | I  # reset state
        self.cycles = 0
        self.cache = {}
        self.ram_cached = set()     # cached decodes of code running from RAM/EEPROM
        self.trace = None       # callable(cpu, banked_pc, Decoded) or None
        self.halted = False

    # ---- registers -------------------------------------------------
    @property
    def d(self):
        return (self.a << 8) | self.b

    @d.setter
    def d(self, v):
        self.a = (v >> 8) & 0xFF
        self.b = v & 0xFF

    def getr(self, r):
        if r == "A": return self.a
        if r == "B": return self.b
        if r == "D": return self.d
        if r == "X": return self.x
        if r == "Y": return self.y
        if r == "S": return self.sp
        if r == "PC": return self.pc
        if r == "CC": return self.ccr
        if r in ("TMP2", "TMP3"): return 0
        raise EmuError("reg " + r)

    def setr(self, r, v):
        if r == "A": self.a = v & 0xFF
        elif r == "B": self.b = v & 0xFF
        elif r == "D": self.d = v & 0xFFFF
        elif r == "X": self.x = v & 0xFFFF
        elif r == "Y": self.y = v & 0xFFFF
        elif r == "S": self.sp = v & 0xFFFF
        elif r == "CC": self._setccr(v)
        else: raise EmuError("reg " + r)

    def _setccr(self, v):
        # X bit can be cleared by software but not set (except via XIRQ/reset)
        x = X_ if (self.ccr & X_) and (v & X_) else 0
        self.ccr = (v & ~X_ & 0xFF) | x

    @staticmethod
    def rsize(r):
        return 1 if r in ("A", "B", "CC") else 2

    # ---- memory ----------------------------------------------------
    def r8(self, a):
        return self.bus.read8(a & 0xFFFF)

    def w8(self, a, v):
        self.bus.write8(a & 0xFFFF, v & 0xFF)

    def r16(self, a):
        return (self.r8(a) << 8) | self.r8(a + 1)

    def w16(self, a, v):
        self.w8(a, v >> 8)
        self.w8(a + 1, v)

    def rd(self, a, n):
        return self.r8(a) if n == 1 else self.r16(a)

    def wr(self, a, n, v):
        self.w8(a, v) if n == 1 else self.w16(a, v)

    def push8(self, v):
        self.sp = (self.sp - 1) & 0xFFFF
        self.w8(self.sp, v)

    def push16(self, v):
        self.sp = (self.sp - 2) & 0xFFFF
        self.w16(self.sp, v)

    def pull8(self):
        v = self.r8(self.sp)
        self.sp = (self.sp + 1) & 0xFFFF
        return v

    def pull16(self):
        v = self.r16(self.sp)
        self.sp = (self.sp + 2) & 0xFFFF
        return v

    # ---- effective addresses -----------------------------------------
    def ea(self, op):
        """Effective address of a memory/indexed operand (applies inc/dec)."""
        kind, val, _ = op
        if kind == "mem":
            return val
        base, offr, off, offaddr, incdec, flags = val
        if base == "PC":
            # PC-relative: Capstone resolves constant offsets; accumulator
            # offsets ([D,PC], B,PC ...) are relative to the next instruction
            a = self.pc + self.getr(offr) if offr != "INVALID" else offaddr
        else:
            b = self.getr(base)
            if incdec and not (flags & IDX_POST):     # pre inc/dec
                b = (b + incdec) & 0xFFFF
                self.setr(base, b)
                a = b
            elif incdec:                              # post inc/dec
                a = b
                self.setr(base, (b + incdec) & 0xFFFF)
            elif offr != "INVALID":
                ov = self.getr(offr)
                a = b + ov
            else:
                a = b + off
        a &= 0xFFFF
        if flags & IDX_INDIRECT:
            a = self.r16(a)
        return a

    def opval(self, op, n=None):
        kind, val, size = op
        if kind == "imm":
            return val & (0xFF if (n or size) == 1 else 0xFFFF)
        if kind == "reg":
            return self.getr(val)
        return self.rd(self.ea(op), n or size)

    # ---- flags -----------------------------------------------------
    def nz(self, v, n):
        m = 0x80 if n == 1 else 0x8000
        f = self.ccr & ~(N | Z | V)
        if v & m: f |= N
        if v == 0: f |= Z
        self.ccr = f

    def add(self, a, b, n, carry=0, half=False):
        mask = 0xFF if n == 1 else 0xFFFF
        sb = 0x80 if n == 1 else 0x8000
        r = a + b + carry
        res = r & mask
        f = self.ccr & ~(N | Z | V | C | (H if half else 0))
        if res & sb: f |= N
        if res == 0: f |= Z
        if (~(a ^ b) & (a ^ res)) & sb: f |= V
        if r > mask: f |= C
        if half and ((a & 0xF) + (b & 0xF) + carry) > 0xF: f |= H
        self.ccr = f
        return res

    def sub(self, a, b, n, borrow=0, zkeep=False):
        mask = 0xFF if n == 1 else 0xFFFF
        sb = 0x80 if n == 1 else 0x8000
        r = a - b - borrow
        res = r & mask
        f = self.ccr & ~(N | Z | V | C)
        if res & sb: f |= N
        if res == 0: f |= Z
        if ((a ^ b) & (a ^ res)) & sb: f |= V
        if r < 0: f |= C
        self.ccr = f
        return res

    def cond(self, mn):
        f = self.ccr
        c, z, n, v = f & C, f & Z, bool(f & N), bool(f & V)
        return {
            "bra": True, "brn": False, "bcc": not c, "bcs": bool(c),
            "beq": bool(z), "bne": not z, "bmi": n, "bpl": not n,
            "bvs": v, "bvc": not v, "bhi": not (c or z), "bls": bool(c or z),
            "bge": n == v, "blt": n != v, "bgt": not z and n == v,
            "ble": bool(z) or n != v,
        }[mn]

    # ---- fetch/decode ------------------------------------------------
    def banked_pc(self):
        return self.bus.banked(self.pc)

    def decode(self):
        bpc = self.banked_pc()
        d = self.cache.get(bpc)
        if d is None:
            code = bytes(self.bus.peek_code(self.pc + i) for i in range(8))
            ins = next(_MD.disasm(code, self.pc, 1), None)
            if ins is None:
                raise EmuError(f"undecodable at {bpc:06x}: {code.hex()}")
            d = Decoded(ins)
            self.cache[bpc] = d
            if not self.bus.is_flash(self.pc):
                self.ram_cached.add(bpc)      # invalidated by System.write8
        return bpc, d

    # ---- interrupts --------------------------------------------------
    def stack_all(self):
        self.push16(self.pc)
        self.push16(self.y)
        self.push16(self.x)
        self.push8(self.a)
        self.push8(self.b)
        self.push8(self.ccr)

    def interrupt(self, vector, xirq=False):
        self.stack_all()
        self.ccr |= I
        if xirq:
            self.ccr |= X_
        self.pc = self.r16(vector)
        self.halted = False
        self.cycles += 9

    # ---- execute ----------------------------------------------------
    def step(self):
        bpc, d = self.decode()
        if self.trace:
            self.trace(self, bpc, d)
        nxt = (self.pc + d.size) & 0xFFFF
        self.pc = nxt
        self.cycles += d.size + 1
        h = getattr(self, "i_" + d.mn, None)
        if h is None:
            raise EmuError(f"unimplemented '{d.text}' at {bpc:06x}")
        h(d)
        return d

    # loads / stores
    def _ld(self, d):
        r = d.ops[0][1]
        n = self.rsize(r)
        v = self.opval(d.ops[1], n)
        self.setr(r, v)
        self.nz(v, n)

    i_ldaa = i_ldab = i_ldd = i_ldx = i_ldy = i_lds = _ld

    def _st(self, d):
        r = d.ops[0][1]
        n = self.rsize(r)
        v = self.getr(r)
        self.wr(self.ea(d.ops[1]), n, v)
        self.nz(v, n)

    i_staa = i_stab = i_std = i_stx = i_sty = i_sts = _st

    def _lea(self, d):
        self.setr(d.ops[0][1], self.ea(d.ops[1]))

    i_leax = i_leay = i_leas = _lea

    def i_movb(self, d):
        v = self.opval(d.ops[0], 1)
        self.w8(self.ea(d.ops[1]), v)

    def i_movw(self, d):
        v = self.opval(d.ops[0], 2)
        self.w16(self.ea(d.ops[1]), v)

    # TFR/EXG decoded from the raw postbyte (CPU12 register codes), with the
    # mixed-size rules taken from Ghidra's HCS12 SLEIGH spec.
    RCODE = ("A", "B", "CC", "TMP3", "D", "X", "Y", "S")

    def i_tfr(self, d):
        pb = d.raw[-1]
        src, dst = self.RCODE[(pb >> 4) & 7], self.RCODE[pb & 7]
        v = self.getr(src)
        ss, ds = self.rsize(src), self.rsize(dst)
        if ss == 1 and ds == 2:
            v = v | 0xFF00 if v & 0x80 else v           # SEX
        elif ss == 2 and ds == 1:
            v &= 0xFF
        self._put(dst, v)

    i_sex = i_tfr

    def _put(self, r, v):
        if r == "CC":
            self._setccr(v & 0xFF)
        elif r == "TMP3":
            pass
        else:
            self.setr(r, v)

    def i_exg(self, d):
        pb = d.raw[-1]
        r1, r2 = self.RCODE[(pb >> 4) & 7], self.RCODE[pb & 7]
        v1, v2 = self.getr(r1), self.getr(r2)
        s1, s2 = self.rsize(r1), self.rsize(r2)
        if s1 == 1 and s2 == 1:
            self._put(r1, v2)
            self._put(r2, v1)
        elif s1 == 1 and r2 == "D":                    # EXG A/B,D: D = $00:r8
            self.d = v1 if r1 != "CC" else v1
            if r1 == "CC":
                self.d = v1
        elif s1 == 1:                                  # EXG r8,r16
            if r1 == "CC":
                self._put(r2, v1)
            else:
                self._put(r1, v2 & 0xFF)
                self._put(r2, v1)
        elif s2 == 1:                                  # EXG r16,r8
            if r1 == "D":
                if r2 == "A":
                    self.a, self.b = self.b, self.a
                elif r2 == "B":
                    self.a = 0xFF
                else:
                    self.d = 0xFF00 | self.ccr
            elif r2 == "A":
                self.a = v1 & 0xFF
                self._put(r1, v2)
            elif r2 == "B":
                self.b = v1 & 0xFF
                self._put(r1, 0xFF00 | v2)
            else:
                self._put(r1, 0xFF00 | self.ccr)
        else:
            self._put(r1, v2)
            self._put(r2, v1)

    def i_tab(self, d):
        self.b = self.a
        self.nz(self.b, 1)

    def i_tba(self, d):
        self.a = self.b
        self.nz(self.a, 1)

    # stack
    def i_psha(self, d): self.push8(self.a)
    def i_pshb(self, d): self.push8(self.b)
    def i_pshc(self, d): self.push8(self.ccr)
    def i_pshd(self, d): self.push16(self.d)
    def i_pshx(self, d): self.push16(self.x)
    def i_pshy(self, d): self.push16(self.y)
    def i_pula(self, d): self.a = self.pull8()
    def i_pulb(self, d): self.b = self.pull8()
    def i_pulc(self, d): self._setccr(self.pull8())
    def i_puld(self, d): self.d = self.pull16()
    def i_pulx(self, d): self.x = self.pull16()
    def i_puly(self, d): self.y = self.pull16()

    # arithmetic
    def _arith(self, d, fn):
        r = d.ops[0][1]
        n = self.rsize(r)
        v = self.opval(d.ops[1], n)
        self.setr(r, fn(self.getr(r), v, n))

    def i_adda(self, d): self._arith(d, lambda a, b, n: self.add(a, b, n, half=True))
    i_addb = i_adda
    def i_addd(self, d): self._arith(d, lambda a, b, n: self.add(a, b, n))
    def i_adca(self, d): self._arith(d, lambda a, b, n: self.add(a, b, n, self.ccr & C, half=True))
    i_adcb = i_adca
    def i_suba(self, d): self._arith(d, lambda a, b, n: self.sub(a, b, n))
    i_subb = i_subd = i_suba
    def i_sbca(self, d): self._arith(d, lambda a, b, n: self.sub(a, b, n, self.ccr & C))
    i_sbcb = i_sbca

    def _cmp(self, d):
        r = d.ops[0][1]
        n = self.rsize(r)
        self.sub(self.getr(r), self.opval(d.ops[1], n), n)

    i_cmpa = i_cmpb = i_cpd = i_cpx = i_cpy = i_cps = _cmp

    def _logic(self, d, fn):
        r = d.ops[0][1]
        n = self.rsize(r)
        v = fn(self.getr(r), self.opval(d.ops[1], n))
        self.setr(r, v)
        self.nz(v, n)

    def i_anda(self, d): self._logic(d, lambda a, b: a & b)
    i_andb = i_anda
    def i_oraa(self, d): self._logic(d, lambda a, b: a | b)
    i_orab = i_oraa
    def i_eora(self, d): self._logic(d, lambda a, b: a ^ b)
    i_eorb = i_eora

    def _bit(self, d):
        r = d.ops[0][1]
        self.nz(self.getr(r) & self.opval(d.ops[1], 1), 1)

    i_bita = i_bitb = _bit

    def i_andcc(self, d): self._setccr(self.ccr & d.ops[-1][1])
    def i_orcc(self, d): self._setccr(self.ccr | d.ops[-1][1])

    def i_aba(self, d): self.a = self.add(self.a, self.b, 1, half=True)
    def i_abx(self, d): self.x = (self.x + self.b) & 0xFFFF
    def i_aby(self, d): self.y = (self.y + self.b) & 0xFFFF
    def i_sba(self, d): self.a = self.sub(self.a, self.b, 1)
    def i_cba(self, d): self.sub(self.a, self.b, 1)

    # read-modify-write (memory or A/B)
    def _rmw(self, d, fn):
        if d.mn.endswith(("a", "b")) and d.mn not in ("tsta", "tstb") and d.ops and d.ops[0][0] == "reg":
            r = d.ops[0][1]
            self.setr(r, fn(self.getr(r)))
            return
        if not d.ops:
            r = "A" if d.mn.endswith("a") else "B"
            self.setr(r, fn(self.getr(r)))
            return
        if d.ops[0][0] == "reg":
            r = d.ops[0][1]
            self.setr(r, fn(self.getr(r)))
            return
        a = self.ea(d.ops[0])
        self.w8(a, fn(self.r8(a)))

    def _f_clr(self, v):
        self.ccr = (self.ccr & ~(N | V | C)) | Z
        return 0

    def _f_inc(self, v):
        r = (v + 1) & 0xFF
        c = self.ccr & C
        self.nz(r, 1)
        if v == 0x7F: self.ccr |= V
        self.ccr = (self.ccr & ~C) | c
        return r

    def _f_dec(self, v):
        r = (v - 1) & 0xFF
        c = self.ccr & C
        self.nz(r, 1)
        if v == 0x80: self.ccr |= V
        self.ccr = (self.ccr & ~C) | c
        return r

    def _f_com(self, v):
        r = (~v) & 0xFF
        self.nz(r, 1)
        self.ccr |= C
        return r

    def _f_neg(self, v):
        return self.sub(0, v, 1)

    def _f_tst(self, v):
        self.nz(v, 1)
        self.ccr &= ~C
        return v

    def _shift_flags(self, r, c, n=1):
        self.nz(r, n)
        f = self.ccr & ~(C | V)
        if c: f |= C
        nb = bool(f & N)
        if nb != bool(c): f |= V
        self.ccr = f

    def _f_asl(self, v):
        r = (v << 1) & 0xFF
        self._shift_flags(r, v & 0x80)
        return r

    def _f_lsr(self, v):
        r = v >> 1
        self._shift_flags(r, v & 1)
        return r

    def _f_asr(self, v):
        r = (v >> 1) | (v & 0x80)
        self._shift_flags(r, v & 1)
        return r

    def _f_rol(self, v):
        r = ((v << 1) | (self.ccr & C)) & 0xFF
        self._shift_flags(r, v & 0x80)
        return r

    def _f_ror(self, v):
        r = (v >> 1) | (0x80 if self.ccr & C else 0)
        self._shift_flags(r, v & 1)
        return r

    for _n in ("clr", "inc", "dec", "com", "neg", "tst", "asl", "lsr", "asr", "rol", "ror"):
        exec(f"def i_{_n}(self, d): self._rmw(d, self._f_{_n})\n"
             f"i_{_n}a = i_{_n}b = i_{_n}")
    i_lsl = i_lsla = i_lslb = i_asl
    del _n

    def i_clra(self, d): self.a = self._f_clr(0)
    def i_clrb(self, d): self.b = self._f_clr(0)
    def i_tsta(self, d): self._f_tst(self.a)
    def i_tstb(self, d): self._f_tst(self.b)

    def i_asld(self, d):
        v = self.d
        r = (v << 1) & 0xFFFF
        self.d = r
        self._shift_flags(r, v & 0x8000, 2)

    i_lsld = i_asld

    def i_lsrd(self, d):
        v = self.d
        r = v >> 1
        self.d = r
        self._shift_flags(r, v & 1, 2)

    def i_inx(self, d):
        self.x = (self.x + 1) & 0xFFFF
        self.ccr = (self.ccr & ~Z) | (Z if self.x == 0 else 0)

    def i_dex(self, d):
        self.x = (self.x - 1) & 0xFFFF
        self.ccr = (self.ccr & ~Z) | (Z if self.x == 0 else 0)

    def i_iny(self, d):
        self.y = (self.y + 1) & 0xFFFF
        self.ccr = (self.ccr & ~Z) | (Z if self.y == 0 else 0)

    def i_dey(self, d):
        self.y = (self.y - 1) & 0xFFFF
        self.ccr = (self.ccr & ~Z) | (Z if self.y == 0 else 0)

    def i_ins(self, d): self.sp = (self.sp + 1) & 0xFFFF
    def i_des(self, d): self.sp = (self.sp - 1) & 0xFFFF

    # multiply / divide
    def i_mul(self, d):
        r = self.a * self.b
        self.d = r
        self.ccr = (self.ccr & ~C) | (C if r & 0x80 else 0)

    def i_emul(self, d):
        r = self.d * self.y
        self.y, self.d = (r >> 16) & 0xFFFF, r & 0xFFFF
        self._mulflags(r, r & 0x8000)

    def i_emuls(self, d):
        a = self.d - 0x10000 if self.d & 0x8000 else self.d
        b = self.y - 0x10000 if self.y & 0x8000 else self.y
        r = (a * b) & 0xFFFFFFFF
        self.y, self.d = r >> 16, r & 0xFFFF
        self._mulflags(r, r & 0x8000)

    def _mulflags(self, r, c):
        f = self.ccr & ~(N | Z | C)
        if r & 0x80000000: f |= N
        if r & 0xFFFFFFFF == 0: f |= Z
        if c: f |= C
        self.ccr = f

    def i_ediv(self, d):
        num = (self.y << 16) | self.d
        if self.x == 0:
            self.ccr |= C
            return
        q, r = divmod(num, self.x)
        f = self.ccr & ~(N | Z | V | C)
        if q > 0xFFFF: f |= V
        self.y, self.d = q & 0xFFFF, r
        if q & 0x8000: f |= N
        if q & 0xFFFF == 0: f |= Z
        self.ccr = f

    def i_edivs(self, d):
        num = (self.y << 16) | self.d
        num = num - (1 << 32) if num & 0x80000000 else num
        den = self.x - 0x10000 if self.x & 0x8000 else self.x
        if den == 0:
            self.ccr |= C
            return
        q = int(num / den)
        r = num - q * den
        f = self.ccr & ~(N | Z | V | C)
        if not -0x8000 <= q <= 0x7FFF: f |= V
        self.y, self.d = q & 0xFFFF, r & 0xFFFF
        if q & 0x8000: f |= N
        if q & 0xFFFF == 0: f |= Z
        self.ccr = f

    def i_idiv(self, d):
        if self.x == 0:
            self.x = 0xFFFF
            self.ccr |= C
            return
        q, r = divmod(self.d, self.x)
        self.x, self.d = q, r
        f = self.ccr & ~(Z | V | C)
        if q == 0: f |= Z
        self.ccr = f

    def i_idivs(self, d):
        num = self.d - 0x10000 if self.d & 0x8000 else self.d
        den = self.x - 0x10000 if self.x & 0x8000 else self.x
        if den == 0:
            self.ccr |= C
            return
        q = int(num / den)
        r = num - q * den
        f = self.ccr & ~(N | Z | V | C)
        if q > 0x7FFF: f |= V
        self.x, self.d = q & 0xFFFF, r & 0xFFFF
        if q & 0x8000: f |= N
        if q == 0: f |= Z
        self.ccr = f

    def i_fdiv(self, d):
        if self.x <= self.d:
            self.x = 0xFFFF
            self.ccr |= V | (C if self.x == 0 else 0)
            return
        q, r = divmod(self.d << 16, self.x)
        self.x, self.d = q & 0xFFFF, r & 0xFFFF
        f = self.ccr & ~(Z | V | C)
        if q == 0: f |= Z
        self.ccr = f

    # bit manipulation
    def i_bset(self, d):
        a = self.ea(d.ops[0])
        v = self.r8(a) | (d.ops[1][1] & 0xFF)
        self.w8(a, v)
        self.nz(v, 1)

    def i_bclr(self, d):
        a = self.ea(d.ops[0])
        v = self.r8(a) & ~d.ops[1][1] & 0xFF
        self.w8(a, v)
        self.nz(v, 1)

    def i_brset(self, d):
        v = self.r8(self.ea(d.ops[0]))
        m = d.ops[1][1] & 0xFF
        if (~v & m) == 0:
            self.pc = d.ops[2][1]

    def i_brclr(self, d):
        v = self.r8(self.ea(d.ops[0]))
        m = d.ops[1][1] & 0xFF
        if (v & m) == 0:
            self.pc = d.ops[2][1]

    # branches
    def _br(self, d):
        if self.cond(d.mn.lstrip("l") if d.mn.startswith("lb") else d.mn):
            self.pc = d.ops[-1][1]

    for _b in ("bra", "brn", "bcc", "bcs", "beq", "bne", "bmi", "bpl", "bvs", "bvc",
               "bhi", "bls", "bge", "blt", "bgt", "ble"):
        exec(f"i_{_b} = i_l{_b} = _br")
    del _b

    def _loop(self, d):
        r = d.ops[0][1]
        n = self.rsize(r)
        mask = 0xFF if n == 1 else 0xFFFF
        v = self.getr(r)
        kind = d.mn[0]
        if kind == "d":
            v = (v - 1) & mask
            self.setr(r, v)
        elif kind == "i":
            v = (v + 1) & mask
            self.setr(r, v)
        take = (v == 0) if d.mn.endswith("eq") else (v != 0)
        if take:
            self.pc = d.ops[1][1]

    i_dbeq = i_dbne = i_ibeq = i_ibne = i_tbeq = i_tbne = _loop

    def i_bsr(self, d):
        self.push16(self.pc)
        self.pc = d.ops[-1][1]

    def i_jsr(self, d):
        t = self.ea(d.ops[0])
        self.push16(self.pc)
        self.pc = t

    def i_jmp(self, d):
        self.pc = self.ea(d.ops[0])

    def i_rts(self, d):
        self.pc = self.pull16()

    def i_call(self, d):
        ops = d.ops
        if ops[0][0] == "mem":                      # call opr16a, page
            tgt, page = ops[0][1], ops[1][1]
        else:                                       # call idx, page / call [idx]
            kind, val, _ = ops[0]
            if val[5] & IDX_INDIRECT:
                ea = self.ea((kind, val[:5] + (val[5] & ~IDX_INDIRECT,), 2))
                tgt, page = self.r16(ea), self.r8(ea + 2)
            else:
                tgt, page = self.ea(ops[0]), ops[1][1]
        self.push16(self.pc)
        self.push8(self.bus.ppage)
        self.bus.ppage = page & 0xFF
        self.pc = tgt
        self.cycles += 6

    def i_rtc(self, d):
        self.bus.ppage = self.pull8()
        self.pc = self.pull16()

    def i_rti(self, d):
        self._setccr(self.pull8())
        self.b = self.pull8()
        self.a = self.pull8()
        self.x = self.pull16()
        self.y = self.pull16()
        self.pc = self.pull16()

    def i_swi(self, d):
        self.stack_all()
        self.ccr |= I
        self.pc = self.r16(0xFFF6)

    def i_wai(self, d):
        self.stack_all()
        self.halted = "wai"

    def i_stop(self, d):
        self.halted = "stop"

    def i_nop(self, d):
        pass

    def i_bgnd(self, d):
        raise EmuError(f"BGND executed at {self.pc - d.size:04x} (probably ran into data)")

    def i_mem(self, d):
        raise EmuError("MEM (fuzzy) not implemented")

    def i_fcb(self, d):
        raise EmuError(f"illegal opcode at {self.pc - d.size:04x}")

    def i_trap(self, d):
        self.stack_all()
        self.ccr |= I
        self.pc = self.r16(0xFFF8)

    def i_emaxd(self, d):
        a = self.opval(d.ops[-1], 2)
        self.sub(self.d, a, 2)
        self.d = max(self.d, a)

    def i_emind(self, d):
        a = self.opval(d.ops[-1], 2)
        self.sub(self.d, a, 2)
        self.d = min(self.d, a)

    def i_maxa(self, d):
        a = self.opval(d.ops[-1], 1)
        self.sub(self.a, a, 1)
        self.a = max(self.a, a)

    def i_mina(self, d):
        a = self.opval(d.ops[-1], 1)
        self.sub(self.a, a, 1)
        self.a = min(self.a, a)

    def i_daa(self, d):
        a, f = self.a, self.ccr
        lo, hi = a & 0xF, a >> 4
        corr, c = 0, f & C
        if (f & H) or lo > 9: corr |= 0x06
        if c or hi > 9 or (hi > 8 and lo > 9): corr |= 0x60; c = C
        r = (a + corr) & 0xFF
        self.a = r
        self.nz(r, 1)
        self.ccr = (self.ccr & ~C) | c

    def i_sev(self, d): self.ccr |= V
    def i_clv(self, d): self.ccr &= ~V
    def i_sec(self, d): self.ccr |= C
    def i_clc(self, d): self.ccr &= ~C
    def i_sei(self, d): self.ccr |= I
    def i_cli(self, d): self.ccr &= ~I
