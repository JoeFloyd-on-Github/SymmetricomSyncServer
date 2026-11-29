# 9. Emulation vs disassembly vs decompilation

Three independent views of the same firmware were compared, and every
conclusion was checked in at least two of them:
- **Static disassembly:** `tools/hc12dis.py`, Capstone plus two fixes, a
  recursive walk from the vectors.
- **Ghidra:** its own SLEIGH decoder and its decompiler.
- **The emulator:** what the code actually does at run time.

## 9.1 Instruction decoding: three-way cross-check

| Comparison | Instructions | Length mismatches | Mnemonic mismatches |
|---|---|---|---|
| Static listing (Capstone + fixes) vs Ghidra on the raw S-record | 13,697 | 60, all `CPS #imm` | 0 |
| Emulator decode vs static listing, instructions both saw | 6,624 | 0 | 0 |
| Every instruction the emulator executed vs Ghidra on the linear image | 10,918 | 32, all `CPS #imm` | 0 |

Files:
- `ghidra/export/hc12-ghidra-pseudo.txt`;
- `ghidra/export/hc12-executed.txt` and
  `ghidra/export/hc12-executed-ghidra.txt`;
- the comparison tool `tools/ghidra_crosscheck.py`.

**About `CPS #imm`:**
- Ghidra's `HCS_HC12.sinc` deliberately defines opcode 0x8F as a 1-byte
  instruction that reads its 16-bit operand from the next two bytes and
  then does `goto inst_next + 2` (`SkipNext2Bytes`). This supports the
  compiler's skip trick (chapter 2).
- Capstone and the emulator treat it as the architectural 3-byte
  `CPS #opr16`.
- The behaviour is identical: both compare SP and continue 3 bytes on.

**Aliases folded before comparing** (same instruction, different
spelling):
- `xgdx` = `exg d,x`;
- `sei`/`cli`/`sec`/`clc` = `orcc`/`andcc`;
- `tpa`/`tap` = `tfr cc,a` / `tfr a,cc`;
- `ins` = `leas 1,s`;
- `abx` = `leax b,x`.

**How this check would have caught the Capstone bugs:**
- Before the `FX_B_FIX` correction, every `LDAB/CMPB/… $xxxx` (0xF0–0xFB)
  would have shown as an `ldaa`/`LDAB` mnemonic mismatch.
- Before the indirect-CALL fix, the `CALL [..]` sites (7 in the static
  listing, 2 of them executed in the coverage run) would have shown as
  length mismatches.

Both bugs were actually found from wrong runtime behaviour first
(chapter 6, D5 and D7). This cross-check was then added so that a whole
class of decoder error can't go unnoticed again.

## 9.2 Coverage: what static analysis can and can't see

`tools/emu_coverage.py`: 30 s with a valid receiver, then every non-setter
host command of every module.

| Measure | Count |
|---|---|
| Instructions found by static recursive descent | 13,698 |
| Distinct instructions executed in the emulator | 10,918 |
| Executed and also found statically | 6,624 |
| Executed but **not** found statically | **4,294** |
| Static but not executed in this run (other modes, error paths, unused modules) | 7,074 |
| Function entries in the static call graph | 418 |
| Call targets seen at run time | 397 |
| Run-time call targets missing from the static graph | **118** |

- **What the 4,294 instructions are:** almost all host-command handlers
  and module code reached through function-pointer tables:
  - the module dispatch `CALL [6158,Y]` at 34:A327;
  - `jmp [d,pc]` jump tables;
  - `JMP 0,X` / `JMP [D,X]` dispatchers.

  A static walk can't follow these without data-flow analysis.
