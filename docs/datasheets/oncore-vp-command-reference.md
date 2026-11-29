# Motorola VP Oncore command reference (Synergy Systems, 2001): time and date setting

- **Source:** *VP Oncore Command Reference*, Synergy Systems LLC, dated
  October 2, 2001 (page footers 05OCT01; PDF built 2004-06-15). It is
  compiled from Motorola TRM0001 v7.0 (May 1996) and covers the 6-channel
  PVT-6 / Basic Oncore and the 6/8-channel VP Oncore.
  https://www.febo.com/pages/hardware/VPCommands.pdf (owner's link).
- **Read** 2026-11-29 (text extracted with `pdftotext`). Paraphrased; the
  PDF is not mirrored here.
- **Relevance:** the VP is an older Motorola receiver than the M12. The
  M12's `@@Gb` combines the VP's separate time (`@@Aa`), GMT offset
  (`@@Ab`) and date (`@@Ac`) commands. This document is evidence for how
  *Motorola* intended these commands to behave. It doesn't describe the
  M12 itself, or Furuno's emulation of it in the GT-8036's MSP430 or
  the GT-8736.

## What it says (with page numbers from the document)
- **`@@Aa` time of day (p. 4)** and **`@@Ac` date (p. 5)** both write the
  receiver's real-time clock (RTC).
  - Their stated purpose is a faster first fix when the RTC lost
    power: entering them is "not necessary", but it reduces TTFF.
  - **Both are ignored while the receiver is tracking at least one
    satellite**: the receiver sets its RTC from the satellite data.
  - As soon as one satellite is tracked, the RTC is corrected from the
    broadcast time and date.
- **Without backup power** the RTC starts at 12:00:00 and at a
  firmware-dependent default date (pp. 4–5). The default date is what a
  receiver falls back on, and why a stale default leads to the
  1024-week problem.
- **Date range for `@@Ac`:** 1980–2077 (p. 5). The document says the
  Oncore handles the August 1999 GPS week rollover and Y2K, but says
  nothing about later rollovers.
- **`@@Ab` GMT offset** should be set before the time or date (pp. 4–5).
- **`@@Cf` set-to-defaults (p. 116):**
  - resets parameters to default and continuous messages to polled-only;
  - **clears the almanac and ephemeris**;
  - **leaves the RTC time and date unchanged**.
  - On the VP specifically, `@@Cf` also puts the receiver in Idle mode
    (p. 117).
- **Backup power** keeps the ephemerides (while still valid, under 4 h)
  and the RTC (p. 4, and the `@@Bf` entry).

## What it means for the `@@Gb` patch (ours)
1. **If the Furuno receivers follow Motorola's documented behaviour**, a
   `@@Gb` sent while satellites are tracked is ignored for the clock. In
   that case:
   - the owner's worry, a repeated wrong date disturbing a locked
     receiver, would not happen;
   - the worst-case simulator model (`gb_sets_time`, cases D1/D2) is
     pessimistic.

   But Furuno's GT-8036 uses `@@Gb` for something Motorola never
   documented here: resolving which 1024-week era the satellite week
   number is in (Furuno SE18-100-034-02). So the Furuno implementation
   must keep the hint at least as an era reference, even while tracking.
   Whether it also touches the clock is still unknown. The conditional
   patch avoids the question either way.
2. **On the VP, `@@Cf` keeps the clock.** The later M12+ guide says the
   M12's `@@Cf` *clears* time and date
   (`m12plus-users-guide-gb-cf.md`). So for the M12-compatible receivers
   in this S350, the simulator option `cf_clears_hint=True` (tests B2/B5)
   is the realistic case.
3. **The hint's time of day mainly matters before the first satellite
   is tracked** (TTFF). A hint of 00:00:00 on the right date gives a
   wrong time of day by up to 24 h for that first search. On a Motorola
   receiver that lengthens TTFF at most; it doesn't change the reported
   time once tracking.
