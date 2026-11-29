# 6. Debugging log: getting the emulator to run the firmware correctly

Each entry: **symptom → how it was diagnosed → cause → fix → how the fix
was confirmed.** They are in the order they happened. Several are bugs in
Capstone, not in the firmware or the emulator design. Anyone reusing
Capstone for CPU12 should know them.

The diagnostic tools that came out of this are listed at the end and are
reusable.

---

### D1. First boot ran into `BGND` at 0x4069
- **Symptom:** the emulator stopped at once: "BGND executed at 4069".
- **Diagnosis:** the bytes at 0x4069 are `06 43 5D` (`JMP $435D`), but the
  emulator read 0x00.
- **Cause:** RAM mapping. INITRM = 0x09 was decoded as base 0x0800, so
  "RAM" covered 0x1800–0x47FF and hid the flash at 0x4000. On the DG256 the
  12 KB RAM sits in a 16 KB-aligned block, so only INITRM bits 7:6 count
  and RAMHAL puts it at the top: 0x1000–0x3FFF.
- **Fix:** `in_ram()` uses `(INITRM & 0xC0) << 8` as the base. EEPROM uses
  `(INITEE & 0xF0) << 8`.
- **Confirmed:** the boot proceeded through the C runtime init into main.

### D2. The firmware ran but never sent anything on SCI0
- **Symptom:** 4 simulated seconds, heavy SPI traffic, no GPS bytes.
- **Diagnosis:**
  1. A profile showed main spinning in SPI loops.
  2. A hook showed the `@@Cf` builder (34:8170) *was* reached, and the
     frame was queued at `$14D3`/`$14D5`.
  3. Searching the listing for readers of `$14D3` found the TX pump
     34:8A7E. It is called only from the **timer ch0 ISR** (0x4077), and
     only on odd milliseconds.
- **Cause:** after setup TIOS = 0 (every channel is input capture), and
  ch0 is clocked by an external 1 kHz signal. With no edges on ch0 there
  is no 1 ms tick, so the GPS TX pump never runs.
- **Fix:** added scheduled events: `timer.capture(0)` every 1 ms and
  `timer.capture(1)` every 1 s (receiver 1PPS).
- **Confirmed:** the emulator printed `@@Cf`, `@@Gf 000a`, `@@Aw 01`,
  `@@Bp 00`, … and "Timing Module Startup" on SCI1.

### D3. The bus clock
- **Symptom:** at the assumed 24 MHz, the SCI divisors (32 and 8) gave odd
  baud rates.
- **Cause:** the PLL is never selected.
- **Fix:** bus = 4.9152 MHz. At that clock SCI0 is exactly 9600 baud
  (GPS) and SCI1 exactly 38400.
- **Confirmed:** all later timing (1 ms tick, frame times) is consistent.

### D4. The receiver simulator never saw a command
- **Symptom:** the HC12 transmitted, but `rx_log` stayed empty.
- **Diagnosis:** fed bytes one at a time to `M12Sim.feed()` and printed the
  buffer.
- **Cause:** a lone `@` (the first half of `@@`) was discarded because
  `find(b"@@")` failed.
- **Fix:** keep a trailing `@`.

### D5. Stack corruption: the CPU ran into erased EEPROM after about 0.7 s
- **Symptom:** an endless `LDS $FFFF` run in EEPROM, then `SWI`, then the
  unexpected-interrupt trap 0x42CB with A = 2 (SWI).
- **Diagnosis, step by step:**
  1. A trace ring buffer stopped at the first PC < 0x4000. The last code
     was the float library returning to 0x0401 with PPAGE = 0x1F.
  2. A checker paired every JSR/BSR/CALL with its RTS/RTC. It gave false
     alarms, because the float runtime moves its return address on
     purpose.
  3. A second checker stopped at the first PPAGE outside {0, 0x30–0x3F}
     or SP outside the stack. That found `CALL [$1F2C,PC]` at 34:84D3
     followed by an RTC that returned to the wrong place.
  4. The raw bytes there are `4B FB 9A 55 | 1B 82 | 16 86 0D`.
- **Cause (Capstone bug 1):** `CALL [idx]` (indexed-indirect, opcode 0x4B
  with postbyte 0xE3/0xEB/0xF3/0xFB/0xE7/0xEF/0xF7/0xFF) takes its page
  from memory and has **no page byte**. Capstone decodes one anyway, which
  makes the instruction 1 byte too long and swallows the `LEAS 2,S` that
  rebalances the stack.
- **Fix:** both the emulator (`Decoded.__init__`) and `tools/hc12dis.py`
  drop the extra byte for indirect CALL.
