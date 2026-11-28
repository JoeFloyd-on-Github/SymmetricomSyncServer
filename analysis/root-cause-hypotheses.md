# Root cause analysis

Updated 2026-11-28 after on-device triage and document research.
Labels: **confirmed** = seen on the device or in a primary/vendor source;
**reported** = community source; **hypothesis** = ours, not yet tested.

## Probable root cause (strong; confirm on the bench)
**Owner, 2026-11-28: the original receiver is a Furuno GT-series board, not
an M12M.** In SyncServers this is the **Pentar SA101 adaptor carrying a
Furuno GT-8031**, with an MSP430 that translates the Furuno output into
Motorola `@@` binary so the board drops into the M12 slot.

The GT-8031 resolves the 10-bit GPS week against an **internal base date of
2003-02-02**, so it **wrapped on 2022-09-18** (2003-02-02 + 7168 days,
checked). After the wrap the module's date is wrong (1024 weeks back, or flagged
invalid), and the MSP430 emulation then sends **zeroed date fields** in
`@@Ha`. The owner observed this directly; the time of day stays correct. Nothing upstream corrects this:
- the MSP430 passes the module's date through as Motorola messages, and
- the S350's HC12 firmware never sends a date hint (`@@Gb`) at startup.

So the S350 gets an impossible date and UTC/leap data, refuses GPS lock and
raises alarms. Microchip documented exactly this failure for S2xx/S3xx units
with the Furuno receiver.

```
GT-8031 (Furuno NMEA/binary, base 2003-02-02)
   └─► MSP430F147 on Pentar SA101 (emulates Motorola @@ protocol)
         └─► S350 HC12 (ChronosHc12.sx; sends no date hint)
               └─► FPGA ─► Linux / ntpd
```

