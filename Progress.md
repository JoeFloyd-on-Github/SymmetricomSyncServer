# Progress

## Status
Project scaffolded. On-device triage is waiting on a shell session that the
user logs in to.

## Sessions

### 2026-11-28: Session 1
- Created repo layout, `CLAUDE.md`, this file, and `scripts/triage.sh`
  (a read-only triage script).
- Wrote the initial hypotheses in `analysis/root-cause-hypotheses.md`.
- **Next:** the user logs in over telnet and opens a bash shell. Claude runs
  `triage.sh` and captures the output to `on-device/raw/`.

## Open questions
- What exact receiver part numbers and firmware versions are on the original
  and replacement M12 boards? Is the original receiver available to read?
- Which daemon talks to the receiver, over which serial port, at what speed?
  Does it use the Motorola binary (`@@`) protocol?
- What does the S350 log or show in the web UI when the fault happens?
- What do the Symmetricom/Microsemi bulletins and the EEVBlog threads say,
  with dates?

## Next steps
1. Run the on-device triage (`scripts/triage.sh`).
2. Inspect the web UI: version, GPS status, alarms and log pages.
3. Collect manufacturer documentation and receiver datasheets.
4. Summarise the EEVBlog and time-nuts threads on the S350 M12 failure.
