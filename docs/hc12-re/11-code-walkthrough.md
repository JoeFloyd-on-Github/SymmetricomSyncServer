# 11. Code walkthrough: listing, Ghidra C and emulator, side by side

This chapter takes the functions that matter for the week-rollover fault
and shows each in all three views:
- **Listing:** `ghidra/export/hc12-listing.txt`, from `tools/hc12dis.py`
  (Capstone plus the fixes in chapter 6). Addresses are banked `PP:AAAA`.
- **Ghidra C:** `ghidra/export/ChronosHc12.linear.bin.c`. Its addresses
  are linear (chapter 3).
- **Emulator:** what the function was seen to do at run time, with the
  run or test that shows it.

Where the views disagree, the chapter says which one is right and how
that was settled.

How to find a function in each file:

```bash
F=ghidra/export
awk '$1>="33b617:" && $1<="33b818:"' $F/hc12-listing.txt              # listing, by banked range
awk -v n=gps_ha_handler '/^\/\/ ---- /{p=($3==n)} p' $F/ChronosHc12.linear.bin.c   # Ghidra C, by name
```

Names come from `ghidra/hc12-labels.txt`. A banked address `PP:AAAA` in
the 0x8000–0xBFFF window is linear `PP<<14 | (AAAA & 0x3FFF)`. For
example, 33:B617 is linear 0xCF617.

| § | Function | Banked | Linear | Role |
|---|---|---|---|---|
| 11.1 | `isr_tc0_1ms_tick` | 3E:4077 | 0xF8077 | 1 ms tick; drives the GPS TX pump |
| 11.2 | `gps_tx_queue` / `gps_tx_pump` | 34:8AA8 / 34:8A7E | 0xD0AA8 / 0xD0A7E | Single-frame GPS transmit queue |
| 11.3 | `@@Bp` sender (hook site) | 33:BE21… | 0xCFE21… | Where the patch hooks in |
| 11.4 | `gps_ha_handler` | 33:B617 | 0xCF617 | Decodes `@@Ha`; continuity gate; date check |
| 11.5 | `gps_time_accept` | 33:9BF3 | 0xCDBF3 | Sets "GPS time valid" |
| 11.6 | `gps_gj_handler` | 33:BFB6 | 0xCFFB6 | Leap direction from `@@Gj` (**Ghidra wrong: its `BGE` bug**) |
| 11.7 | `gps_state_update` | 33:B818 | 0xCF818 | Fix code → GPS state (switch table) |
| 11.8 | Host doorbell, poll, packet reader | 3E:4134, 31:94E2, 31:94E8, 31:93AA | 0xF8134, 0xC54E2, 0xC54E8, 0xC53AA | Linux → HC12 requests |
| 11.9 | `leap_compute_wnlsf` | 34:8616 | 0xD0616 | Leap event from `@@Co` |

---

## 11.1 The 1 ms tick ISR (timer channel 0)

**Ghidra C**, shortened:
```c
  ms_counter = ms_counter + 1;  if (999 < ms_counter) ms_counter = 0;
  ... PTT bit 1 debounce counter $1B0D ...
  DAT_00004e = 1;                      /* TFLG1 = 1: clear the ch0 flag */
  f_3390b1(); ... f_338b31(); f_338d28();
  if ((ms_counter & 1) != 0) gps_tx_pump();   /* one GPS byte every 2 ms */
  f_3489c8();
```
- **Listing:** the same calls in the same order. The vector is reached
  through the jump table at 0x4000 (`jmp $4077`).
- **Emulator:** this is the ISR whose missing stimulus stopped all GPS
  output (chapter 6, D2).
  - Ch0 is an input capture clocked by an external 1 kHz signal. The
    emulator fires `timer.capture(0)` every 1 ms.
  - At 9600 baud a byte takes 1.04 ms, so one byte every 2 ms never
    overruns the transmitter.
  - In every run, frames leave at that rate, for example a 25-byte
    `@@Bp`+`@@Gb` pair in about 50 ms.

## 11.2 The GPS transmit queue

