# Progress

## Status
**Probable root cause found** (see `analysis/root-cause-hypotheses.md`).
The original receiver is a **Furuno GT-series board** (owner), i.e. the
GT-8031 on a Pentar SA101 adaptor with an MSP430 emulating Motorola binary.
The GT-8031's internal epoch is based at 2003-02-02 and wrapped on
**2022-09-18**, the event in Microchip notice 098-50620-110. The S350's HC12
firmware never sends a date hint. Still to confirm on the bench: a date
about 1024 weeks behind, fixed by `@@Gb`. The leap-second presentation is
still unexplained (H-L1/H-L4).

## Sessions

### 2026-11-28: Session 1
- Created the repo layout, `CLAUDE.md`, this file, the triage scripts and
  `analysis/root-cause-hypotheses.md`.
- **Pass 1** (`triage.sh`): partial. The session wasn't logged and
  scrollback lost the first sections. Saved in
  `on-device/raw/2026-11-28T2304Z-triage1-partial.txt`; findings in
  `on-device/triage/2026-11-28-triage1-findings.md`.
- **Pass 2** (`triage2.sh`): complete, logged capture. Saved in
  `on-device/raw/2026-11-28T2308Z-triage2.txt`; findings in
  `on-device/triage/2026-11-28-triage2-findings.md`.
- Key findings:
  - Celeron M 800 MHz, 512 MB, MontaVista 4.0.1, kernel and userland built
    2016-03-10. A/B root images on `hda5`/`hda6`; `/var/log` is tmpfs.
  - The GPS receiver hangs off the **HC12** (firmware
    `/var/hc12/ChronosHc12.sx`), which reaches Linux through a PCI **FPGA**
    (`/dev/fpga`). The HC12 owns GPS, leap-second info and pending state,
    and a manual leap module. Platform codename "Chronos".
  - The ntpd refclock `baddata=1010` is historical (didn't increase during
    the session) and dates from after the 2026-07-12 boot.
  - The rubidium lock alarm flaps: 47 raises in about 28 h, each clearing
    within 1 s.
  - PostgreSQL 5432 and Firebird 3050 listen on all interfaces.
  - The owner-added NTP server `montpelier.ilan.caltech.edu` does not
    resolve.

### 2026-11-28: Session 1 (continued), documents and community research
- Read the Synergy/iLotus M12M rollover sheets, Synergy TN #500-C, the
  time-nuts WNRO-fix and replacement-receiver threads, Tom Verbeure's S200
  interposer post, and the EEVBlog GT-8031 thread. Written up in
  `docs/datasheets/`, `docs/manufacturer/`, `community/` and
  `docs/sources.md`.
- Microchip notice 098-50620-110 (2022, Furuno variant) could not be
  retrieved (404). It is listed with the other bulletins as "cited only".

### 2026-11-28: Session 1 (continued), bench test prep
- Owner still has the original receiver.
- Extracted the M12+ user guide (pinout, 9600 8N1, `@@Cj`/`@@Ha`/`@@Gb`/
  `@@Bj`/`@@Bo`/`@@Bp`→`@@Co` formats). Wrote `scripts/m12_bench.py`: query
  commands, plus `sethint` (an `@@Gb` set, which needs `--yes`). Checksums
  verified against the guide's example hex strings; decoders tested with
  synthetic frames. Procedure in `bench/README.md`.
- Found that the live WN_LSF = 137 aliases to 2021-11-27 and 2026-10-24
  (phantom-leap hypothesis H-L1).

### 2026-11-28: Session 1 (continued), receiver identified
- Owner: the original receiver is a **Furuno GT** board, not an M12M.
  Revised the root cause to the GT-8031/SA101 variant (rollover
  2022-09-18). The M12M material stays as reference for that variant.
- Bench procedure revised for the SA101: measure the S350 header's supply
  and the TxD idle level first, because the adaptor's levels aren't
  documented.