Evidence chain:
0. **Confirmed (owner, first-hand, EEVBlog reply #118, 2022-11-17):** on a
   SyncServer with the original Furuno board, the decoded `@@Ha` messages
   carried the **correct time of day but zeroed or invalid date fields**
   ("too many zeros"), and the unit wouldn't accept GPS time or date. So the
   host doesn't receive a 1024-week-old date; it receives **no valid date**.
   (Observed on the owner's S200s; same receiver and adaptor family.) See
   `community/eevblog/s200-teardown-upgrade-to-s250.md`.
1. **Confirmed (owner):** the original receiver is a Furuno GT-type board.
   Per the owner's 2022 posts it's a **GT-8036**: a GT-8031 plus an MSP430
   translating NMEA ↔ Motorola binary. Others call the carrier the "Pentar
   SA101". Motorola TX/RX is reachable at two vias under a sticker; the
   GT-8031 has its own NMEA header
   (`community/eevblog/s350-gt8031-week-rollover.md`).
1a. **Measured by a third party (dj831, EEVBlog 2023-05-22):** a GT-8031
   given a ZDA date with battery backup later reported a 2003 date, offset
   from 2003-02-02 by exactly the time elapsed since 2022-09-18. This
   directly confirms the **2003-02-02 base → 2022-09-18 wrap**. A ZDA date
   hint is accepted but kept **only in RAM**, so it must be re-sent at every
   start. Furuno service bulletin **SE18-100-034-02** (cited) documents the
   ZDA date-setting route (valid to 2079).
   The exact model is to be read from the label (GT-8031 / GT-8031H /
   GT-8031F).
1b. **Confirmed (Furuno primary source, SE18-100-034-02 rev 2,
   2022-03-01):** GT-80/GO-80/**GT-8031** and **GT-8036**/GT-8037 have an
   internal rollover on **2022-09-18 (week 2228)**, after which they output
   dates from **2003-02-02**. The GT-8036 accepts the Motorola **`@@Gb`**
   date command (valid to 2079) to re-centre its window. A receiver that is
   power-cycled without backup date and without a preset gives a wrong date.
   (`docs/datasheets/furuno-week-rollover-SE18-100-034.md`)
2. **Confirmed (vendor notice, cited):** Microchip notice 098-50620-110
   (2022-07-28) and FSB 098-50620-106 (2022-08-01) cover S200/S250/S300/S350
   units from about 2007 onward with the Furuno receiver: a date change on
   **2022-09-18**. A 2020 Symmetricom FSB, cited on EEVBlog, says the
   Furuno can't be reprogrammed in the field. *Originals not yet read
   (404 / login).*
3. **Reported, consistent:** GT-8031 base date 2003-02-02, rollover
   2022-09-18 (Verbeure 2024). The adaptor has an MSP430F147 translating to
   Motorola `@@` (Verbeure; EEVBlog N1ZYY 2023). Furuno says the GT-8031
   gives the correct date if its date and time are set at boot (ZDA / time
   registers; Fleeson via time-nuts 2023).
4. **Confirmed (device):** this S350 drives the receiver from an **HC12**.
   Linux has no week or rollover logic.
5. **Reported:** patching the S300/S350 HCS12 firmware to send a date hint
   fixes GT-8031F and older M12M units (Forencich, time-nuts 2024-05-30).
   On an S200 with a GT-8031, injecting `@@Gb` after the host's init burst
   fixed the date (Verbeure 2024-08-18).
6. **Confirmed (owner):** replacing only the receiver fixed the unit (same
   HC12 and Linux firmware). **The replacement is a Furuno GT-8736 (owner
   confirmed 2026-11-28)**. Furuno lists its window as 2012-12-30 →
   **2032-08-15** (week 2745), which "restores
   full operation" in S300/S350 (`community/eevblog/s200-gps-lock-question.md`).

Still to confirm:
- The exact GT model and the adaptor board (photo or label).
- On the bench: `@@Ha` shows zeroed or invalid date fields (or a date 1024
  weeks back), and a `@@Gb` date hint fixes it until the next power cycle.
- The exact Furuno model: the owner's 2022 post says "GT-8036"; others say
  GT-8031/8031F. Read the label.
- When the unit first failed (expected on or after 2022-09-18).
- The owner's EEVBlog posts on tapping the Motorola-side data at the M12
  board's vias, to link into `community/eevblog/`.

### Note on the M12M (not this unit)
The iLotus M12M variant (Goshay adaptor) has its own rollover on
**2024-08-17** (base 2005-01-01; Synergy/iLotus 2019). That's documented in
`docs/datasheets/m12m-1024-week-rollover.md` and still relevant to M12M
units, but **not** to this unit's original receiver.

## Outlook for the installed GT-8736 (confirmed from Furuno SE18-100-034-02)
- It outputs correct dates until **2032-08-15**. After that, the first
  restart or power cycle without retained date will bring the same failure
  back, because the S350's HC12 still sends no date hint.
- The GT-8736 accepts `@@Gb` in M12 mode (to 2099). The same fixes would
  extend it: an HCS12 firmware patch, or an interposer that sends `@@Gb`
  after the host's init.

## Why it may have looked like a *leap second* error (hypotheses)
The owner reports the failure as a "GPS leap second / week rollover" error.
Candidate explanations, to test:
- **H-L1 (wrong-epoch UTC parameters):** the S350 host asks for the UTC
  parameters (`@@Bp` → `@@Co`: ΔtLS, WNt, **WN_LSF (8-bit)**, DN, ΔtLSF;
  Verbeure capture). With the receiver's week 1024 weeks off, the HC12 or
  `insstated` may resolve the 8-bit WN_LSF relative to a 2003–2007 date. It would
  then see a leap event "pending" or a ΔtLS (18 s today) that's impossible
  for 2007 (when it was 14 s), and raise a leap alarm or reject the time.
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
- **H-L4 (empty UTC data from the emulator):** in Verbeure's S200 capture
  the SA101/MSP430 answered the host's `@@Bp` with an **all-zero `@@Co`**
  (ΔtLS = 0). If the S350 compares ΔtLS = 0 with its expected 18 s, or
  never gets valid UTC data from the wrong-epoch module, it may report a
  leap-second or UTC-offset fault. To check on the bench, run `utc` before
  and after the date hint.
- **H-L3 (UI wording only):** the web UI or alarm text may group the
  failure under a leap or UTC heading. Check `leapevent.php` and
  `timing.php`, and ask the owner for the exact message seen.

## Rejected or deprioritised
- **Linux-side bug:** no week or leap-resolution code in the Linux daemons
  (strings); ntpd has no leap file and takes leap only from the timing
  engine.
- **Constellation WNRO 2019-04-06 as the trigger:** the GT-8031's own
  1024-week window (2003-02-02 → 2022-09-18) spans that date, so 2019 is
  not when it breaks. (iLotus also tested the M12M through 2019 and it
  passed.)

## Next experiments
1. Ask the owner for the exact error or alarm text and the approximate
   failure date.
2. Bench-test the original Furuno/SA101 receiver (the owner still has it;
   procedure in `bench/README.md`, tool `scripts/m12_bench.py`): 9600 8N1 Motorola
   binary, antenna disconnected, `@@Cj` (ID) and `@@Ha01` (base date).
   Then with the antenna connected: observe the reported date, and send
   `@@Gb` with today's date to confirm the epoch is fixed.
3. On the S350 (read-only): `X86HC12Comm` *get* options for leap-second
   info and GPS status, to see what the HC12 reports with the good receiver.
4. Static analysis of `ChronosHc12.sx`: which `@@` messages it sends at
   init (look for `@@Gb` absence), and how it uses `@@Co`/WN_LSF and leap
   state. This would also test H-L1 and H-L2.