**Listing** for `gps_tx_queue` (34:8AA8):
```
348aa8: 39       pshc            ; save CCR
348aa9: 1410     orcc #16        ; SEI: interrupts off
348aab: 3b       pshd            ; keep D (= frame length)
348aac: fc14d3   ldd $14d3       ; gps_tx_count: sets Z if queue empty
348aaf: 3a       puld            ; D = length again (flags unchanged)
348ab0: 260d     bne $8abf       ; busy -> return 1
348ab2: 7c14d3   std $14d3       ; count = length
348ab5: ec84     ldd 4,s         ; frame pointer (stack argument)
348ab7: 7c14d5   std $14d5       ; gps_tx_ptr
348aba: cc0000   ldd #0          ; return 0 = queued
348abd: 2003     bra $8ac2
348abf: cc0001   ldd #1
348ac2: 38       pulc            ; restore interrupts
348ac3: 0a       rtc
```

**Ghidra C:**
```c
bool gps_tx_queue(undefined2 param_1 /* D: length */, undefined2 param_2 /* stack: ptr */)
{ sVar1 = gps_tx_count;
  if (sVar1 == 0) { gps_tx_count = param_1; gps_tx_ptr = param_2; }
  return sVar1 != 0; }
```

**`gps_tx_pump`** (34:8A7E): if `gps_tx_count` is non-zero and SCI0SR1
TDRE (bit 7 of `$CC`) is set, it decrements the count and writes
`*gps_tx_ptr++` to SCI0DRL (`$CF`).

**All three views agree.** Two facts here shaped the patch (chapter 8):
- **The queue holds one frame.** A second frame can't be queued until the
  first has gone. So the patch doesn't queue `@@Gb` separately. It
  appends `@@Gb` to the caller's frame, which is still in the
  `gps_tx_buf` buffer at `$1F32`, and queues the combined bytes.
