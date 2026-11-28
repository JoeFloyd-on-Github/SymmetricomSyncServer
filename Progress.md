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

## Lessons for on-device sessions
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
1. Owner: exact error text and failure date; the label/part number of the
   original receiver; whether the original is still available.
2. **Bench-test the original Furuno/SA101 receiver** per `bench/README.md`
   (identify the board; measure the supply and logic levels first; 9600
   8N1). Expected: correct time but zeroed `@@Ha` date (as the owner
   saw in 2022), fixed by `sethint`. Alternatively, sniff it in the S350
   via the vias. This is
   the decisive confirmation.
3. Read-only HC12 queries via `X86HC12Comm` *get* options (leap info, GPS
   status), after reviewing its menu with the owner.
4. Get `ChronosHc12.sx` off the device for static analysis of the init
   sequence and the leap logic.
5. Web UI inspection: `leapevent.php`, `timing.php`, `status.php`,
   alarms → `web-inspection/`.
6. Further research: NTP Pool and comp.protocols.time.ntp 2022 threads,
   EEVBlog threads after 2024-08, Heol Design's leap-second explanation.
