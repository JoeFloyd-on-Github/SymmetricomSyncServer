# 8. The `@@Gb` patch: design, build, verification

**Goal:** make the S350's HC12 send the Motorola `@@Gb` (set date/time
estimate) command to the GPS receiver. A Furuno receiver given a date
hint re-centres its 1024-week window on it. That fixes:
- the original GT-8036's zeroed date after 2022-09-18;
- the installed GT-8736's wrapped date after 2032-08-15.

This is the software fix "S1" in `analysis/fix-options.md`. It reproduces
what Alex Forencich reported for his S350 (time-nuts, May 2024) and what
Verbeure's interposer does on the S200.

**Status:**
- Built, statically verified, and tested in the emulator against
  simulated receivers that reproduce the defect.
- Flashed through the emulated HC12 bootloader with `hc12downld`'s
  protocol.
- **Not yet run on real hardware.** See 8.7 before flashing anything.

## 8.1 Where to hook
The HC12 builds each GPS command into a 40-byte buffer at `$1F32`, then
calls `gps_tx_queue` (34:8AA8) with D = frame length and the buffer
pointer on the stack. There are ten such call sites, one per command
sender. Two are candidates:

| Hook | Call site | When the HC12 sends that frame | Covers |
|---|---|---|---|
| **`bp` (default)** | 33:BE40, `@@Bp` sender | after `@@Cf` at power-up; after a Linux-commanded receiver reset (`@@Cf`, `@@Bp`); every 8 s; every second while the receiver is silent | power-up, commanded reset, receiver-only reset; hint refreshed every 8 s |
| `gd` | 33:B9AA, `@@Gd` sender | in the power-up burst (`@@Gd 03`), and once more about 8 s later | power-up only (Verbeure's injection point) |
| `both` | both sites | | |

The `gd`-only hook was the first design. Testing showed the HC12 never
re-sends `@@Gd` after a receiver reset (tests B4/B5). That is why `bp` is
the default.

## 8.2 The code
Two versions exist (`--mode`):
- **`conditional`** is the default since 2026-11-29 (§8.2a).
- **`always`** is the first version, described in this section.

Both add 49 bytes at **0x6600** in fixed flash page 0x3E. That
area is unused: the original image ends at 0x6536, and nothing references
0x6537–0x7FFF (`tools/gb_patch.py` checks for overlap). The hook is
redirected from `CALL $8AA8,$34` to `CALL $6600,$34`.
- Using page **0x34** in the new CALL matters. CALL loads PPAGE = 0x34
  before jumping to the fixed address 0x6600. The routine can therefore
  finish with a plain `JMP $8AA8`, landing in 34:8AA8 with the caller's
  original CALL frame on the stack. `gps_tx_queue`'s `RTC` then returns
  straight to the sender, as before.

```
6600  3B           PSHD             ; save frame length (8); buffer ptr now at 5,SP
6601  ED 85        LDY  5,SP        ; Y = buffer ($1F32)
6603  19 EE        LEAY D,Y         ; Y = buffer + length = end of the frame just built
6605  CE 66 20     LDX  #$6620      ; X = @@Gb frame in flash
6608  C6 11        LDAB #17
660A  18 0A 30 70  MOVB 1,X+,1,Y+   ; append 17 bytes
660E  04 31 F9     DBNE B,$660A
6611  3A           PULD             ; D = 8
6612  C3 00 11     ADDD #17         ; D = 25 bytes to send
6615  06 8A A8     JMP  $8AA8       ; PPAGE = 34 -> 34:8AA8 queues both frames, RTC to the sender
6618  FF x 8                        ; padding
6620  40 40 47 62 0B 1D 07 EA 00 00 00 00 00 00 DE 0D 0A
                                    ; "@@Gb" 11/29/2026 00:00:00, GMT offset +00:00, checksum DE, CR LF
```

- **Buffer bounds:** the 8-byte frame plus 17 bytes is 25 bytes, inside
  the 40-byte buffer, which the builder is told is 40 (`LDAB #40`).
- **The ch0 ISR pump** sends any length, one byte every 2 ms, so the
  receiver gets the hooked frame and then `@@Gb` back to back (about
  50 ms in total).
- **Hint date:** it is fixed when the image is built (`--hint-date`). A
  receiver resolves dates within ±512 weeks of the hint. With 2026-11-29
  that is good until about 2036-08. Rebuild with a later date before then.
  Deriving the hint from the HC12's own calendar would remove this limit,
  but the calendar is only valid once Linux has set it; left as a
  possible refinement.

## 8.2a Conditional mode (default): send the hint only while the date is bad

**Why:** the owner asked what a *wrong* date in `@@Gb` does to a receiver
that is already locked. The `always` version sends 2026-11-29 00:00:00
every 8 s, forever.
- Furuno documents `@@Gb` as re-centring the ±512-week window (chapter
  13, correction box).
- Verbeure's interposer sends its fixed date only at power-up, when the
  host sends `@@Gd`.
- Nothing documents what a *Furuno* receiver does with a repeated wrong
  time while locked.
  - Motorola's own VP Oncore reference says its time and date set
    commands are **ignored while at least one satellite is tracked**
    (`docs/datasheets/oncore-vp-command-reference.md`).
  - The M12+ User's Guide says the same for `@@Gb` itself: it is an
    initial estimate and is **ignored while at least one satellite is
    tracked** (p. 140, `docs/datasheets/m12plus-users-guide-gb-cf.md`).
  - Furuno's GT-87 protocol says time setting is ignored once the time
    is decided from the satellites, but the rollover *era* is still
    accepted. It also asks for the set date to be within ±1 year of the
    true date (`docs/datasheets/furuno-gt87-pfec-protocol.md`).
  - So for a receiver that follows these documents, a repeated hint
    can't move a locked receiver's time. But a hint more than about a
    year off could still change the era. Furuno's M12-mode behaviour isn't
    documented either way. If it took the hint as its clock even briefly, the HC12 would
  accept a wrong date between hints. Suite case D1 shows this with a
  worst-case receiver model.

**Rule:** append `@@Gb` only when the year of the last `@@Ha` the HC12
decoded is before the hint year. That is `tm_year` at `$1E93`, signed,
year − 1900; it is written by `gps_ha_handler` before its range check
(§11.4).

| Situation | `tm_year` | Hint sent? |
|---|---|---|
| Power-up, before any `@@Ha` | 0 (the C runtime zeroes RAM `$1300–$278F`; table at `$4368`/`$436A`) | yes |
| GT-8036 with an expired window (zeroed date) | −1900 | yes |
| Receiver wrapped back 1024 weeks (e.g. GT-8736 after 2032-08-15) | about 112–113 | yes |
| Receiver reporting the right date (any date ≥ the hint year) | ≥ 126 | **no** |
| Receiver restarts later and loses the hint | its bad date comes back | yes, at the next hooked frame |

**Code** (only the first three instructions are new; the rest is the
`always` routine moved up by 8 bytes):

```
6600  FE 1E 93     LDX  $1E93       ; tm_year of the last @@Ha (D = frame length is kept)
6603  8E 00 7E     CPX  #126        ; hint year - 1900 (from --hint-date)
6606  2C 15        BGE  $661D       ; year >= hint year: no hint, go straight to JMP $8AA8
6608  3B           PSHD             ; --- same append code as 8.2 ---
6609  ED 85        LDY  5,SP
660B  19 EE        LEAY D,Y
660D  CE 66 20     LDX  #$6620
6610  C6 11        LDAB #17
6612  18 0A 30 70  MOVB 1,X+,1,Y+
6616  04 31 F9     DBNE B,$6612
6619  3A           PULD
661A  C3 00 11     ADDD #17
661D  06 8A A8     JMP  $8AA8       ; both paths: queue the frame (with or without @@Gb)
6620  40 40 47 62 0B 1D 07 EA 00 00 00 00 00 00 DE 0D 0A   ; @@Gb frame, unchanged
```

- The routine is exactly 32 bytes, so the frame stays at 0x6620. The
  patch is still 49 bytes in total.
- **Registers:** X is free, because the append path already overwrote
  it. D (the length) and the stack are untouched on the skip path.
- **Hint age (open issue):** Furuno's GT-87 protocol asks for a set
  date within ±1 year of the true date. The rollover notice shows a
  ±512-week window.
  - A fixed 2026-11-29 hint is within Furuno's stated limit only until
    about 2027-11-29.
  - It probably works beyond that, but that isn't guaranteed.
  - A **rolling hint** would remove the issue: for example, the HC12's
    last accepted GPS date saved in its EEPROM and used as the next
    hint. That isn't implemented.
- **Assumption:** the hint date is not later than the real date. Build
  with the build date or earlier. Replay R2 (chapter 13) shows what
  happens otherwise: the hint is sent every 8 s, which is the `always`
  behaviour.
- **Threshold:** the hint year, not 2002. Any receiver date earlier than
  the image's own hint must be wrong, and a 1024-week wrap is always
  about 19.6 years early.
- **What's left at power-up:** one hint at power-up is unavoidable,
  because the HC12 has no date yet. Verbeure's interposer has the same
  exposure.
- **Remaining gap after a receiver-only restart that loses the hint:**
  - With the original version, the hint followed at the next `@@Bp`.
  - With this version it follows at the next `@@Bp` *after* the
    receiver's first bad date: at most 8 s later.
  - Either way, a wrapped (not zeroed) date can briefly pass the HC12's
    checks in that window (§11.4 needs only 5 consecutive seconds).

## 8.3 Building it

```bash
for h in bp gd both; do
  python3 tools/gb_patch.py firmware/s350/var/hc12/ChronosHc12.sx firmware/patched/ChronosHc12-gb-$h.sx --hook $h
done
```

```bash
python3 tools/gb_patch.py firmware/s350/var/hc12/ChronosHc12.sx firmware/patched/ChronosHc12-gb-bp-always.sx --hook bp --mode always
```

`tools/gb_patch.py`:
1. Rewrites the S2 record holding each hook site, checking first that the
   original bytes are `4A 8A A8 34`.
2. Appends new 32-byte S1 records for 0x6600–0x6630 before the S9
   record.
3. Recomputes every changed record's checksum and keeps the file's line
   endings.

**Results** (hint 2026-11-29):

| Image | Mode | MD5 | Changed bytes |
|---|---|---|---|
| `ChronosHc12-gb-bp.sx` (**recommended**) | conditional | `5927a10504d64fe376ba993f9760daa9` | 49 new + 2 at 33:BE41–BE42 |
| `ChronosHc12-gb-gd.sx` | conditional | `0764f98a40c09f43c001cc958cf58ac0` | 49 new + 2 at 33:B9AB–B9AC |
| `ChronosHc12-gb-both.sx` | conditional | `daf2ab7f373f1b5b91303239f9b023b7` | 49 new + 4 |
| `ChronosHc12-gb-bp-always.sx` | always | `5b857e5bd227c9a3d4b18c78ddc7fc9c` | 49 new + 2 |

The `always` MD5s are those of the first version:
- `bp` `5b857e5b…` (the same file, now named `-bp-always`);
- `gd` `14ca4c9f…`;
- `both` `48737aab…`.

Rebuilding the `always` bp image gave the identical MD5, which confirms
the build is reproducible.

The patched images are build products and are kept out of git
(`firmware/patched/` is gitignored). The tool rebuilds them
byte-for-byte; the MD5s above let you check.

## 8.4 Static verification
1. **`tools/gb_patch.py --verify`** (runs automatically after every
   build):
   - reloads both files, which checks every S-record checksum;
   - the entry point is unchanged;
   - **only** the expected bytes differ;
   - the new bytes don't overlap anything in the original image;
   - each hook site originally held `CALL $8AA8,$34`.
2. **Disassembly** with `tools/hc12dis.py` (Capstone plus fixes)
   reproduces the listing above, instruction by instruction.
3. **Ghidra:** the patched image is imported the same way as the
   original (chapter 3, commands in chapter 10 step 12). It decodes
   0x6600–0x661F to the same 13 instructions
   (`ghidra/export/gb-bp/patch-ghidra-disasm.txt`), and the hook site to
   `CALL 0x6600, 0x34`.
   - **Ghidra's decompiled C of the conditional routine is wrong:**
     `if (0x7d < year) { copy }`, i.e. the condition is inverted.
   - The cause is a bug in Ghidra 12.2's `BGE` definition (chapter 3,
     "Known Ghidra bug"; chapter 6, D15), not the patch.