- The owner (EEVBlog user **JoeFloyd**) supplied their thread. Summarised in
  `community/eevblog/s200-teardown-upgrade-to-s250.md`. Key first-hand fact
  (reply #118, 2022-11-17): with the original Furuno board, `@@Ha` had the
  correct time but **zeroed date fields**. The bench expectation and the
  analysis were updated, and the script now prints raw bytes for an invalid
  date. The via locations and tapping method weren't in the pages read
  (pages 5–7); they may be in other posts.

### 2026-11-28: Session 1 (continued), owner's via posts
- Read the owner's threads: S350/GT-8031 rollover (`s350-gt8031-week-rollover.md`)
  and S200 GPS lock (`s200-gps-lock-question.md`).
- New facts: the original is a **GT-8036** (GT-8031 + MSP430). Motorola
  TX/RX vias are under a sticker; the GT-8031 has an NMEA header.
  dj831's measurements confirm the 2003-02-02 base and the 2022-09-18 wrap,
  and show the ZDA date hint is RAM-only. The replacement is likely a
  **GT-8736**. The owner confirmed the replacement is a GT-8736.

### 2026-11-28: Session 1 (continued), GT-8736 rollover checked
- Read Furuno's primary bulletin SE18-100-034-02 (rev 2, 2022-03-01):
  GT-8031/GT-8036 wrap 2022-09-18 (week 2228, back to 2003-02-02), and the
  **GT-8736 wraps 2032-08-15** (week 2745, back to 2012-12-30). Arithmetic
  checked. The GT-8036 and GT-8736 both accept a `@@Gb` date hint.
  Summary in `docs/datasheets/furuno-week-rollover-SE18-100-034.md`.

### 2026-11-28: Session 1 (continued), fix options research
- Researched how others fixed the rollover. Written up in
  `analysis/fix-options.md`:
  - software: Forencich's HCS12 patch (`@@Gb` after `@@Cf`; S350 and XLi;
    BDM/USBDM; not distributed)
  - hardware: Verbeure's RP2040 interposer (`@@Gb` after `@@Gd`, about $25)
  - replacements: GT-8736, Heol HD8737, Jackson Labs (about $399), Synergy
    SSR-6T
- New lead (S2): the HC12 already exposes "Set UTC Time & Date" and
  TimeToHC12d pushes Linux time to it. If the HC12 forwards that to the
  receiver as `@@Gb`, a Linux-side boot script could fix it with no
  reflash. The on-device `/home/hc12burn` flasher means S1 may not need
  BDM.
- Recommendation: keep the GT-8736 (faster lock) and develop the HC12
  `@@Gb` fix to revive the GT-8036 and carry the GT-8736 past 2032-08-15.

### 2026-11-28: Session 1 (continued), HC12 firmware copied
- netcat transfer failed: outbound TCP is blocked on the S350, and the shell
  is uid 504. Used the hex dump instead. Seven files copied and
  MD5-verified, including `ChronosHc12.sx` and `/sbin/hc12downld`, into
  `firmware/s350/`.
- First look (`analysis/hc12-firmware-first-look.md`): the S-record maps
  to an HCS12 with paged flash (entry 0x435D). The receiver command table
  has **no `Gb`**, which confirms statically that the HC12 never sends a
  date hint (Linux-side fix S2 unlikely; firmware patch S1 is the path).
  The HC12 also does its own leap-second scheduling from `@@Co`
  (dtls/dtlsf debug strings), a likely source of the "leap second" error.

### 2026-11-28: Session 1 (continued), part-2 dump and firmware committed
- Part 2 copied 19 more files (the ten `libChronos*.so` libraries, the
  `hc12*` tools, `upghc12`, `updhc12cnf.pl`, the timetohc12 run script).
  All 26 files are MD5-verified against the device.
- At the owner's request, the recovered files are committed under
  `firmware/` with a provenance README (`firmware/README.md`): source unit,
  method, date, hashes, copyright, and purpose (documenting the device and
  its software API). The repo is public; the owner chose to publish.

