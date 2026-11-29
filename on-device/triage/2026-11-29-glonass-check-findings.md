# GLONASS check on the installed GT-8736 (2026-11-29): result

Raw record: `on-device/raw/2026-11-29T1031Z-glonass-check-scrollback.txt`.
- The `script -f` capture `2026-11-29T1029Z-glonass-check.txt` holds only
  the first, timed-out login.
- The owner logged in; Claude supplied the commands; the owner pasted
  them.
- The plan is `on-device/plans/2026-11-29-gt8736-glonass-check.md`.

Labels: **confirmed** (seen on the device or in code) or **hypothesis**.

## What was run (all read-only)
1. `id; ls -l /home/X86HC12Comm`: uid 504 (admin); the tool is root-owned
   and world-executable, 36,716 bytes. That is the same size as the
   recovered copy, whose MD5 is in `firmware/MANIFEST.md5`.
2. **Three runs without `-d`.**
   - **Confirmed:** without the `-d` argument, `X86HC12Comm` ignores
     stdin.
   - It sends one host query, `8,99` (`getHC12ModuleTest`, a read of the
     timecode/IRIG module's test string), prints
     `Result: <Irig Test 0:00:00 TimeStamp 0:00:00 NextIrig 5:17:37 Result 00:00>`
     and exits.
   - Its `main` (decompiled, `FUN_0804dc16`) opens the menu only for
     `X86HC12Comm -d`. This is also what the factory script
     `/home/putdata` loops on.
   - The plan had missed the `-d` switch. The only effect was three extra
     reads of `8,99`.
3. **With `-d`:** option 0 alone opened the menu and exited cleanly.
4. **The sample** at 2026-11-29 05:35:26 EST (`printf '9\n1\n36\n35\n1\n0\n' | X86HC12Comm -d`):

   | Option (code) | Host query | Reply |
   |---|---|---|
   | 9, module 1 | `1,17` satellite list | `0` |
   | 36 | `1,12` number of satellites | `0` |
   | 35, module 1 | `1,11` (`getHC12ModuleRecvOK`) | `8` |

## Result
- **Confirmed:** with the receiver giving a valid timing solution
  (`1,11` = 8, the "GPS good" state), the HC12 reports **zero**
  satellites and an empty list.
- **Confirmed by the owner:** the S350 often shows no satellites while
  timing is valid.
- **The HC12 side is confirmed in the emulator:** the HC12 counts and
  lists only receiver channels whose `@@Ha` status has **bit 11, "channel
  used for time solution"** (M12+ User's Guide p. 158) set.
  - Status 0x0880 gives 8 satellites.
  - 0x00A2 gives 0.
  - See `analysis/emulation-runs/satlist-probe.txt`.
- **Hypothesis, strong:** the GT-8736's M12 emulation doesn't set bit
  11 in `@@Ha`, at least in position-hold timing mode.
- **No other route from Linux:** an emulator sweep of all 160 non-setter
  GPS-module queries found that **no other query returns satellite IDs**
  (`analysis/emulation-runs/gps-query-sweep.txt`,
  `emulator/tests/gps_query_sweep.py`).
- **So the GLONASS question can't be answered from the S350's software
  with this receiver.**

## Owner's observation in the Web UI (2026-11-29, confirmed by the owner)
- The S350 shows **time valid**, but **no GPS lock** and **no satellites
  listed**, with the installed GT-8736.
- **The emulator doesn't explain it yet.** Its lock flag (`1,5`) reads
  `U` with both status 0x00A2 and 0x0880, so whatever the lock needs is
  missing in the emulator too.
- **Hypothesis 1:** the HC12's GPS lock needs satellites flagged "used
  for time solution" (bit 11), which this receiver never sets. If so, the
  S350 never reaches GPS lock with the GT-8736, whatever the sky. That
  would be a receiver/firmware incompatibility, not a rollover problem.
- **Hypothesis 2:** lock qualification runs through the FPGA's time
  interval counter (1PPS phase), which the emulator doesn't model
  (chapter 7, open items). Then the emulator can't show lock at all.
- **Traced** (`analysis/hc12-gps-lock.md`). Lock doesn't use the
  satellite count. It needs:
  - the GPS module enabled;
  - GPS state 8;
  - an FPGA 1PPS event bit (register 0x30) every 0.7–1.3 s.

  On the unit the first two hold (`1,3` Enabled, `1,11` 8), so the
  FPGA event is what's missing or mistimed.

## Remaining ways to answer it
1. **Passive tap on the receiver's TX line.** A logic analyzer or UART
   adapter, receive only, on the M12 connector pin 1 (TxD1, 3 V logic)
   shows the raw `@@Ha` channel table: satellite IDs, modes, signal,
   status.
   - Any ID above 32 means GLONASS is reported.
   - Limit: the M12 channel field is defined for IDs 0–37, so GPS-only
     IDs don't prove GLONASS is unused.
   - It needs the chassis open; the owner has done such via taps before.
2. **Ask Furuno**, or find the GT-8736 datasheet: does the GT-8736 in
   M12 mode track GLONASS and resolve the rollover era from it (eSIP
   §6.1.5 behaviour)?
3. **Bench test of the GT-8736:** it would have to come out of the S350;
   that's the owner's call.

## Side observations from the sweep (emulator, healthy receiver)
- **`1,104`:** `Leap Offset … TodaysLeapSecChange … TimeToLeapSecondEvent … SchedLeapSecEvent …`.
  This is the HC12's leap-event state, useful for the leap-alarm
  question.
- **`1,105`:** `GPS rst: … Mode 4, AcqModeState …`, the receiver
  reset/acquisition state.
- **`1,80` and `1,99`:** an 11-field status vector.
