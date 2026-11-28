# Root cause analysis

Updated 2026-11-28 after on-device triage and document research.
Labels: **confirmed** = seen on the device or in a primary/vendor source;
**reported** = community source; **hypothesis** = ours, not yet tested.

## Probable root cause (strong; one link still to confirm on hardware)
The original receiver was most likely an **iLotus M12M Timing** board
(IL-GPS-0010-B or IL-GPS-0030-A/-B, shipped 2006–2015). These boards have an
**internal 1024-week epoch anchored at 2005-01-01**, so they **wrap on
2024-08-17**. After that date the receiver puts the satellites' 10-bit GPS
week into the 2005–2024 window and reports a date about 19.6 years in the
past (around January 2005). The S350's HC12 firmware never gives the
receiver a date hint (`@@Gb`) at startup, which is the one thing that would
let the receiver pick the right epoch. So the S350 receives an impossible
date and UTC/leap data, refuses GPS lock, and raises alarms.

Evidence chain:
1. **Confirmed (vendor):** M12M Timing receivers shipped 2006–2015 have base
   date 2005-01-01 and roll over on 2024-08-17. M12M shipped from 2016 use a
   "Dynamic Base Year" (2016 → 2035-08-17). Source: Synergy/iLotus sheet,
   2019-04-23 (`docs/datasheets/m12m-1024-week-rollover.md`). Arithmetic
   checked.
2. **Confirmed (vendor):** SyncServer S1xx–S3xx and XLi shipped with either
   a Furuno GT-8031 on a Pentar adaptor *or* an **iLotus M12M on a Goshay
   adaptor**, both speaking Motorola binary (Synergy TN #500-C).
3. **Confirmed (device):** on this S350 the receiver is driven by an
   **HC12** (`/var/hc12/ChronosHc12.sx`). Linux has no week or rollover
   logic of its own.
4. **Reported:** the S300/S350 HCS12 firmware sends no date hint; patching
   it to send one fixes M12M and GT-8031 units (Forencich, time-nuts
   2024-05-30). Sending `@@Gb` after the host init fixes an S200 (Verbeure,
   2024-08-18).
5. **Confirmed (owner):** swapping only the receiver fixed it, with the same
   HC12 firmware and the same Linux build. That's what you'd expect if the
   new receiver has a later epoch (e.g. an M12M with a dynamic base year
   2016+, or a u-blox-based SSR clone).
6. **Sister case, confirmed (vendor notice cited by many):** the Furuno
   GT-8031 variant failed the same way on **2022-09-18** (base 2003-02-02 +
   1024 weeks, checked), which is the subject of Microchip notice
   098-50620-110 / FSB 098-50620-106.

Still to confirm:
- The original receiver's **part number** (label) and its **base date**
  (`@@Ha01` on the bench with the antenna disconnected; `@@Cj` is known to
  be misleading on M12M).
- **When** the unit first failed. Expect at or soon after **2024-08-17**,
  or after a later power cycle or re-acquisition.
- The replacement receiver's identity and base date, to explain why it
  works.

## Why it may have looked like a *leap second* error (hypotheses)
The owner reports the failure as a "GPS leap second / week rollover" error.
Candidate explanations, to test:
- **H-L1 (wrong-epoch UTC parameters):** the S350 host asks for the UTC
  parameters (`@@Bp` → `@@Co`: ΔtLS, WNt, **WN_LSF (8-bit)**, DN, ΔtLSF;
  Verbeure capture). With the receiver's week 1024 weeks off, the HC12 or
  `insstated` may resolve the 8-bit WN_LSF relative to a 2005 date. It would
  then see a leap event "pending" or a ΔtLS (18 s today) that's impossible
  for 2005 (when it was 14 s), and raise a leap alarm or reject the time.
  - Note: the live broadcast is still describing the 2016-12-31 leap second
    (WN_LSF = 1929 mod 256 = **137**, DN = 7, ΔtLS = ΔtLSF = 18). 8-bit
    WN_LSF 137 also aliases to GPS weeks **2185 (2021-11-27)** and **2441
    (2026-10-24)**. Firmware resolving WN_LSF to the nearest week, without
    checking ΔtLS == ΔtLSF, would see phantom leap events on those dates.
    (Dates computed; firmware behaviour not yet observed.)
- **H-L2 (Datum leap-second WNRO workaround, reported):** Heol Design told a
  time-nuts poster that Datum/Tymserve "attempted to avoid GPS WNRO using
  leap seconds" and that a related 1 s / 1 h error recurs every 70–71 weeks.
  Second-hand and unverified, but it suggests the HC12 firmware has
  leap-second-based epoch logic worth finding in `ChronosHc12.sx`.
- **H-L3 (UI wording only):** the web UI or alarm text may group the
  failure under a leap or UTC heading. Check `leapevent.php` and
  `timing.php`, and ask the owner for the exact message seen.

## Rejected or deprioritised
- **Linux-side bug:** no week or leap-resolution code in the Linux daemons
  (strings); ntpd has no leap file and takes leap only from the timing
  engine.
- **Constellation WNRO 2019-04-06:** the M12M was tested by iLotus through
  it and passed; the failure is the receiver's own later epoch.

## Next experiments
1. Ask the owner for the exact error or alarm text and the approximate
   failure date.
2. Bench-test the original M12M (the owner still has it; procedure in
   `bench/README.md`, tool `scripts/m12_bench.py`): 9600 8N1 Motorola
   binary, antenna disconnected, `@@Cj` (ID) and `@@Ha01` (base date).
   Then with the antenna connected: observe the reported date, and send
   `@@Gb` with today's date to confirm the epoch is fixed.
3. On the S350 (read-only): `X86HC12Comm` *get* options for leap-second
   info and GPS status, to see what the HC12 reports with the good receiver.
4. Static analysis of `ChronosHc12.sx`: which `@@` messages it sends at
   init (look for `@@Gb` absence), and how it uses `@@Co`/WN_LSF and leap
   state. This would also test H-L1 and H-L2.