4. **Instruction-level unit test** (`emulator/tests/gb_routine_unit_test.py`):
   - **Setup:** the emulator is put in the exact state the hook site
     leaves:
     - the 8-byte `@@Bp` frame at `$1F32`;
     - D = 8;
     - the pointer pushed, plus the CALL return;
     - PPAGE 0x34.

     The routine is then stepped until it reaches 34:8AA8.
   - **Result:** PASS for all 7 values:
     - tm_year 0, −1900, 112 and 125: 17 bytes appended, D = 25;
     - 126, 127 and 200: nothing appended, D = 8;
     - SP and the stacked pointer are unchanged in every case.
5. **Hand-assembly error caught:** the first draft used postbyte `C5` for
   `5,SP`, which decodes as PC-relative. The disassembly check caught it
   (chapter 6, D12).

## 8.5 Dynamic verification: emulator test suite

```bash
python3 emulator/tests/gb_patch_tests.py --out analysis/emulation-runs/gb-patch-tests.md
```

**Setup:** each case runs a real image in the emulator with:
- the 1 kHz and 1PPS inputs;
- a simulated receiver (chapter 5): the GT-8036 model has its window
  from 2003-02-02 and zeroes the date outside it; the GT-8736 model has
  its window from 2012-12-30 and wraps outside it; both honour `@@Gb`;
