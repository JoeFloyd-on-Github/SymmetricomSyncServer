# Furuno GT-87 series PFEC protocol specification: date setting, rollover, backup

- **Source:** Furuno, *GNSS Receiver GT-87 series, PFEC Protocol
  Specifications*, SE16-600-004-04, revision 4 (2019-01-07), 40 pages.
  The local copy and source are in `docs/references/README.md`.
- **Read** 2026-11-29 (`pdftotext`). Furuno forbids reproduction without
  written permission, so this is a short paraphrase.
- **Scope:** Furuno's native NMEA/PFEC interface for the GT-87 series.
  The product-difference table compares the GT-8777 and GT-80; the
  GT-8736 isn't named. It doesn't describe the M12 (`@@Gb`) mode. Whether
  the M12 mode uses the same internal date setting is a *hypothesis*.

## The GT-87 module (product page, 2026-11-29)
- **"M12 Binary" is a listed protocol of the GT-87 chip module itself**,
  alongside eSIP/NMEA.
  - *Hypothesis:* the GT-8736 is a GT-87 on an M12-footprint carrier,
    running this native M12 mode. Furuno's rollover notice lists the
    GT-87, GT-8736 and GT-8777 together, and the GT-8736 "(M12)"
    separately for `@@Gb`.
  - If so, `@@Gb` and the PFEC `ZDA` date setting probably share one
    internal date setter, and the rules below would apply to `@@Gb` too.
    This is not confirmed.
- **Backup supply:** 1.4–3.6 V, 9 µA typical.
- **On the M12 footprint:** backup power comes in on **connector pin 6,
  "Battery", optional external backup**, 2.2–3.2 V per the M12+ User's
  Guide (pp. 13, 18). It keeps the clock, position, satellite data and
  settings.
  - Whether the S350 motherboard drives pin 6 is **unknown**.
  - Measure it (S350 powered, receiver removed) or trace it on the
    board.
  - This decides whether the installed GT-8736 keeps its date across
    power cycles (Furuno: to 2099 with backup).

## GT-87 Hardware Specifications (SE16-410-013-01, 2017-08-23)
Read 2026-11-29 (owner saved it after accepting Furuno's terms).
- **Serial formats** (ch. 3): NMEA (default, v4.10, 38400 bps) and
  **"M12 binary protocol"**. This confirms the GT-87 module itself runs
  the M12 binary mode.
- **Inside** (ch. 4):
  - the eRideOPUS 7 receiver chip (ARM9);
  - **flash ROM "for firmware and data storage"**;
  - a TCXO;
  - a **32 kHz crystal for the RTC**;
  - a SAW filter and power-on reset.
- **Backup pin** (ch. 5, pin 22, `VBK`): backup power input, "leave open
  if battery backup function is not used". 1.4–3.6 V. It draws 9 µA
  typical (20 µA max) with VCC off, and 0.4 µA while VCC is on
  (table 6.2).
- **Not in the hardware spec:** what exactly the flash keeps. The PFEC
  backup list (ch. 14 above) says the time, almanac and so on return to
  defaults without backup power. So the date is held by the
  backup-powered RTC/RAM, not the flash, as far as these documents say.
- **For the GT-8736:**
  - The module's `VBK` presumably runs to M12 connector pin 6, "Battery",
    on the GT-8736 carrier (*hypothesis*; the carrier isn't documented
    here).
  - If the S350 leaves pin 6 unconnected, the receiver loses its date at
    every power cycle and relies on the satellites plus its internal
    window (to 2032-08-15), or on a `@@Gb` hint.

## Date/time setting: `ZDA` input (§5.3, p. 6)
- **Format:** `$..ZDA` sets UTC date and time, plus a local zone. Year
  range 2013–2099. An invalid field voids the whole entry.
- **Ignored once the satellites give the time.** Setting the time works
  only while the time isn't yet decided from the satellites' navigation
  message.
- **Except for the era.** The "millennium", i.e. which GPS week-rollover
  period, is still accepted after the time is decided.
- **±1 year.** The time set "should be within +/- 1 year" of the
  correct time.

## GPS week number rollover (ch. 12, p. 30)
- **Once correct, it stays correct to 2099 on power.** After the
  receiver has the week number and the correct date, it works correctly
  until 2099-12-31 23:59:59 while main power is on. With **backup power**
  it stays correct across main power off/on, because the date is kept in
  backup memory.
- **When the date must be set by command:**
  1. after 2032-08-15 if the correct date isn't backed up;
  2. if an erroneous date (more than ±1 year off) was entered externally.
- **Set it early.** The date should be set *before* satellite signals
  are received.
- **Internal rollover dates:** GT-8777 2032-08-15 (the same as the
  GT-8736 in SE18-100-034-02); GT-80 2022-09-19 here, 2022-09-18 in
  SE18.

## Restart and backup (§7.1, ch. 14, ch. 15)
- **`$PFEC,GPclr`** restarts like a first power-on. Clear modes 1–4;
  mode 2 keeps the backup data.
- **Backed up while backup power is applied** (ch. 14): position,
  **time**, altitude, almanac, ephemeris, local zone, masks, 1PPS
  settings, position mode and update rates.
  - Without backup power all of these return to defaults at power-on.
  - Default time: 1999-08-22 00:00:00 on the GT-8777; 2002-01-01 on the
    GT-80 (ch. 15).

## What it means here (ours)
1. **The hint should be close to the true date.** Furuno's protocol says
   the set date should be within ±1 year. Furuno's rollover notice
   (SE18 §6) shows the window re-centring ±512 weeks around the date
   entered.
   - The two don't conflict as mechanism versus requirement, but **only
     ±1 year is stated as supported input**.
   - A hint fixed in firmware (2026-11-29) is inside that only until
     about 2027-11-29.
   - After that it probably still works (±512 weeks), but outside
     Furuno's stated limit.
   - This argues for a **rolling hint**, e.g. the HC12's last accepted
     GPS date kept in EEPROM, rather than a fixed one. See chapter 8 of
     `docs/hc12-re/`.
2. **The owner's question about repeated wrong dates:** with time
   setting ignored after the time is decided, a repeated hint shouldn't
   move a locked receiver's time.
   - The era part *is* applied, so a hint more than about 1 year off,
     repeated while locked, could in principle change the era.
   - The conditional patch (hint only while the receiver's date is bad)
     avoids that.
3. **Backup power decides whether the fault reappears.** If the S350
   powers the receiver's backup pin, a GT-8736 that has the correct date
   keeps it across power cycles, even past 2032-08-15. Whether the S350
   feeds the backup pin is **unknown**; check the carrier and motherboard.
