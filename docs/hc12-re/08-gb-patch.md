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
The patch adds 49 bytes at **0x6600** in fixed flash page 0x3E. That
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

## 8.3 Building it

```bash
for h in bp gd both; do
  python3 tools/gb_patch.py firmware/s350/var/hc12/ChronosHc12.sx firmware/patched/ChronosHc12-gb-$h.sx --hook $h
done
```

`tools/gb_patch.py`:
1. Rewrites the S2 record holding each hook site, checking first that the
   original bytes are `4A 8A A8 34`.
2. Appends new 32-byte S1 records for 0x6600–0x6630 before the S9
   record.
3. Recomputes every changed record's checksum and keeps the file's line
   endings.

**Results** (hint 2026-11-29):

| Image | MD5 | Changed bytes |
|---|---|---|
| `ChronosHc12-gb-bp.sx` | `5b857e5bd227c9a3d4b18c78ddc7fc9c` | 49 new + 2 at 33:BE41–BE42 |
| `ChronosHc12-gb-gd.sx` | `14ca4c9fb7c439f3df41e38924a12d05` | 49 new + 2 at 33:B9AB–B9AC |
| `ChronosHc12-gb-both.sx` | `48737aab6ba086e8145b0cfb4b00f7ce` | 49 new + 4 |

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
3. **Ghidra:** the patched image imported the same way as the original
   (chapter 3) decodes 0x6600–0x6617 to the same instructions, and the
   hook sites to `CALL 0x6600, 0x34` (chapter 9, 9.3).
4. **Hand-assembly error caught:** the first draft used postbyte `C5` for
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

**Results** (2026-11-29, 21 cases, 873 s wall; report
`analysis/emulation-runs/gb-patch-tests.md`, raw data
`analysis/emulation-runs/gb-patch-tests.json`): **ALL PASS**. The two
`gd`-hook reset cases fail as predicted.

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

What the wire showed:
- **`bp`:**
  `@@Cf, @@Gf 000a, @@Aw 01, @@Bp 00, @@Gb 0b1d07ea000000000000, @@Ge 01, @@Gd 03, …`,
  then `@@Bp 00` + `@@Gb` every 8 s.
- **B5/bp:** the commanded reset produced `@@Cf` at 20.02 s, then
  `@@Bp` + `@@Gb`. The date never went bad (0 bad dates).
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

## 8.7 Before using it on the real S350 (owner's decision)
Real-hardware facts the emulator can't confirm:
1. **The receiver accepts `@@Gb`** (Furuno documents it for the GT-8036
   and the GT-8736 in M12 mode) **and tolerates it every 8 s.** Neither
   Furuno nor the M12 guide says a repeated date hint is harmful. Check
   on the bench first:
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