- the simulated Linux host querying through the FPGA mailbox:
  - `1,50` = GPS date as the HC12 reports it;
  - `1,106` = dtls/dtlsf;
  - `1,107` = leap event;
  - `1,11` = receiver state;
  - `1,5` = lock flag;
  - `33,32` = leap info.

**Defect reproduction** (original image; these cases must show the
failure):
- **A1:** GT-8036, 2026-11-29.
  - Linux reads **00/00/0000**.
  - Time-valid flags stay 0 and the bad-date counter climbs once a
    second.
  - UTC data is zero.
  - No `@@Gb` on the wire.
- **A2:** GT-8736, 2033-01-01. Linux reads the wrapped **05/18/2013**,
  and the HC12 accepts it as valid (flags 0x18).

**Fix** (each patched variant):
- **B1:** GT-8036, 2026-11-29. The receiver gets the exact `@@Gb` bytes
  right after the hooked frame. Linux reads 11/29/2026, flags 0x18, no
  bad dates, dtls/dtlsf 18/18, and `@@Ha` parsing continues.
- **B2:** as B1, but the receiver forgets the hint on `@@Cf` (worst
  case).
- **B3:** GT-8736, 2033-01-01. Linux reads 01/01/2033.
- **B4:** GT-8036 resets on its own at t = 40 s: silent 30 s, hint lost.
  The fault must clear again.
