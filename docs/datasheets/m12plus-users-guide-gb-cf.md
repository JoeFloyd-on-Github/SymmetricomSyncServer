# Motorola M12+ User's Guide: `@@Gb` and `@@Cf`

- **Source:** Motorola, *M12+ GPS Receiver User's Guide*, revision 6.X,
  09FEB05 (local copy and source URL in `docs/references/README.md`).
- **Read** 2026-11-29. Paraphrased, with short quotes only.

## `@@Gb` Combined Time Message (pp. 140–142)
- **Purpose:** gives the receiver "an initial estimate" of the current
  time and date (p. 140).
- **While tracking: confirmed, primary source.** If the receiver tracks
  at least one satellite, it **ignores** any attempt to change time and
  date with `@@Gb`, and replies with its own computed time and date
  (p. 140).
- **Warm start:** `@@Gb` together with `@@Ga` (position) and `@@Cb`
  (almanac), sent to a defaulted receiver, gives a warm start. If any of
  that data is wrong, the time to first fix "may actually be EXTENDED"
  (p. 140).
- **Defaults:** 12:00:00, 1/1/99, GMT offset 0.
- **Same behaviour on the M12:** it was implemented identically on the
  original M12. Older Oncores (VP, GT+, SL, UT+) used `@@Ac`/`@@Aa`/`@@Ab`
  instead (see `oncore-vp-command-reference.md`).
- **Format** (p. 141): month 1–12, day 1–31, year 1982–2100 (2 bytes),
  h/m/s, GMT offset sign (00 = +, 255 = −), hours and minutes;
  17 bytes in all.
  - All 0xFF fields make it a query (checksum 0x25).
  - This matches the frame the patch builds (chapter 8).
- **Nothing about week-number resolution.** The guide doesn't use
  `@@Gb` to pick the 1024-week era. That use is Furuno's (SE18-100-034-02
  §6), for its M12-compatible GT-8036 and GT-8736.

## `@@Cf` Set to Defaults (p. 124)
- **Confirmed, primary source:** `@@Cf` resets all parameters, sets
  continuous messages back to polled, and **clears the almanac,
  ephemeris, time and date**.
- It is implemented the same way on "virtually all" Oncore receivers.
  But the older VP reference says `@@Cf` keeps the clock, so the two
  documents differ.

## What it means here (ours)
1. **Repeated wrong hint:** on a receiver that follows Motorola's M12
   definition, the repeated wrong `@@Gb` time the owner asked about is
   ignored once a satellite is tracked. Furuno's own protocol says the
   same for time setting, except that the rollover era is still accepted
   (`furuno-gt87-pfec-protocol.md`). So the simulator's worst case
   `gb_sets_time` (D1/D2) is pessimistic. The conditional patch remains
   the safer choice, since Furuno's M12 emulation isn't documented.
2. **`@@Cf` clears time and date on the M12.** The HC12 sends `@@Cf`
   first at power-up and on a Linux-commanded receiver reset, so any date
   the receiver had is wiped at that point.
   - This supports sending the hint *after* `@@Cf`, as the `bp` hook
     does.
   - It matches Verbeure's report that injecting `@@Gb` right after
     `@@Cf` didn't work (*hypothesis*: the receiver was still resetting).
   - It makes the simulator option `cf_clears_hint=True` (tests B2, B5)
     the realistic case, not the worst case.