- **Confirmed:** the stack stayed balanced, and the static walk changed
  only at those sites.

### D6. EXG/TFR mixed-size semantics
- **Symptom:** none observed directly. These were audited because CPU12
  EXG/TFR between 8- and 16-bit registers has surprising rules.
- **Reference:** Ghidra's `HCS_HC12.sinc` (`:EXG`, `:TFR`, `:SEX`
  constructors).
  - TFR 8→16 sign-extends (it is SEX).
  - `EXG r16,A`: A = low byte, r16 = $00:A.
  - `EXG r16,B`: B = low byte, r16 = **$FF:B**.
  - `EXG A,D`: D = $00:A.
  - `EXG D,A` swaps A and B.
  - `EXG D,B`: A = $FF.
- **Fix:** TFR/EXG/SEX are decoded from the raw postbyte (register codes
  0 = A, 1 = B, 2 = CCR, 3 = TMP3, 4 = D, 5 = X, 6 = Y, 7 = SP) and follow
  those rules.

### D7. `@@Ha` decoded, but GPS state stuck at 1 and `@@Ge ff` (query) instead of `@@Ge 01`
- **Symptom:**
  - The HC12 decoded the date and fix correctly (`$1ED7` = 7), but the
    GPS state `$1F5A` stayed 1 forever.
  - The init burst showed `@@Ge ff` where Verbeure's S200 capture shows
    `@@Ge 01`.
- **Diagnosis:**
  1. Execution counters showed `gps_state_update` (33:B818) running and
     storing 1.
  2. Decoding its switch table by hand (helper 0x62A8 with inline table at
     33:B8C8) said fix 7 should give state 6.
  3. Re-reading the instruction before the switch, `F6 1E D7` was shown by
     Capstone as `ldaa $1ED7`. But **0xF6 is LDAB extended**, and the
     next instruction is `CMPB #7`.
- **Cause (Capstone bug 2):** the whole 0xF0–0xFB row (accumulator-B
  operations with extended addressing: SUBB, CMPB, SBCB, ANDB, BITB,
  LDAB, EORB, ADCB, ORAB, ADDB) is decoded as the accumulator-A
  instruction. 0xF3 (ADDD) and 0xF7 (TST) are right.
  - Found by a table-driven audit that decodes every page-1 accumulator
    opcode in all four addressing modes.
  - It affects every `LDAB $xxxx` in the firmware (196 sites), for
    example flag tests, state variables and leap fields.
- **Fix:** `FX_B_FIX` in `hcs12.py` and `hc12dis.py` rewrites the
  mnemonic and the register.
- **Confirmed:**
  - The init burst became exactly Verbeure's S200 capture:
    `@@Cf @@Gf 000a @@Aw 01 @@Bp 00 @@Ge 01 @@Gd 03`.
  - GPS state reached 8 and time-valid flags 0x18 were set in the valid
    scenario.
  - The Ghidra cross-check (chapter 9) agrees on every instruction.

### D8. Receiver never entered position hold
- **Symptom:** after the HC12 sent `@@Gd 01`, the state machine still saw
  a 3D-fix status.
- **Cause:** the simulator ignored `@@Gd`.
- **Fix:** the receiver status follows `@@Gd`: 1 → fix code 4 (position
  hold), otherwise 7.

### D9. Host query got no reply, then the CPU crashed into 0x0000
- **Symptom (a):** SBus packets sent on SCI1 got no answer.
- **Diagnosis (a):**
  1. Searched the code for the SBus magic `#$7FFE`. The packet parser
     31:93AA reads its bytes with 31:8355, which calls the **SPI**
     routine 34:8B0D at FPGA address 0x400.
  2. Its trigger flag `$18A8` is set by 31:94E2, called from the **timer
     ch2 ISR**.
  3. The reply path writes the mailbox (31:836C) and pulses PTP bit 7.
- **Cause (a):** wrong transport. Linux reaches the HC12 through the FPGA
  mailbox, not through SCI1. Also, the earlier stimulus had been firing
  ch2 once a second as if it were a second 1PPS.
- **Fix (a):** `fpga.py` mailbox plus doorbell; ch2 removed from the 1PPS
  stimulus.
- **Symptom (b):** the first mailbox query crashed at PC 0x0000 inside the
  printf formatter.
- **Diagnosis (b):** the trace ended at `jmp [d,pc]` (34:A68B), the
  formatter's conversion-character jump table.
- **Cause (b):** for PC-relative indexing with an **accumulator** offset,
  the emulator used Capstone's precomputed `offset_addr`, ignoring D.
- **Fix (b):** the address is the next instruction plus the accumulator.
- **Confirmed:** `33,32` → `0,0`, `1,0` → `GPS`, and so on for every
  module.