- **B5:** Linux commands a receiver reset (`1,18`) at t = 20 s, and the
  receiver forgets the hint. The fault must clear again.

**Regression:**
- **C0 vs C1:** with a healthy receiver, every host-visible value is
  identical between the original and the patched image.

**Conditional-mode checks** (added to every B/C case):
- B1–B3, C1: no `@@Gb` after t = 1 s, i.e. only at power-up.
- B4, B5: no `@@Gb` between boot and the reset, then the hint again
  after it.

**Repeated-wrong-date risk** (worst-case receiver model `gb_sets_time=20`,
chapter 5; healthy receiver, true date 2027-03-01):
- **D1, `always` image:** the hint every 8 s keeps the receiver on the
  hint time. This shows the risk.
- **D2, conditional image:** one hint at power-up, then the true date to
  the end. This shows the fix.

**Results** (2026-11-29, conditional images, 23 cases, 848 s wall; report
`analysis/emulation-runs/gb-patch-tests.md`, raw data
`analysis/emulation-runs/gb-patch-tests.json`): **ALL PASS**. The two
`gd`-hook reset cases fail as predicted.
- The first version (`always` images, 21 cases, 873 s) also passed every
  A/B/C case.
- That earlier run is in git history (commit `244c8b8`).

| Case | Original | `bp` | `gd` | `both` |
|---|---|---|---|---|
| A1 GT-8036 2026: defect shown (00/00/0000, never accepted) | PASS | | | |
| A2 GT-8736 2033: defect shown (2013 accepted) | PASS | | | |
| B1 GT-8036 2026 fixed | | PASS | PASS | PASS |
| B2 B1 with `@@Cf` clearing the hint | | PASS | PASS | PASS |
| B3 GT-8736 2033 fixed | | PASS | PASS | PASS |
| B4 receiver resets on its own | | PASS | limitation | PASS |
| B5 Linux-commanded receiver reset | | PASS | limitation | PASS |
| C1 no change with a healthy receiver | | PASS | PASS | PASS |
| D1 `always` + clock-setting receiver: Linux reads the hint date (risk shown) | | PASS (`bp-always`) | | |
| D2 conditional + clock-setting receiver: true date from t = 21 s | | PASS | | |