- **Ghidra import:** the 118 run-time entries were fed into the Ghidra
  import, giving 567 seeded functions; Ghidra found more on its own and
  decompiled 596.
  - One function did not decompile: `f_329135` ("bad instruction count
    exceeded"). It contains a computed jump Ghidra can't bound.
- **Practical lesson:** for this firmware, static analysis alone misses
  about 40% of the code that actually runs. The emulator's coverage list
  is the cheapest way to seed the disassembler.

## 9.3 Behaviour: the same logic seen three ways

| Logic | Static reading (listing) | Ghidra decompilation | Emulator observation | Agree? |
|---|---|---|---|---|
| `@@Ha` date check (33:B760) | `CPD #11` on month, `#31` day, `#102` year (`BLT`), `#23`, `#59`, `#60`; bad → `$1E7A`++ | `if (0xb < ha_tm_mon \|\| 0x1f < ha_tm_mday \|\| ha_tm_year < 0x66 \|\| …)` (chapter 3) | zero date rejected (`tflags` 0, `baddates` +1/s); 2007 and 2013 accepted (tests A1, A2) | yes |
| Month and day are signed | `TFR B,Y` (sign extend) before `DEY` | `(char)` casts, `*pcVar2 + -1` | month 0 → stored −1 | yes |
| GPS state from fix code (33:B818) | switch helper `JSR $62A8` + table at 33:B8C8, hand-decoded: fix 4 → 7, fix 7 → 6, then 8 if conditions hold | switch hidden inside `rt_switch` (Ghidra doesn't recover the inline table) | `gps_state` reaches 8 in every valid run; 0 after 20 s silence (test B4) | yes (Ghidra incomplete) |
| GPS init burst | command table `Gd Ge Ha …` and the per-command senders | sender functions call `gps_build_msg`/`gps_tx_queue` | `@@Cf @@Gf 000a @@Aw 01 @@Bp 00 @@Ge 01 @@Gd 03` on the wire, identical to Verbeure's real S200 capture | yes, and matches hardware |
| Leap computation (34:8616) | 604800 × weeks + 86400 × DN; weeks = WN_LSF − week mod 256, folded ±127 | arithmetic visible; 32-bit helpers obscure it | host `1,106` = `dtls 18 dtlsf 18`; `1,107` = 2016-12-31 event; all zero with zeroed `@@Co`/`@@Gj` | yes |
| Host SBus format | HC12 parser 31:93AA checks `7FFE`, reads length, type, status, string length via SPI at 0x400 | Linux `GenSbusPacket`/`ReadsbusPacket` in `libChronosHC12.so.c` | packets built from the Linux format get correct replies from the HC12 for every module | yes (two independent codebases agree) |
| Bootloader protocol | bootloader strings `(E)rase or (P)rogram:` at 0xC111, `Erased` at 0xC12B, `Programmed` at 0xC136 | `hc12downld` `FUN_080495c1` expects `(E)rase or (P)rogram:`, `Erased`, `P\r\n`, `*` per record, `Programmed`, `Timing Module Startup\n\r` | the emulated bootloader produces each of those strings exactly; 2,365 records `*` each; flash equals image | yes |
| `@@Ha` continuity gate (33:B71E) | `inc $1EA2` / `cpd $1E89` / `inc` or clear `$1EA1` / `cmpb #4` | `if (DAT_0f5ea2 == ha_tm_sec) DAT_0f5ea1++ … if (DAT_0f5ea1 >= 5 && !bad && gps_state == 8) gps_time_accept()` | `@@Ha` every 1 s: accepted at 8.5 s; every 2 s: never accepted (`ha_continuity_test.py`) | yes |
| `@@Gj` leap direction (33:BFB6) | p1 > p0 → 1; p1 < p0 → 2 (then `BRN` skips the `CLRB`); equal → 0 | p1 < p0 → 0, equal → 2 (Ghidra's `BGE` is inverted) | 18→19: 1; 18→17: **2**; 18→18: **0** (`gj_direction_test.py`) | **no: Ghidra C wrong**, listing right (§11.6) |
| Conditional `@@Gb` gate (0x6600) | `ldx $1e93 / cpx #126 / bge skip`: append when tm_year < 126 | `if (0x7d < year) { copy }`: **inverted**, by Ghidra's `BGE` bug | unit test: append for 0, −1900, 112, 125; skip for 126, 127, 200 (`gb_routine_unit_test.py`); suite D2 | **no: Ghidra C wrong**, listing and emulator right |
| `@@Gb` patch routine | hand-assembled listing (chapter 8) | Ghidra: `PSHD; LDY 0x5,SP; LEAY D,IY; LDX #0x6620; LDAB #0x11; MOVB 0x1,IX+,0x1,IY+; DBNE B,…; PULD; ADDD #0x11; JMP 0x8aa8`; decompiled as a 17-byte copy to buffer+length, then a jump with length+17 | wire shows hooked frame + `40 40 47 62 0B 1D 07 EA 00 00 00 00 00 00 DE 0D 0A`; host-visible results fixed | yes (see note) |

**Note on the patch's final `JMP $8AA8`:**
- Ghidra resolves it with the PPAGE of the page the code sits in (0x3E),
  because static analysis can't know that the hooking `CALL $6600,$34`
  loaded PPAGE = 0x34 first.
- The emulator shows the jump lands in 34:8AA8 and returns to the sender.
  The test suite passes, and every hooked frame plus `@@Gb` appears on
  the wire.
- This is a case where only the dynamic view gives the right answer.

**Where the views disagree, and what was learned:**
- Ghidra misses switch tables behind `rt_switch` and pointer-table
  dispatch. The emulator fills both gaps.
- Ghidra's C can be **wrong**, not just incomplete. Ghidra 12.2 defines
  `BGE`/`LBGE` with the `BLT` condition, so every signed `>=` branch is
  inverted in its C (27 sites in 20 functions; chapter 3). The decode
  cross-check in 9.1 compares mnemonics and lengths, not semantics, so it
  can't catch this kind of error. It was found when the emulator, the
  CPU12 manual and Ghidra disagreed about the conditional `@@Gb` patch
  (chapter 8), and it explains the `@@Gj` disagreement (§11.6).
- Chapter 11 walks through each key function in all three views.
- The emulator is only as good as its peripheral models. The FPGA timing
  registers and Linux's boot configuration aren't modelled, so lock
  qualification and the published leap path weren't exercised
  (chapter 7, open items). Static reading is the only view of those so
  far.
