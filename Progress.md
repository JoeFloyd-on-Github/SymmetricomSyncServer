# Progress

## Status
On-device triage pass 1 is done but **partial**. Pass 2
(`scripts/triage2.sh`) is written and waiting to run in a logged session.

## Sessions

### 2026-11-28: Session 1
- Created the repo layout, `CLAUDE.md`, this file, `scripts/triage.sh` and
  the initial hypotheses in `analysis/root-cause-hypotheses.md`.
- Ran triage pass 1 on the device. The first sections were lost: the session
  wasn't logged and the terminal scrollback holds only 1000 lines. Saved the
  rest to `on-device/raw/2026-11-28T2304Z-triage1-partial.txt` and wrote
  `on-device/triage/2026-11-28-triage1-findings.md`.
- Key findings:
  - MontaVista Linux 4.0.1 on i686, firmware built 2016-03-10.
  - ntpd 4.2.4p8 is stratum 1 from refclock `127.127.45.0` (the "timing
    engine") and is currently locked.
  - The refclock shows `clk_badtime` with `baddata=1010`.
  - The GPS receiver is probably behind an HC12 microcontroller and FPGA
    (`TimeToHC12d`, the HC12 and FPGA tools in `/home`), not on a Linux
    serial port.
  - A `manualLeapTest` engineering tool is present.
- Fixed the scripts for the device's old coreutils (`head -n`) and for
  devfs serial-port names (`/dev/tts/N`).

## Lessons for on-device sessions
- Log the telnet session from the start:
  `script -f <log> -c "telnet 192.168.1.35"`. The S350 drops the login
  prompt after about 60 s, so log in promptly.
- The device's coreutils are old: use `head -n N` and `tail -n N`.
- Serial ports are `/dev/tts/N` (devfs); `/dev/ttyS1` is a symlink.

## Open questions
- What exact part numbers and firmware versions do the original and
  replacement M12 receivers have? Is the original receiver available?
- How does the M12 reach Linux (HC12, FPGA or USB)? Which daemon decodes its
  messages, and are the Motorola binary (`@@`) messages visible anywhere?
- What do `TimeToHC12d`, `insstated` and `manualLeapTest` contain in the way
  of leap, week or rollover logic (strings)?
- When did the 1010 `baddata` refclock events happen?
- What do the Symmetricom/Microsemi bulletins and the EEVBlog threads say,
  with dates?

## Next steps
1. Run `scripts/triage2.sh` in a logged session and save the output to
   `on-device/raw/`.
2. Inspect the web UI: version, GPS status, alarms and log pages.
3. Collect manufacturer documentation and receiver datasheets.
4. Summarise the EEVBlog and time-nuts threads on the S350 M12 failure.
