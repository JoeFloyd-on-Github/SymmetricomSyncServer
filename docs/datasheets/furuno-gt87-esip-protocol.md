# Furuno GT-87 eSIP protocol specification: TIME, GLONASS, backup

- **Source:** Furuno, *GT-87 eSIP Protocol Specifications*,
  SE17-600-002-04 (PDF dated 2018-08-21), 44 pages. Local copy and source
  are in `docs/references/README.md`.
- **Read** 2026-11-29 (`pdftotext`; the owner saved it after accepting
  Furuno's terms). Paraphrased, with short quotes only.
- **Scope:** eSIP is Furuno's NMEA 0183 v4.10 interface for the GT-87
  (`$PERDAPI` commands). It isn't the M12 mode the S350 uses. But it
  describes the GT-87 firmware's date handling, which the M12 mode
  presumably shares (*hypothesis*).

## `TIME` command (§6.1.5, p. 15)
- **What it is:** `$PERDAPI,TIME,hhmmss,day,month,year`. It sets the
  initial UTC time, years 2013–2099.
- **Default date:** 1999-08-22 (the first GPS week rollover).
- **Ignored once the time is known, except the era** (the same as the
  PFEC spec). It only takes effect while the time isn't yet known from
  other sources, but the rollover "millennium" is still accepted after
  that.
- **±1 year:** the command "is needed to input correct date within +/- 1
  year". Normally no time needs to be set, because the satellites give
  it.
- **Without GLONASS** (confirmed, primary source):
  - the GT-87 keeps the correct date after 2032-08-15 while it stays
    powered;
  - it outputs **2012-12-30** after 2032-08-15 only if main power *and*
    the backup current were both removed and no `TIME` was sent.
- **With GLONASS** (confirmed, primary source):
  - the GT-87 adjusts the "millennium" (rollover era) **automatically at
    its first GLONASS fix**;
  - it outputs the correct date **until 2099-12-31 with no user setting**,
    even after main and backup power were removed.
  - (Ours: GLONASS navigation data carries a four-year-period number,
    which fixes the date without the GPS week ambiguity.)

## `GNSS` command (§6.1.1)
- Selects GPS, GLONASS, QZSS and SBAS. Galileo isn't implemented.
- **Default:** GPS, GLONASS and QZSS enabled for tracking and fixes;
  SBAS for tracking only.

## Backup (`FLASHBACKUP` §6.1.11 p. 22; ch. 8 p. 36)
- **BBRAM:** RAM that keeps its contents while backup current is
  applied. It is saved every second and holds:
  - **date and time, including the "millennium"**;
  - position and hold position;
  - ephemeris (4 h limit) and almanac;
  - user settings.

  It is cleared by `RESTART` or by removing the backup current.
- **Flash:** only the `FREQ`, `DEFLS` (default leap second) and
  `TIMEALIGN` settings, and only on request (`FLASHBACKUP`). **The date
  is never stored in flash.**
- **Power off/on with backup keeps:** date and time, millennium,
  position, almanac and settings (table 8.1).

## `DEFLS` default leap second (§6.1.9, p. 20)
- The leap second used before the receiver learns the real one from GPS
  UTC parameters or from the GPS–GLONASS time difference.
- Default 16 s. `AUTO` (default) updates it once the real value is known.
- Setting it causes a cold restart.

## What it means for the S350 (ours)
1. **The installed GT-8736 may not fail in 2032 at all** if it uses
   GLONASS: the GLONASS fix resolves the era by itself. The GT-87 module
   tracks GLONASS by default in eSIP. Whether the GT-8736's **M12 mode**
   tracks and uses GLONASS is **unknown**: the M12 protocol has only 12
   GPS-style channels, and Furuno's text distinguishes "GT-87 has / does
   not have GLONASS". To check:
   - the GT-8736 datasheet, if it can be found;
   - or watch the `@@Ha`/`@@Bb` satellite IDs, or the receiver's
     tracked-satellite count against visible GPS satellites, on the bench.
2. **Without GLONASS, the 2032 failure needs a full loss of backup
   power.** The receiver fails after 2032-08-15 only when main and backup
   power were both lost (or it was restarted with a clear) and no date was
   set. Whether the S350 supplies backup power (M12 pin 6, module `VBK`)
   decides this.
3. **The ±1 year rule for the hint is repeated here**, so a fixed `@@Gb`
   date ages (chapter 8 of `docs/hc12-re/`).
4. **The original GT-8036** (a GT-8031, GPS only) has no GLONASS, so
   none of this helps it. The `@@Gb` patch remains its fix.