- **The calling convention:** D = length, pointer at `4,s` (after the
  `CALL`'s 3-byte return address and the `PSHC`). In the patch routine,
  which has no `PSHC`, the same pointer is at `5,s` after its own `PSHD`:
  2 bytes of D plus 3 bytes of return address. The patch reads it there.

## 11.3 The `@@Bp` sender: hook site

**Listing**, original image:
```
33be29: ce1f32     ldx #$1f32        ; gps_tx_buf
33be2c: 34         pshx
33be2d: 198a       leay 10,s
33be2f: b764       tfr y,d
33be31: 4ab46833   call $b468,$33    ; gps_build_msg -> frame in $1F32, length on stack
33be35: 1b8a       leas 10,s
33be37: 04640e     tbne d,$be48      ; build failed -> return
33be3a: cc1f32     ldd #$1f32
33be3d: 3b         pshd              ; argument 2: pointer
33be3e: ec82       ldd 2,s           ; argument 1: length
33be40: 4a8aa834   call $8aa8,$34    ; gps_tx_queue     <-- patched to CALL $6600,$34
33be44: 1b82       leas 2,s
```

**Patched image**, Ghidra's disassembly
(`ghidra/export/gb-bp/patch-ghidra-disasm.txt`):
```
cfe40 4 CALL 0x6600, 0x34
fa600 1 PSHD                   ; save length
fa601 2 LDY 0x5, SP            ; frame pointer
fa603 2 LEAY D, IY             ; Y = end of frame
fa605 3 LDX #0x6620            ; the stored @@Gb frame
fa608 2 LDAB #0x11             ; 17 bytes
fa60a 4 MOVB 0x1, IX+,0x1, IY+ ; copy loop
fa60e 3 DBNE B,0x0fa60a
fa611 1 PULD                   ; D = length
fa612 3 ADDD #0x11             ; + 17
fa615 3 JMP 0x8aa8             ; tail-jump into gps_tx_queue (PPAGE 0x34 still set)
```

- **Why `@@Bp`:** it is sent at power-up, after every reset of the
  receiver, and every 8 s. Chapter 8 has the timing evidence.
- **Ghidra and the final `JMP`:** Ghidra shows the `JMP 0x8aa8` with the
  PPAGE of the patch's own page. At run time PPAGE is still 0x34, set by
  the `CALL ...,$34`, so the jump lands in `gps_tx_queue`. Only the
  emulator shows this directly (chapter 9).
- **Emulator:** the wire shows `@@Bp 00` immediately followed by
  `40 40 47 62 0B 1D 07 EA 00 00 00 00 00 00 DE 0D 0A` (`@@Gb` for
  2026-11-29). This is check 3 of test B1. The `gps_tx_queue` return
  value is 0, so the caller's `tbne`/status path is unchanged.

## 11.4 `gps_ha_handler` (33:B617): the `@@Ha` decoder

This is the function that decides whether a receiver date is believed.
It has three stages.

### Stage 1: copying the message (33:B617–33:B710)
- Position, status and UTC bytes are copied out:
  - `ha_fix_code` (`$1ED7`) = status byte 127 bits 7:5;
  - `ha_utc_valid` (`$1F27`) = byte 139 bit 0;
  - `ha_leap_offset` (`$1F28`) = byte 139 bits 7:2.
- The date and time go into a C `struct tm` at `$1E89` (see the table
  below).

| `struct tm` field | Address | Computed as | Listing |
|---|---|---|---|
| `tm_sec` | `$1E89` | byte 8, sign-extended | `e608 / b715 / 7e1e89` |
| `tm_min` | `$1E8B` | byte 7 | `e607 / b716 / 7d1e8b` |
| `tm_hour` | `$1E8D` | byte 6 | `e606 / b716 / 7d1e8d` |
| `tm_mday` | `$1E8F` | byte 3 | `e603 / b716 / 7d1e8f` |
| `tm_mon` | `$1E91` | byte 2 − 1 | `e602 / b716 / 03 (dey) / 7d1e91` |
| `tm_year` | `$1E93` | bytes 4–5 − 1900 | `ec04 / 83076c / 7c1e93` |

`TFR B,Y` sign-extends (chapter 6, D6). So a zeroed month becomes
`tm_mon` = −1 and a zeroed year becomes −1900. Ghidra shows the same
thing with `(char)` casts.

### Stage 2: the continuity gate (33:B71E–33:B75E)

**This stage is newly documented here; earlier notes missed it.**

```
33b71e: 721ea2   inc $1ea2        ; expected = previous seconds + 1
33b721: f61ea2   ldab $1ea2
33b724: c13c     cmpb #60
33b726: 2503     bcs $b72b
33b728: 7a1ea2   staa $1ea2       ; (A = 0) wrap 60 -> 0
33b72b: f61ea2   ldab $1ea2       ; D = 00:expected
33b72e: bc1e89   cpd $1e89        ; == tm_sec ?
33b731: 2605     bne $b738
33b733: 721ea1   inc $1ea1        ;   yes: run counter + 1
33b736: 2003     bra $b73b
33b738: 7a1ea1   staa $1ea1       ;   no: run counter = 0
33b73b: f61e8a   ldab $1e8a       ; remember this second
33b73e: 7b1ea2   stab $1ea2
33b741: f61ea1   ldab $1ea1
33b744: c104     cmpb #4
33b746: 2304     bls $b74c        ; run <= 4 -> "not yet continuous"
33b748: 6a82     staa 2,s         ;   flag_discontinuous = 0
33b74a: 2012     bra $b75e
33b74c: 42       inca
33b74d: 6a82     staa 2,s         ;   flag_discontinuous = 1
33b74f: ...      jsr $6103        ;   $1E74:$1E76 += 1 (32-bit counter)
```

**Ghidra C:**
```c
  DAT_0f5ea2 = DAT_0f5ea2 + 1;  if (0x3b < DAT_0f5ea2) DAT_0f5ea2 = 0;
  if (DAT_0f5ea2 == ha_tm_sec) DAT_0f5ea1++; else DAT_0f5ea1 = 0;
  DAT_0f5ea2 = (byte)ha_tm_sec;
  if (DAT_0f5ea1 < 5) { DAT_0f5e74:76 = rt_inc32(); }
  ...
  if ((DAT_0f5ea1 >= 5 && !bad_date) && gps_state == 8) gps_time_accept();
```

**What it means:** GPS time is accepted only after the receiver has sent
**5 consecutive `@@Ha` messages** whose seconds increase by exactly 1.
Any skipped or repeated second restarts the count.

**Emulator** (`emulator/tests/ha_continuity_test.py`, output in
`analysis/emulation-runs/ha-continuity-test.txt`):

| Run | `@@Ha` rate | Time accepted? | First accepted | Run counter `$1EA1` | Non-continuous count `$1E76` |
|---|---|---|---|---|---|
| steady | every 1 s | yes (0x18) | t = 8.5 s | 37 | 5 (start-up only) |
| gapped | every 2 s | **never** | — | 0 | 18 |

In both runs `gps_state` = 8 and there were no bad dates, so the gate
alone made the difference.

**Why this matters:**
- A wrapped receiver still sends continuous seconds, so the gate doesn't
  catch a rollover.
- The gate also means `@@Ha` must keep coming at 1 Hz. The patch
  doesn't touch `@@Ha`, and test B1 checks that the seconds keep
  advancing after the `@@Gb` echoes.

### Stage 3: the date range check (33:B760–33:B7F4)
```
33b760: fc1e91 8c000b 2e28   tm_mon  > 11  -> bad
33b768: fc1e8f 8c001f 2e20   tm_mday > 31  -> bad
33b770: fc1e93 8c0066 2d18   tm_year < 102 -> bad     (before 2002)
33b778: fc1e8d 8c0017 2e10   tm_hour > 23  -> bad
33b780: fc1e8b 8c003b 2e08   tm_min  > 59  -> bad
33b788: fc1e89 8c003c 2f64   tm_sec  <= 60 -> good (branch to 33:B7F4)
33b790: bad: flag_bad = 1; $1E78:$1E7A += 1; copy struct tm to $23BB..; $23B7:$23B9 += 1
33b7f4: if (flag_discontinuous | flag_bad) == 0 and gps_state == 8: CALL gps_time_accept
```

**Ghidra C:**
```c
  if ((((0xb < ha_tm_mon) || (0x1f < ha_tm_mday)) || (ha_tm_year < 0x66)) || ...) {
    bVar11 = true;  ha_bad_date_count = rt_inc32();  ... DAT_0f63bb = ha_tm_sec; ...
  }
```

**Agreement:**
- The listing and Ghidra agree on every compare. All the compares are
  signed (`bgt`/`blt`), which is why a month of −1 isn't caught by
  "month > 11" but the year of −1900 is caught by "year < 102".
- In the emulator:
  - the zeroed date is rejected every second (test A1: `baddates`
    climbs, `tflags` 0);
  - 2013 is accepted (A2);
  - 2007 is accepted (the 300 s rollover run).
- Note that a zero day of month (`tm_mday` = 0) is **not** rejected.
  The check has no lower bounds except for the year.

**Ghidra's limits here:**
- The `rt_inc32` calls (32-bit increments through the stack) decompile
  as `uVar13 = …; uVar12 = rt_inc32();` with the high word lost. The
  listing shows the real `ldd lo / ldx hi / jsr $6103 / std lo / stx hi`
  pattern.
- The bad-date copy to `$23BB` is shown, but the struct isn't
  recognised as one.

## 11.5 `gps_time_accept` (33:9BF3)
```
339bf3: 1c236c18 bset $236c, #24
339bf7: 0a       rtc
```
Ghidra: `DAT_0f636b._1_1_ |= 0x18;`, which is the same byte (`$236C`)
reached through a word at `$236B`.

- **Emulator:** `$236C & 0x18` is 0x18 in every case where Linux then
  reports a valid date (B1–B5, C0/C1), and 0 in A1.
- The 0x18 bits are what the rest of the firmware tests before it uses
  GPS time. Chapter 7 lists where they are read.

## 11.6 `gps_gj_handler` (33:BFB6): where Ghidra's C is wrong

**Listing:**
```
33bfb6: 3b         pshd
33bfb7: b745       tfr d,x          ; X = frame (at "Gj")
33bfb9: e602       ldab 2,x         ; p0 = present leap count
33bfbb: e103       cmpb 3,x         ; p1 = future leap count
33bfbd: 2601       bne $bfc0
33bfbf: 8fe608     cps #$e608       ; skip trick: if equal, skip the next 2 bytes
33bfc0: e608       ldab 8,x         ; (if different: B = byte 8)
33bfc2: b714       tfr b,d ; nega ; negb ; sbca #0 ; std $208d
33bfcb: e603       ldab 3,x         ; p1
33bfcd: e102       cmpb 2,x         ; vs p0
33bfcf: 2f04       ble $bfd5
33bfd1: c601       ldab #1          ; p1 > p0  -> 1 (insertion pending)
33bfd3: 2006       bra $bfdb
33bfd5: 2c03       bge $bfda        ; p1 == p0 -> to $bfda
33bfd7: c602       ldab #2          ; p1 <  p0 -> 2 (deletion pending)
33bfd9: 21c7       brn $bfa2        ; "branch never": a 2-byte skip of the C7 below
33bfda: c7         clrb             ; (p1 == p0 enters here) -> 0
33bfdb: 87         clra
33bfdc: 7c1e83     std $1e83        ; gj_pending_dir
```

**Ghidra C** (with the warning "Instruction at (RAM,0x0cffda) overlaps
instruction at (RAM,0x0cffd9)"):
```c
  if (*pcVar2 < *pcVar1)      bVar4 = 1;   /* p0 < p1 */
  else if (*pcVar1 < *pcVar2) bVar4 = 0;   /* p1 < p0   -- wrong */
  else                        bVar4 = 2;   /* p1 == p0  -- wrong */
  gj_pending_dir = bVar4;
```

**The cause: a bug in Ghidra's HCS12 processor definition** (found
2026-11-29, while checking the conditional `@@Gb` patch, chapter 8):
- In Ghidra 12.2's
  `Ghidra/Processors/HCS12/data/languages/HCS_HC12.sinc`, `BGE` (0x2C)
  and `LBGE` (0x18 0x2C) are defined as
  `if (($(N) ^ $(V)) == 1) goto …`.
- That is the `BLT` condition. The CPU12 manual defines `BGE` as
  "branch if N ⊕ V = 0".
- So every `BGE` in Ghidra's decompiled C is **inverted**.
- Here, the `bge $bfda` at 33:BFD5 is shown as taken when p1 < p0
  instead of when p1 == p0. That swaps the 0 and 2 results exactly as
  in the table below.
- **The `BRN` skip isn't the cause.** The first version of this section
  blamed it. Ghidra's "overlaps instruction" warning comes from the
  `BRN` (opcode 0x21, which takes the `CLRB` byte 0xC7 as its offset),
  but both paths are decoded correctly.

The full list of affected code is in chapter 3, "Known Ghidra bug:
BGE". It covers 27 `BGE` sites in 20 functions, including
`leap_compute_wnlsf` and `leap_pending_dir_gps`.

**Emulator, which settles it** (`emulator/tests/gj_direction_test.py`,
output in `analysis/emulation-runs/gj-direction-test.txt`): the
simulated receiver's `@@Gj` was set to each case, and `$1E83` was read
after the HC12 polled `@@Gj` at t = 9.5 s.

| p0 → p1 | Listing predicts | Ghidra C predicts | Emulator `$1E83` |
|---|---|---|---|
| 18 → 19 | 1 | 1 | **1** |
| 18 → 17 | 2 | 0 | **2** |
| 18 → 18 | 0 | 2 | **0** |

**Lessons:**
- The listing is right; read this handler from the listing, not from
  Ghidra.
- This matters for the leap-alarm question: "equal counts" means "no
  leap pending" (0), not 2.
- **Never trust a signed "greater or equal" in Ghidra's HCS12 C** until
  the Ghidra bug is fixed. Every `BGE`/`LBGE` site must be read from the
  listing (chapter 3 lists them).
- The "overlaps instruction" warning (13 functions in this export,
  `grep -c "overlaps instruction" ghidra/export/ChronosHc12.linear.bin.c`)
  marks the `CPS`/`BRN` skip idioms. Those are worth a second look, but
  on their own they didn't cause a wrong result in any function checked
  so far.

## 11.7 `gps_state_update` (33:B818): fix code → GPS state
- **Listing:**
  - `ldab $1ed7` (`ha_fix_code`; this is one of the 196 `LDAB ext` sites
    Capstone mis-decodes, chapter 6 D7);
  - `jsr $62a8` (`rt_switch`);
  - then an inline table at 33:B8C8.
  - Hand-decoded, the table gives: fix 0, 1 → 1; 2 → 3; 3 → 2;
    4 → 7; 5 → 4; 6 → 5; 7 → 6.
  - States 5–7 then become 8 if `$1ED9` is clear and the leap byte isn't
    32.
- **Ghidra C:** the function decompiles, but the switch is hidden inside
  the `rt_switch` call, with several "Removing unreachable block"
  warnings. Ghidra doesn't know `rt_switch` reads the table that follows
  the call. So Ghidra **cannot** answer "which state does fix 7 give?".
- **Emulator:**
  - `gps_state` reaches 8 in every run with a healthy fix;
  - position hold (`@@Gd 01` → fix 4) also reaches 8;
  - after 20 s without `@@Ha`, the state drops to 0 (test B4: the
    receiver is silent from t = 40 s).

  That matches the hand-decoded table. Before the D7 fix, the emulator
  read `$1ED7` with the wrong instruction and stayed in state 1. That
  wrong behaviour is what exposed the Capstone bug.

## 11.8 The host side: doorbell, poll, packet reader
**Listing:**
```
004134: 1d025820  bclr $0258,#$20   ; PTP bit 5 low
004138: 1c025820  bset $0258,#$20   ;          high
00413c: 1d025820  bclr $0258,#$20   ;          low   (pulse back to the FPGA)
004140: 4a94e231  call $94e2,$31    ; host_doorbell: $18A8 = 1
004144: c604 5b4e ldab #4 / stab $4e ; clear the TC2 flag
004148: 0b        rti
3194e8: f618a8    ldab $18a8        ; host_poll (main loop)
3194eb: 270e      beq  $94fb
3194ed: 4a93aa31  call $93aa,$31    ; host_read_packet (SPI reads of FPGA 0x400..)
3194f1: 044104    tbeq b,$94f8
3194f4: 4a944831  call $9448,$31    ; dispatch the command, write the reply
3194f8: 7918a8    clr  $18a8
```

**Ghidra C:**
- `isr_tc2_host_doorbell`: `PTP &= 0xdf; PTP |= 0x20; PTP &= 0xdf; host_doorbell();`
- `host_poll`: `if (host_msg_pending) { if (host_read_packet()) f_319448(); host_msg_pending = 0; }`
- `host_read_packet`: `fpga_read(); if (DAT_0f58a9 == 0x7ffe) { … if (len < 0xc9) { copy len bytes to $18B2 …; return 1; } }`

**Agreement:**
- The listing and Ghidra agree.
- **The emulator:**
  - **Wiring:** `fpga.py` raises TC2 when the host writes the mailbox.
    `host.py` builds packets exactly as Linux's `GenSbusPacket` does
    (chapter 12).
  - **Result:** every module answered, e.g. `1,0` → `GPS` and `33,32` →
    leap offset and pending flag.
- **Limits:**
  - The payload limit is 200 bytes (`len < 0xc9`).
  - There is one mailbox slot, so overlapping requests overwrite each
    other. That is why the test harness serialises requests the way the
    Linux library does (chapter 6, D13).

## 11.9 `leap_compute_wnlsf` (34:8616)
- **Listing:**
  - It reads `@@Co` fields from `$208F+`: ΔtLS `$20A1`, WN_LSF `$20A4`,
    DN `$20A5`, ΔtLSF `$20A6`.
  - It computes weeks = (WN_LSF − current week) mod 256, folded to
    ±127. Then the event time is weeks × 604800 + DN × 86400, using the
    32-bit runtime helpers.
- **Ghidra C:** the arithmetic is visible, but each 32-bit multiply and
  add is a helper call on stack temporaries, so the formula has to be
  rebuilt by hand. Chapter 7 gives the rebuilt version.
- **Emulator:**
  - With a valid `@@Co` (ΔtLS = ΔtLSF = 18, last event 2016-12-31), Linux
    reads `1,106` = `dtls 18 dtlsf 18` and `1,107` = the 2016-12-31
    event.
  - With a zeroed `@@Co` (GT-8036 after rollover), both are 0.
  - With the patch, the GT-8036 sends valid UTC data again (test B1:
    `dtls 18 dtlsf 18`).
- **Not exercised:** a future leap event (WN_LSF ahead of now), and
  the Linux-side leap configuration (chapter 12). Both are open items
  for the spurious leap alarm.

## Summary: which view to trust for what

| Question | Best view | Why |
|---|---|---|
| Exact instruction and byte layout | Listing (with the chapter 6 fixes) | Matches every executed instruction (chapter 9) |
| Overall structure, data flow, arguments | Ghidra C | Fastest to read; names from the labels file |
| Switch tables (`rt_switch`), pointer dispatch | Emulator, then hand-decoding | Ghidra can't follow them |
| Any signed `>=` branch (`BGE`/`LBGE`) | Listing, then the emulator | Ghidra 12.2 inverts it (§11.6, chapter 3) |
| Code with `CPS`/`BRN` skip idioms | Listing | Overlapping decodes; check by hand |
| 32-bit arithmetic | Listing | Ghidra loses the high word in `rt_inc32` |
| What actually happens with a given receiver or host | Emulator | The only dynamic view |