### 2026-11-28: Session 1 (continued), Verbeure interposer write-up
- In-depth notes on Verbeure's S200 post and `gps_interposer` code:
  `community/other/verbeure-s200-wnro-interposer.md`. The post and
  `gps_interposer.cc` were read in full.
- Findings:
  - The S200 burst is `Cf Gf Aw Bp Ge Gd`. The S350 HC12 table is a
    superset of it.
  - Injecting `Gb` after `Cf` failed on the S200 but worked for Forencich's
    S350. Bench test both positions.
  - The hint is fixed at 2024-05-04, sent 50 ms after `Gd`, then 2 ms per
    byte.
  - The repo has no licence, so we link to it and don't copy it.
  - Corrected `fix-options.md`: "until about 2034" is our estimate, not
    the author's.
- Idea: a rolling-hint interposer that saves the last valid `@@Ha` date.

### 2026-11-28: Session 1 (continued), HC12 emulator and Ghidra
- Built a Python HCS12 emulator (`emulator/`, Capstone decode + our
  semantics + MC9S12 peripherals) and a simulated M12 receiver. Notes:
  `analysis/hc12-emulation.md`.
- Ran Ghidra 12.2 headless on all the Linux HC12 binaries (decompiled C
  in the local, gitignored `ghidra/export/`).
- Confirmed by emulation:
  - the HC12 sends `Cf Gf Aw Bp Ge Gd` then `Bp Bj Gj` (no `Gb`);
  - SCI0 at 9600 baud is the GPS port, and SCI1 at 38400 prints
    "Timing Module Startup";
  - a 1 kHz input capture on ch0 clocks the firmware and paces GPS TX;
  - the `@@Ha` handler stores a zeroed date as month −1 / year −1900 and a
    1024-week-early date as-is, with **no validation**.
- Hypotheses:
  - an MC9S12DG256-class part with a 4.9152 MHz bus;
  - SPI0 is the FPGA interface;
  - Linux talks to the HC12 with ASCII "SBus" packets through `/dev/fpga`
    ioctls.
- Found and worked around a Capstone CPU12 bug (indirect `CALL`
  decoded one byte too long).

### 2026-11-28: Session 1 (continued), tracing the bad date
- Notes: `analysis/hc12-bad-date-trace.md`. Raw comparison:
  `analysis/emulation-runs/2026-11-28-date-modes-300s.txt`.
- The `@@Ha` handler range-checks the date (year ≥ 2002, month ≤ 11, …).
  - The GT-8036's zeroed date is rejected: GPS time is never accepted, and
    Linux sees GPS date `00/00/0000`.
  - A 1024-week-early date (2007) passes and is accepted as valid.
- The leap path is decoded:
  - `@@Co` → 8-bit WN_LSF computation (34:8616) → offset and pending →
    `33,32` LeapSecInfo to Linux;
  - with zeroed `@@Co`/`@@Gj` the HC12 holds dtls 0 / dtlsf 0 / event date
    0, with no plausibility check.
- Host link decoded: SBus ASCII packets via the FPGA dual-port mailbox
  (SPI, address 0x400, timer ch2 doorbell, port P7 reply strobe). Module
  map: 1 GPS, 33 Calendar, 35 Clock Manager, and the rest.
- Emulator fixes: a second Capstone bug (F0–FB decoded as accumulator A)
  and PC-relative accumulator indexing. Every reachable instruction now
  matches Ghidra's decode. Runs are about 2x faster (batched peripheral
  servicing).
- Open: the GPS reference is "Disabled" without Linux's boot
  configuration (`hc12init`), so the published leap info and lock path
  aren't exercised yet. The spurious leap alarm is not reproduced yet.

