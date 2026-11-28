# Bench test: the original receiver (Furuno GT on the Pentar SA101 adaptor)

**Goal:** confirm the root cause directly. The original receiver is a Furuno
GT-series board (owner, 2026-11-28), most likely a **GT-8031 on a Pentar
SA101 adaptor**. An MSP430 on the adaptor translates the module's output
into Motorola `@@` binary so it fits the M12 slot. Its internal base date is
2003-02-02, so it wrapped on 2022-09-18. It should now report a date **1024
weeks in the past**, and a date hint (`@@Gb`) should fix it until the next
power cycle. See `analysis/root-cause-hypotheses.md`.

Tool: [`scripts/m12_bench.py`](../scripts/m12_bench.py). It talks Motorola
binary, which is what the MSP430 emulates on the adaptor's 10-pin header.
Message formats come from the Motorola M12+ Oncore User's Guide Rev 6.X
(09FEB05), ch. 5. The checksums were checked against the guide's example hex
strings, and the decoders were tested offline with synthetic frames. Not
yet run on hardware.

Caveat: the MSP430 emulates only part of the M12+ message set. On an S200,
Verbeure saw it answer `@@Cf`, `@@Gf`, `@@Aw`, `@@Bp`→`@@Co` (all zeros),
`@@Ge`, `@@Gd`, and accept `@@Gb`. If a query here times out, the emulator
probably doesn't implement that message. That's useful data in itself.

## 0. Identify the board first (record in `bench/receiver-original.md`)
- Photograph both sides. Record the Furuno module model (GT-8031 /
  GT-8031H / GT-8031F …), the adaptor board name and revision (Pentar
  SA101?), the MSP430 part, and any labels or date codes.
- Tap points (owner, EEVBlog 2022-11-26, photos in that post):
  - **Motorola side:** two vias on the upward-facing side, **under a
    sticker**. TX bursts once a second; RX is quiet.
  - **NMEA side:** the GT-8031's own pin header, between the GT-8031 and
    the MSP430.
  Capturing both at once shows whether the GT-8031 flags its date invalid
  or the MSP430 zeroes it. Reference: dj831's GT-8031 bench notes (power-on
  default 2002-01-01, ZDA accepted but held in RAM only) in
  `community/eevblog/s350-gt8031-week-rollover.md`.

## 1. Power and logic levels: measure before connecting
The SA101 sits in the M12 slot, so its 10-pin header *should* follow the
M12+ pinout below. But the adaptor regulates for the Furuno module, and its
supply and logic levels are **not documented here**. Before powering it on
the bench:
1. With the **current** receiver running in the S350, measure pin 3 (power)
   and pin 9 (antenna bias) against pin 5 (ground) on the S350's receiver
   header. Power the SA101 on the bench with the **same** voltage.
2. Power the SA101 on the bench and measure the idle level of pin 1 (TxD).
   It should idle high at about 3 V. Only then connect a 3.3 V-logic
   USB-UART.

M12+ pinout (Table 3.1 of the user guide):

| Pin | M12+ signal | Bench connection |
|---|---|---|
| 1 | TxD1 (3 V logic, receiver output) | USB-UART **RX** |
| 2 | RxD1 (3 V logic, receiver input) | USB-UART **TX** (a ~1 kΩ series resistor is a cheap safety margin) |
| 3 | +3 V power (M12+: 2.85–3.15 V regulated) | the voltage measured in step 1 |
| 4 | 1PPS | optional: scope or counter |
| 5 | Ground | common ground with UART and supply |
| 6 | Battery backup | leave open |
| 9 | Antenna bias | the voltage measured in step 1 (3–5 V on the M12+) |
| 7, 8, 10 | reserved / RTCM | leave open |

Header: 2×5, 1.27 mm pitch. Serial: **9600 8N1, Motorola binary**. Never
connect RS-232 levels.