What the wire showed:
- **`bp`, conditional:**
  `@@Cf, @@Gf 000a, @@Aw 01, @@Bp 00, @@Gb 0b1d07ea000000000000, @@Ge 01, @@Gd 03, …`.
  After that, `@@Bp 00` every 8 s **without** `@@Gb`. (With the `always`
  image, `@@Gb` followed every `@@Bp`.)
- **B4/bp:** `@@Gb` only at 0.18 s and 76.55 s.
  - The receiver came back at 70 s with a zeroed date.
  - The next `@@Bp` carried the hint.
  - Seven bad dates were counted in between, then the date was right
    again.
- **B5/bp:**
  - The commanded reset produced `@@Cf` at 20.02 s.
  - The `@@Bp` straight after it had **no** hint, because the last
    date was still good.
  - The receiver then reported the zeroed date, and the next periodic
    `@@Bp`, at 28.55 s, carried the hint.
  - With the `always` image, the hint came with the first `@@Bp` and no
    bad date was seen. This is the cost of the conditional mode: up to
    one 8 s `@@Bp` period of bad dates after a receiver reset.
- **D1:** Linux read `11/29/2026 00:00:0x` at every query. The time runs
  backwards every 8 s, at each hint.
- **D2:**
  - Linux read `11/29/2026 00:00:09` and `…:19` during the 20 s the
    model holds the hint time.
  - From then on it read `03/01/2027`.
  - Final flags 0x18, 0 bad dates, one `@@Gb` in total.
- **B4/gd and B5/gd:** no `@@Gb` after the reset, and Linux read
  `00/00/0000` until the end of the run.
- **Ordering:** in every variant the `@@Gb` bytes are byte-identical to
  the expected frame and directly follow the hooked frame.
- **Parsing:** the HC12 kept parsing `@@Ha` after the receiver echoed
  `@@Gb`; the unknown ID is skipped.

