# 13. Live week-rollover replay: original vs patched

**Purpose:** the tests in chapter 8 start the receiver *already past*
its rollover. This chapter replays the rollover itself:
- the receiver is healthy and the HC12 has accepted GPS time;
- then, 30 s into the run, the receiver's 1024-week window ends while
  the firmware is running.

The same four seconds-by-seconds views are recorded for the original and
the patched (`bp`) image:
- the GPS commands on the wire;
- the HC12's `struct tm`;
- the HC12's flags and counters;
- what Linux reads.

- **Test:** `emulator/tests/rollover_crossing_test.py`
- **Full output:** `analysis/emulation-runs/rollover-crossing-test.md`.
  It has the per-5 s timelines, every Linux reply and the command log.
- **Run** (wall time 297 s on the work machine, four cases in parallel):

```bash
python3 emulator/tests/rollover_crossing_test.py --seconds 60 --out analysis/emulation-runs/rollover-crossing-test.md
```

## 13.1 The receiver models at the boundary
This is `emulator/m12sim.py`, chapter 5.

| Model | Window | At the boundary |
|---|---|---|
| GT-8036 (GT-8031 + MSP430 bridge) | 2003-02-02 → **2022-09-18 00:00** | Reported date becomes `00/00/0000`; `@@Co`/`@@Gj` UTC data becomes zero |
| GT-8736 | 2012-12-30 → **2032-08-15 00:00** | Reported date jumps back 1024 weeks to 2012-12-30; UTC data still valid |
| Either, after `@@Gb` 2026-11-29 | hint week ± 512 → 2016-12-04 … 2036-07-20 | No change at the old boundary |

The window is computed in whole GPS weeks from the simulated UTC. That
is a simplification (*hypothesis*): the real receivers change at the GPS
week boundary, 18 s earlier than UTC midnight, and might take a moment
to re-resolve.

> **Correction (2026-11-29, after this chapter was first written):**
> Furuno SE18-100-034-02 (ch. 6, summarised in
> `docs/datasheets/furuno-week-rollover-SE18-100-034.md`) says a receiver
> that **runs continuously**, or has backup date data, **keeps reporting
> the correct date** after its internal rollover. The wrong date appears
> only after a power cycle or restart that loses the date.
>
> So the simulator's "date goes bad at the boundary while running" is
> **not** what a real receiver that stays powered does. Read R1 and R3 as
> the situation where:
> - the **receiver restarts on its own after its rollover date** (power
>   glitch, internal reset, or possibly a Linux-commanded reset or
>   `@@Cf`; not verified which of these lose the date);
> - **while the HC12 keeps running**.
>
> The HC12 behaviour shown is still valid for that situation:
> - the date is rejected or wrongly accepted;
> - the time-valid flags stay latched.
>
> The patched cases show the hint covers it. Statements below about "a
> unit running through the rollover" mean this receiver-restart case.

## 13.2 Results

| Case | Image | Receiver | Before the boundary | After the boundary | Result |
|---|---|---|---|---|---|
| R1 | original | GT-8036 | `09/17/2022`, time valid | **`00/00/0000`**, bad-date counter +1/s | defect reproduced |
| R2 | patched | GT-8036 | `09/17/2022`, time valid | **`09/18/2022`**, no bad dates | fixed |
| R3 | original | GT-8736 | `08/14/2032`, time valid | **`12/30/2012`**, still flagged valid | defect reproduced |
| R4 | patched | GT-8736 | `08/14/2032`, time valid | **`08/15/2032`**, no bad dates | fixed |

Overall: **ALL PASS**.

### R1: original firmware, GT-8036 crossing 2022-09-18
HC12 RAM every 5 s. The boundary is at t = 30 s.

| t (s) | tm_mon | tm_mday | tm_year | time | tflags `$236C` | bad dates `$1E7A` | gps_state |
|---|---|---|---|---|---|---|---|
| 4.9 | 8 | 17 | 122 | 23:59:34 | 0 | 0 | 8 |
| 9.9 | 8 | 17 | 122 | 23:59:39 | 0x18 | 0 | 8 |
| 29.9 | 8 | 17 | 122 | 23:59:59 | 0x18 | 0 | 8 |
| 34.9 | **−1** | **0** | **−1900** | 00:00:04 | 0x18 | 5 | 8 |
| 59.9 | −1 | 0 | −1900 | 00:00:29 | **0x18** | 30 | 8 |