### Alternative: sniff in the S350 (the owner's via method)
Refit the original board in the S350 and tap the Motorola-side TX/RX vias
with two UART RX inputs. This records exactly what the HC12 sends (the init
burst, whether `@@Gb` is ever sent, `@@Bp` requests) and what the receiver
answers (`@@Ha` date, `@@Co` UTC data). A passive capture can run alongside
the bench test. It needs a decoder for both directions (to do: add a
`sniff` mode to the script). On the bench, an NMEA ZDA sent on the GT-8031
side is an alternative date hint (Furuno SE18-100-034-02). It's volatile.

## 2. Procedure
Install pyserial on the host (`python3 -m pip install pyserial`). The
device below is an example.

**A. Antenna disconnected** (shows the stored or base date):
```
python3 scripts/m12_bench.py /dev/ttyUSB0 id      # @@Cj: software date (what the MSP430 reports as ID, if implemented)
python3 scripts/m12_bench.py /dev/ttyUSB0 ha      # @@Ha: date with no fix = last operating date or base date
python3 scripts/m12_bench.py /dev/ttyUSB0 time    # @@Gb query
```
If `ha` shows a recent-looking date, the receiver is reporting its last
operating date. The M12M procedure then sends `@@Cf` (set to defaults) to
reveal the base date (it may not apply to the Furuno emulation). **That wipes the receiver's stored almanac and
settings.** It's optional, and the script doesn't do it.

**B. Antenna connected, no hint:** let it run 15–20 min (almanac download):
```
python3 scripts/m12_bench.py /dev/ttyUSB0 watch   # Ctrl-C to stop
python3 scripts/m12_bench.py /dev/ttyUSB0 utc     # @@Co: dtLS, WN_LSF, DN, dtLSF
python3 scripts/m12_bench.py /dev/ttyUSB0 leap    # @@Bj
python3 scripts/m12_bench.py /dev/ttyUSB0 utcoff  # @@Bo
```
**Expected if the root cause is right:** satellites tracked and the time of
day correct, but **zeroed or invalid date fields** in `@@Ha`. The owner saw
this on the same board family in 2022 (EEVBlog #118), and the script prints
the raw date bytes. A less likely alternative is a date **about 1024 weeks
back** (2026-11-28 → 2007-04-14), which the script flags as the wrong epoch.

**C. Date hint, then re-check:** (Verbeure found the hint only took when
sent *after* the init messages, not straight after `@@Cf`) this changes the receiver's RAM/RTC, so it
needs `--yes`:
```
python3 scripts/m12_bench.py /dev/ttyUSB0 sethint "$(date -u +%F)" "$(date -u +%T)" --yes
python3 scripts/m12_bench.py /dev/ttyUSB0 watch
```
**Expected:** the date becomes valid (today) once the module has time from
a satellite.
Power-cycle it and the wrong date should come back, which proves the fault
is the epoch and not a dead receiver.

**D. Repeat A and B with the replacement receiver** if it can be removed
safely, for comparison.

## 3. What to look at for the leap-second angle
- `utc` prints ΔtLS, ΔtLSF, WN_LSF and DN, plus every week the 8-bit WN_LSF
  could alias to. The current broadcast should be **ΔtLS = ΔtLSF = 18,
  WN_LSF = 137, DN = 7** (the 2016-12-31 leap second, GPS week 1929). 137
  also aliases to weeks **2185 (2021-11-27)** and **2441 (2026-10-24)**.
  Firmware that resolves WN_LSF by "nearest week" without checking
  ΔtLS == ΔtLSF would see a phantom leap event on those dates. That's a
  candidate explanation for a "leap second" error (hypothesis H-L1 in the
  analysis).
- `leap` (`@@Bj`) shows whether the receiver itself thinks a leap second is
  pending.
- Compare the UTC-offset flag and value in `ha`/`utcoff` before and after
  the date hint.

## 4. Record results
Save terminal output as `bench/YYYY-MM-DD-<receiver>-<step>.txt`, then
summarise in `bench/receiver-original.md` and update
`analysis/root-cause-hypotheses.md` and `Progress.md`.