### 2026-11-29: Session 1 (continued), `@@Gb` patch and full documentation
- **Patch built:** `tools/gb_patch.py` adds a 49-byte routine at 0x6600
  (fixed page 3E, unused) that appends a `@@Gb` frame (hint 2026-11-29)
  to a hooked GPS command frame. The hook point is selectable:
  - **`bp` (default):** after `@@Bp`, sent at power-up, after a commanded
    receiver reset, and every 8 s;
  - `gd`: after `@@Gd`, power-up only;
  - `both`.

  Verified statically: only the expected bytes change, S-record checksums
  are good, and Capstone and Ghidra both decode the patch as written.
- **Defect reproduced in the emulator** with the unmodified firmware and
  Furuno receiver models:
  - GT-8036 in 2026: Linux reads `00/00/0000` and GPS time is never
    accepted;
  - GT-8736 in 2033: a 2013 date is accepted as valid.
- **Patch tested:** 21-case suite, ALL PASS
  (`analysis/emulation-runs/gb-patch-tests.md`).
  - Fixes both defects.
  - Survives `@@Cf` clearing the hint, a receiver-only reset, and a
    Linux-commanded receiver reset.
  - No host-visible change with a healthy receiver.
  - The `gd`-only hook fails the two reset cases, which is why `bp` is
    the default.
- **Bootloader path:** the bp image was flashed through the HC12's own
  bootloader in the emulator, using `hc12downld`'s decompiled protocol.
  All 2,365 records were acknowledged, the flash is byte-exact, the
  application booted, and the date was fixed.
- **New findings:**
  - after a receiver goes silent or is reset, the HC12 doesn't repeat its
    `@@Cf`…`@@Gd` init; a commanded reset sends only `@@Cf`, `@@Bp`;
  - `time_valid_flags` latches;
  - Linux only reflashes the HC12 through upgrade packages or `hc12burn`.
- **Ghidra:**
  - HC12 decompiled in a correct linear memory model with the PPAGE
    context (596 functions, 1 failure), seeded with 118 function entries
    found only at run time;
  - all exports committed in `ghidra/export/`;
  - three-way decode cross-check: 0 mnemonic mismatches over 13,697
    static and 10,918 executed instructions.
- **Documentation:** `docs/hc12-re/` (10 chapters) covers setup, the
  emulator, the simulators, Ghidra, the debugging log, findings, the
  patch, the comparison and a step-by-step reproduction.
