# Progress

## Status
On-device triage is done (pass 1 partial, pass 2 complete). Architecture
established: M12 → HC12 microcontroller → FPGA → Linux/ntpd. Week and leap
handling live in the M12 and HC12 firmware, not in Linux. Next: read-only
HC12 queries, copy the HC12 firmware for offline analysis, web UI, documents
and forum research.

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
- What part numbers and firmware versions do the old and new receivers
  have? Is the old receiver still available to test?
- What does the HC12 report for leap seconds and pending state right now
  (read-only query)?
- How does `ChronosHc12.sx` parse M12 messages and derive the week, date
  and leap state?
- Confirm the 1010 `baddata` samples are post-boot warm-up (event log or web UI).
- Is the Rb lock alarm flapping a hardware ageing issue?
- What do the Symmetricom/Microsemi bulletins and the EEVBlog threads say,
  with dates?

## Next steps
1. Read-only HC12 queries via `X86HC12Comm` (*get* options only: leap info,
   GPS status, satellite list). Review its menu first and agree on options
   with the owner.
2. Copy `/var/hc12/ChronosHc12.sx` and the key binaries off the device for
   offline analysis (method to be decided: the device has HTTP and SSH but
   no obvious upload path to us).
3. Web UI: `leapevent.php`, `timing.php`, `status.php`, alarms and event
   log → `web-inspection/`.
4. Collect manufacturer documentation and M12/M12M datasheets (the Oncore
   binary protocol, especially the UTC and leap messages).
5. Summarise the EEVBlog and time-nuts threads on the S350 M12 failure.