**Test harness bug found and fixed:** in the first full run B5 failed. The
cause was the harness, not the patch. It posted the `1,18` reset into the
single-slot FPGA mailbox at the same instant as a periodic query, so the
packet was overwritten. Linux serialises these with a semaphore. The
harness now queues requests and waits for each reply (chapter 6, D13).

## 8.6 Flashing through the real bootloader (emulated)

```bash
python3 emulator/tests/download_test.py firmware/patched/ChronosHc12-gb-bp.sx --receiver gt8036 --seconds 15
```

This replays `/sbin/hc12downld`'s protocol (decompiled in chapter 3) to
the HC12's own bootloader code running in the emulator:
1. Reset with PT3 high and wait for `(E)rase or (P)rogram:`.
2. `E` → `Erased` (three block mass erases plus sector erases of block 0
   around the protected bootloader).
3. `P` → `P`.
4. Each S-record → `*`; the last → `Programmed`.

The test then checks:
- the programmed flash equals the image;
- the bootloader page is unchanged;
- after a reset with PT3 low the application prints "Timing Module
  Startup";
- the downloaded firmware fixes the GT-8036 date.

**Result** (`analysis/emulation-runs/download-test-gb-bp.txt`): **PASS**
on every step.
- Menu, `Erased` and `P` replies as expected.
- All 2,365 S-records acknowledged with `*`.
- The programmed flash matches the image byte for byte (0 mismatches),
  and the bootloader page is unchanged.
- The application printed exactly `Timing Module Startup\n\r`.
- With the GT-8036 model the receiver got `@@Gb`, and Linux read GPS date
  `11/29/2026`.
- Re-run 2026-11-29 with the conditional image (MD5 `5927a105…`): every
  step PASS. The receiver got exactly one `@@Gb`, at power-up, and Linux
  read `11/29/2026`.

## 8.7 Before using it on the real S350 (owner's decision)
Real-hardware facts the emulator can't confirm:
1. **The receiver accepts `@@Gb`.** Furuno documents it for the GT-8036
   and the GT-8736 in M12 mode.
   - With the conditional image, the hint is sent at power-up and after
     the receiver reports a bad date, **not** every 8 s.
   - What a real receiver does with a hint whose *time of day* is wrong
     is still unknown: the D1/D2 model is a worst case, not known
     behaviour.
   - Check on the bench first. To mirror the conditional image, send one
     hint after init (and again only if the date goes bad). To answer the
     owner's question directly, also try repeated hints:
   - power the spare GT-8036 board;
   - every 8 s, send `@@Bp` (`scripts/m12_bench.py utc`) then `@@Gb`
     (`scripts/m12_bench.py sethint 2026-11-29 00:00:00 --yes`), as the
     patched HC12 does;
   - confirm the date becomes valid and stays valid with satellites.

   The bench tool deliberately has no `@@Cf`. Testing `@@Gb` after
   `@@Cf` would need that added on purpose.
2. **The real bootloader and `hc12downld` behave as decoded.** The
   download path was exercised in the emulator with the unit's own
   bootloader code. On hardware, a failed download leaves the HC12
   without application code until it is reflashed (the bootloader page
   is protected and survives). Plan a BDM recovery path (USBDM, about
   $30) before flashing.
3. **Procedure, if the owner decides to go ahead:**
   1. Keep the original `ChronosHc12.sx` (it is in this repo).
   2. Copy the patched image to `/var/hc12/ChronosHc12.sx` and run
      `/home/hc12burn`, which calls
      `hc12downld /var/hc12/ChronosHc12.sx` and reboots.
   3. Confirm `hc12ver` and the GPS date in the web UI.
   4. **The patch stays in the HC12's flash across reboots.** Linux only
      reflashes the HC12 from a firmware-upgrade package (`/sbin/upghc12`
      runs `hc12downld` on the package's `Chronos*.sx`) or when
      `hc12burn` is run by hand. Nothing found reflashes at boot. An
      official upgrade would put back a stock image.

   This is a hypothesis-level procedure. `hc12burn` and `upghc12` were
   read but never run.