- **Not done:**
  - real-hardware bench test of repeated `@@Gb` on the GT-8036;
  - flashing the S350 (owner's decision);
  - `hc12init` replay for the leap-alarm path.

### 2026-11-29: Session 1 (continued), documentation completed
- **Chapter 11, code walkthrough:** every key function (1 ms tick, TX
  queue/pump, `@@Bp` hook site, `@@Ha` handler, `gps_time_accept`,
  `@@Gj` handler, state update, host doorbell/poll/reader, leap
  computation) in listing, Ghidra C and emulator form, side by side.
- **New finding, `@@Ha` continuity gate:** GPS time is accepted only
  after 5 `@@Ha` messages with consecutive seconds (`$1EA1`/`$1EA2`).
  Confirmed in the emulator (`emulator/tests/ha_continuity_test.py`):
  `@@Ha` every 2 s is never accepted, even with a valid date.
- **New finding, Ghidra's C is wrong for the `@@Gj` handler:** a
  compiler `BRN` skip makes Ghidra swap "deletion pending" and "no leap".
  The emulator confirms the listing (`emulator/tests/gj_direction_test.py`):
  18→19 gives 1, 18→17 gives 2, 18→18 gives 0. 13 decompiled functions carry
  Ghidra's "overlaps instruction" warning.
- **Chapter 12, Linux side:**
  - the `libChronosHC12` transport (semaphore 0x6402, ioctls
    0xC018CB0D/0C);
  - `TimeToHC12d` sends ntpd's stratum and **leap indicator** to the
    HC12 every ~4.1 s (`4,14`);
  - `hc12init` sets the leap offset (33,33), UTC override (33,67) and
    manual leap (38,180) at boot. All of these are candidate inputs to
    the unexplained leap alarm.
- **Chapter 13, live rollover replay:** `emulator/tests/rollover_crossing_test.py`
  runs the receiver through the end of its window while the HC12 is
  running (original vs patched; GT-8036 at 2022-09-18, GT-8736 at
  2032-08-15). **ALL PASS** (`analysis/emulation-runs/rollover-crossing-test.md`):
  - original + GT-8036 → `00/00/0000` right after the boundary; the
    time-valid flags stay latched at 0x18 while every new date is
    rejected;
  - original + GT-8736 → 2012-12-30, accepted as valid;
  - patched → correct date through both boundaries.
- **New finding:** a unit running through the rollover keeps "GPS time
  valid" set, while a unit booted afterwards never sets it. When the
  owner saw the fault may depend on the last reboot after 2022-09-18.
- **Documentation:** `docs/hc12-re/` now has 13 chapters.

## Lessons for on-device sessions
- The bash shell is uid 504 (admin), not root. Outbound TCP from the S350
  is blocked (netcat test 2026-11-28; filter table loaded). Copy files off
  with the hex-dump method instead.
- Log the telnet session from the start:
  `script -f <log> -c "telnet 192.168.1.35"`. The S350 drops the login
  prompt after about 60 s, so log in promptly.
- Old coreutils: use `head -n N` and `tail -n N`. There is no `ifconfig`
  or `route` in PATH (try `/sbin/ifconfig` or `ip`), and no `file`.
- Serial ports are `/dev/tts/N` (devfs); `/dev/ttyS1` is a symlink.
- Pasting a script into bash: the `#!/bin/sh` line triggers bash history
  expansion (`event not found`). Harmless, but strip it when pasting.

## Answered
- The original M12 was swapped out **before** the 2026-07-12 boot (owner,
  2026-11-28). So nothing on the running system (logs, refclock counters)
  shows the original fault. Evidence for it has to come from the original
  receiver itself, the HC12 firmware, documents or community reports.
  `baddata=1010` (about 4.6 h of polls) is probably post-boot warm-up with
  the new receiver.

## Open questions
- Confirm the labels: is the original a GT-8036 with a GT-8031 or a
  GT-8031F? (The owner still has the original. The replacement is a
  GT-8736, confirmed.)
- Copy the owner's 2022 photos (`20221126_165135.jpg`, screenshot) into
  `community/eevblog/images/` with the via locations marked.
- What does the HC12 report for leap seconds and pending state right now
  (read-only query)?
- How does `ChronosHc12.sx` parse M12 messages and derive the week, date
  and leap state?
- Confirm the 1010 `baddata` samples are post-boot warm-up (event log or web UI).
- Is the Rb lock alarm flapping a hardware ageing issue?
- What exact error or alarm text did the owner see with the original
  receiver, and when did it first fail (expected at or after 2024-08-17)?
- Does `ChronosHc12.sx` lack a `@@Gb` date hint at init (expected), and how
  does it use `@@Co`/WN_LSF and leap state (the leap-second angle)?
- Get originals of Microchip 098-50620-110 / -106 and the S300/S350 User
  Guide.

## Next steps
1. **Bench:** on the spare GT-8036, repeat `@@Bp` (`m12_bench.py utc`)
   then `@@Gb` (`m12_bench.py sethint … --yes`) every 8 s, as the patched
   HC12 does. Confirm the date becomes
   and stays valid with satellites. This is the last check before
   considering a flash.
2. **If the owner approves flashing:** plan BDM recovery (USBDM), then
   `hc12burn` with `firmware/patched/ChronosHc12-gb-bp.sx`
   (`docs/hc12-re/08-gb-patch.md` §8.7).
3. **Emulator:** replay `hc12init`'s configuration and model the FPGA
   TIC/phase registers, then reproduce the leap-alarm path end to end.
   Also trace what the HC12's NTP module does with the leap field
   `TimeToHC12d` sends (`4,14`).
4. Owner: the exact error text and the approximate failure date with the
   GT-8036.