### D10. Speed
- **Profile (cProfile):** 40% of the time went on peripheral polling and
  interrupt checks after every instruction.
- **Fix:** batch 16 instructions per service. That doubled the speed.
- RAM-resident code (the bootloader) wasn't cached and ran about 50x
  slower. It is now cached, with write invalidation.

### D11. Flash mass erase
- **Symptom:** in the bootloader test, `E` (erase) produced three
  mass-erase commands, which the model only logged.
- **Cause:** the model ignored the block select. DG256 mass erase works
  per 64 KB block, chosen by FCNFG bits 1:0.
- **Fix:** `System.erase_all()` erases the selected block's 4 pages. Pages
  3E/3F are stored at their fixed addresses.
- The bootloader then sector-erases block 0 itself, around its own
  protected page.

### D12. Hand-assembly slip in the first patch draft
- **Symptom:** `tools/hc12dis.py` showed the patch's second instruction as
  `ldy $6608,pcr`.
- **Cause:** postbyte `C5` was used for `5,SP`. In the 5-bit offset form
  `rr0nnnnn`, SP is `rr = 10`, so it is `0x85`.
- **Fix:** `ED 85`.
- **Guard:** the patch is now always disassembled and compared with the
  expected instruction list as part of its verification (chapter 8).

### D13. Patch test B5 failed: the commanded reset never reached the HC12
- **Symptom:**
  - No `@@Cf` on the wire after the `1,18` reset command.
  - Host replies landed under the wrong query (`1,50` showed a `dtls`
    reply).
- **Cause (test harness):** the reset packet and a periodic query were
  posted to the FPGA mailbox in the same instant. The mailbox has one
  slot, so the second write overwrote the first. Linux's library guards
  each request/reply with a semaphore (`SymmSem` in `generalGetHC12Data`)
  and never does this.
- **Fix:** the harness host queues requests, keeps one in flight, and
  sends the next only after a reply or a 0.5 s timeout.
- **Confirmed:** B5 shows `@@Cf` at 20.02 s, the reply `OK`, and the
  expected recovery.

### D14. Ghidra cross-check compared 0 instructions
- **Cause:** `CompareDisasm.java` stopped at the `#` header line of
  `hc12-executed.txt` (a `NumberFormatException` outside the per-address
  try block).
- **Fix:** skip lines starting with `#`.
- **Re-run** on the saved project: `analyzeHeadless … -process
  ChronosHc12.linear.bin -readOnly -postScript CompareDisasm.java …`.

### D15. Ghidra decompiled the conditional `@@Gb` gate backwards
- **Symptom:** Ghidra's C for the new routine said "append `@@Gb` if
  tm_year > 125", the opposite of the intended "if tm_year < 126".
- **Diagnosis:**
  1. A unit test, `emulator/tests/gb_routine_unit_test.py`, stepped the
     routine in the emulator for seven tm_year values. It appended for
     0, −1900, 112 and 125, and skipped for 126, 127 and 200, as
     designed.
  2. The CPU12 manual defines `BGE` as N ⊕ V = 0.
  3. Ghidra's `HCS_HC12.sinc` defines `BGE` and `LBGE` with
     `(N ^ V) == 1`, which is the `BLT` condition.
- **Cause:** a bug in Ghidra 12.2's HCS12 language, not in the patch.
- **Consequences:**
  - Every `BGE` in Ghidra's decompiled C is inverted: 27 sites in 20
    functions of the original firmware (chapter 3 lists them).
  - It also explains the earlier `@@Gj` disagreement (§11.6), which had
    been put down to the `BRN` skip idiom.
- **Fix:** none in Ghidra (it would mean editing the local install;
  chapter 3 says how). The documents now say to read `BGE` sites from
  the listing.
- **Why the decode cross-check (chapter 9) didn't catch it:** it compares
  mnemonics and lengths, and Ghidra's mnemonic is right. Only the p-code
  semantics are wrong.

## Reusable diagnostic techniques
- **Trace ring buffer** (`cpu.trace` with a `collections.deque`) plus a
  stop condition (PC < 0x4000, illegal PPAGE, SP out of range, an EmuError
  opcode).
- **Hooks by banked PC** (`run(..., hooks={0x33B468: fn})`) to log
  function arguments, e.g. who builds which GPS frame and the length and
  buffer passed to the TX queue.
- **Execution counters** at chosen addresses, to check whether a branch is
  ever taken.
- **RAM write watchpoints** (`System.watch`) to find which code writes a
  variable (the leap record writers, chapter 7).
- **Static/dynamic cross-checks:** emulator decode vs static listing vs
  Ghidra (chapter 9).