Linux (`1,50`):
- t = 29.9 s: `09/17/2022 23:59:59`
- t = 39.9 s: `00/00/0000 00:00:09`
- t = 59.9 s: `00/00/0000 00:00:29`

**What this shows that the start-after-rollover tests could not:**
- **The time-valid flags stay set.** Once GPS time has been accepted,
  `$236C` keeps 0x18 after the receiver starts sending zeroed dates.
  Each bad date is counted and *not* accepted, but nothing clears the
  flags. This matches the latch seen in test B4 (chapter 7).
- **So, if only the receiver restarts after its rollover date while the
  HC12 keeps running, the result differs from a full reboot:**
  - **Receiver-only restart:** the HC12 keeps "GPS time valid" set, but
    no new GPS date is ever accepted.
    - *Hypothesis:* the timing engine then free-runs on its last
      accepted time and the 1PPS.
  - **Full reboot of the S350 (test A1):** the flags are never set at
    all.
- **What Furuno's statement means for the owner:** a receiver left
  running through 2022-09-18 kept its date (see the correction above). In
  that case the fault would first appear at the **first power cycle after
  2022-09-18**, not on that date. That ties the open question about when
  the fault appeared (`Progress.md`) to the S350's power history.
- `gps_state` stays 8 throughout. The fix is still good; only the date
  is bad.

### R3: original firmware, GT-8736 crossing 2032-08-15
- At the boundary, the `struct tm` jumps from 2032-08-14 23:59:59 to
  **2012-12-30 00:00:00** (`tm_mon` 11, `tm_mday` 30, `tm_year` 112).
- The jump passes every check:
  - **continuity gate:** the seconds still advance by one (§11.4);
  - **range check:** 2012 ≥ 2002.
- The time-valid flags stay 0x18, no bad dates are counted, and Linux
  reads `12/30/2012`.
- **This is the more dangerous failure.** Nothing in the HC12 or Linux
  flags it.

### R2, R4: patched firmware
Re-run on 2026-11-29 with the **conditional** image (`ChronosHc12-gb-bp.sx`,
chapter 8 §8.2a). ALL PASS, wall time 292 s.
- **R4** (2032): `@@Gb 0b1d07ea…` (2026-11-29) goes out once, at 0.18 s.
  Every later `@@Bp` has no hint, because the receiver's year (2032) is
  after the hint year.
- **R2** (2022): the hint goes out after every `@@Bp` (0.18 s, 4.55 s,
  12.55 s, …).
  - The simulated date, 2022, is *before* the hint year 2026, so the
    conditional patch treats it as wrong, exactly as designed.
  - This can't happen on the real unit: an image built with a 2026 hint
    only runs in 2026 or later.
  - It does show the design assumption: **the hint date must not be
    later than the real date.** Use the build date or earlier
    (`--hint-date`).
- The receiver's window therefore already covers both boundaries, and the
  date rolls over normally:
  - 2022-09-17 → 2022-09-18;
  - 2032-08-14 → 2032-08-15.
- No bad dates; the flags stay 0x18; Linux reads the correct date
  throughout.

## 13.3 How this completes the verification
Together with chapter 8, the defect has now been reproduced and the fix
shown in every way the emulator can produce:

| Situation | Original | Patched (`bp`) | Where |
|---|---|---|---|
| Boot after the GT-8036 rollover | `00/00/0000`, never valid | fixed | A1 / B1, B2 |
| Boot after the GT-8736 rollover | 2013, accepted as valid | fixed | A2 / B3 |
| **Running through the GT-8036 rollover** | `00/00/0000`, flags stay latched | fixed | **R1 / R2** |
| **Running through the GT-8736 rollover** | jumps to 2012, accepted | fixed | **R3 / R4** |
| Receiver power loss (hint lost) | — | recovers | B4 |
| Linux-commanded receiver reset (hint lost on `@@Cf`) | — | recovers | B5 |
| Healthy receiver | baseline | identical to Linux | C0 / C1 |
| Flashing through the HC12 bootloader | — | byte-exact; boots fixed | download test |

**Still not covered by any emulator run:**
- the real receivers' response to `@@Gb` (bench test on the GT-8036);
- the leap-alarm path, which needs `hc12init`'s configuration (chapter
  12).
