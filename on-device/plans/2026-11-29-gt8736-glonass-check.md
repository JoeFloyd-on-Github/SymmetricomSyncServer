# Plan: read-only check whether the installed GT-8736 reports GLONASS satellites

**Status:** **run 2026-11-29; inconclusive.** Results in
`on-device/triage/2026-11-29-glonass-check-findings.md`. The receiver
reports no "used for time solution" channels, so the list is empty.

**Correction found while running:** `X86HC12Comm` opens its menu only
when started as **`/home/X86HC12Comm -d`**. Without `-d` it ignores stdin
and only reads the timecode module's test string (`8,99`). The commands
below are corrected.

## Why
Furuno's GT-87 eSIP spec (`docs/datasheets/furuno-gt87-esip-protocol.md`)
says:
- a GT-87 **with GLONASS** resolves the GPS rollover era by itself at its
  first GLONASS fix, and is correct to 2099 with no date hint;
- one **without GLONASS** can fail after 2032-08-15 if it loses main and
  backup power.

The GT-8736 is probably a GT-87 module in M12 mode (*hypothesis*). If it
uses GLONASS, the installed receiver has no 2032 problem. This check looks
for GLONASS satellites in what the receiver reports.

## What the S350 can show us (from the emulator and the decompiled code)
- **`1,17` (`getHC12ModuleRecvSatList`):** the HC12 answers Linux with
  `N,svid,signal,code,…` for each receiver channel flagged "used for time
  solution" (`@@Ha` channel status bit 11).
  - It **passes satellite IDs through unchanged**, including IDs above
    32: emulator run with IDs 33, 37, 38, 65, 70, 88, in
    `analysis/emulation-runs/satlist-probe.txt`;
    tool `emulator/tests/satlist_probe.py`.
- **`1,12` (`getHC12ModuleNumberOfSats`):** the count of those channels.
- **How to reach them on the device without writing anything:**
  `/home/X86HC12Comm`, a factory menu tool. Its *getter* options only:
  - **9** "Get sat list." It asks for a module; answer **1** (GPS). This
    calls `getHC12ModuleRecvSatList` (1,17).
  - **35** (code: `getHC12ModuleRecvOK`; it asks for a module, answer
    **1**). The printed menu labels for 35 and 36 are **swapped**
    relative to the code (`X86HC12Comm.c`, cases 0x23/0x24).
  - **36** (code: `getHC12ModuleNumberOfSats`, no prompt).
  - **0** exits.
- **Options never to type:** every "Set…", 4/5 (disable/enable module), 16
  (set DAC), 56 (reset NTP steering), 63/64 (E1T1 reset/clear), 81
  (**Emergency Zeroize**), and so on. That's why the input is piped from
  a fixed string rather than typed by hand.

## Procedure (owner logs in; read-only)
1. Start a logged session on the work machine:
   `script -f on-device/raw/<ISO-time>-glonass-check.txt -c "telnet 192.168.1.35"`,
   then log in and reach the bash shell as usual.
2. Confirm the tool and that we're not root:
   ```sh
   id; ls -l /home/X86HC12Comm
   ```
3. One sample: getters only, piped input. `head` caps the output in case
   the tool loops at end of input.
   ```sh
   date; printf '9\n1\n36\n35\n1\n0\n' | /home/X86HC12Comm -d 2>&1 | grep -v '^ *[0-9]*\. ' | head -n 60
   ```
   (The `grep -v` drops the repeated menu lines.)
4. Repeat every 5 minutes for 30 minutes (6 samples), because the set of
   satellites changes:
   ```sh
   for i in 1 2 3 4 5 6; do date; printf '9\n1\n36\n0\n' | /home/X86HC12Comm -d 2>&1 | grep -v '^ *[0-9]*\. ' | head -n 40; sleep 300; done
   ```
5. Optional, no device access: screenshot the web UI's GPS status page
   if it lists satellites, as a second view.
6. Exit, stop the logging, scrub credentials from the capture, and save
   it unedited otherwise.

**Effect on the unit:** the same request/reply path as the web UI's own
status queries. It's serialised by `libChronosHC12`'s semaphore, so it
doesn't interfere with `TimeToHC12d`. Nothing is written to the HC12 or
the receiver. Options 7/8 (GPS position) aren't used, so no location is
recorded.

## How to read the result
| What the satellite list shows | Meaning |
|---|---|
| Any ID **above 32** (e.g. 65–88 or 38–61) | The GT-8736 reports non-GPS satellites in M12 mode. GLONASS is almost certainly in use. Strong evidence the receiver resolves its own era (no 2032 problem). |
| Only IDs 1–32, all matching GPS PRNs above the horizon at that time (check against a public GPS almanac or sky plot for the area) | GPS is in use. **GLONASS is not settled.** The M12 `@@Ha` channel field is defined for IDs 0–37 only (M12+ guide p. 158), so a receiver could use GLONASS internally without reporting it. |
| Count (`36`) above the number of GPS satellites actually in view | Points to extra (non-GPS) satellites even if the IDs look like GPS. |

## If it's inconclusive
- Ask Furuno, or find the GT-8736 datasheet: does the GT-8736 (M12 mode)
  track GLONASS, and does it resolve the era from GLONASS?
- Bench test of the GT-8736 itself. That means taking the S350 out of
  service; it's the owner's call.
- Separate physical check (not in this plan): does the S350 supply backup
  power on M12 connector pin 6? That decides the non-GLONASS case.
