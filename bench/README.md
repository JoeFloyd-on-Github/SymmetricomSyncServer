# Bench test: the original M12 receiver

**Goal:** confirm the root cause directly. If the original receiver is an
iLotus M12M Timing board with a 2005-01-01 base, it should now report a date
1024 weeks in the past, and a date hint (`@@Gb`) should fix it until the
next power cycle. See `analysis/root-cause-hypotheses.md`.

Tool: [`scripts/m12_bench.py`](../scripts/m12_bench.py). Message formats
come from the Motorola M12+ Oncore User's Guide Rev 6.X (09FEB05), ch. 5.
The checksums were checked against the guide's example hex strings, and the
decoders were tested offline with synthetic frames.

## 0. Identify the board first (record in `bench/receiver-original.md`)
- Photograph both sides and the label. Record the part number (e.g.
  IL-GPS-0010-B / IL-GPS-0030-B / P373T12T12 / P383T12T12, or a Motorola
  P2xx…), the serial number and any date code.
- Is it a **bare M12/M12M module**, or mounted on an **adaptor board** (e.g.
  Goshay Group adaptor with an emulation processor, or Pentar SA101 with a
  Furuno GT-8031)? Synergy says the SyncServer adaptors emulate the
  *8-channel UT+* protocol, so talk to the **bare module's own 10-pin
  header** for this test, not the adaptor's connector.

## 1. Wiring (M12+ pinout, Table 3.1 of the user guide)
The M12M is the Motorola design built by iLotus and is form- and
pin-compatible, but **check against the M12M guide or the silkscreen
before powering it.**

| Pin | Signal | Bench connection |
|---|---|---|
| 1 | TxD1 (3 V logic, receiver output) | USB-UART **RX** |
| 2 | RxD1 (3 V logic, receiver input) | USB-UART **TX** (3.3 V adapter; a ~1 kΩ series resistor is a cheap safety margin) |
| 3 | +3 V power | **2.85–3.15 V regulated** (use a 3.0 V supply; *not* 3.3 V and never 5 V), ≤65 mA |
| 4 | 1PPS | optional: scope or counter |
| 5 | Ground | common ground with UART and supply |
| 6 | Battery backup | leave open (or 2.2–3.2 V to keep the RTC) |
| 9 | Antenna bias | 3–5 V for an active antenna (antenna connector is MMCX) |
| 7, 8, 10 | reserved / RTCM | leave open |

Header: 2×5, 1.27 mm pitch. Serial: **9600 8N1, Motorola binary**. Use a
3.3 V-logic USB-UART, **never RS-232 levels**.

## 2. Procedure
Install pyserial on the host (`python3 -m pip install pyserial`). The
device below is an example.

**A. Antenna disconnected** (shows the stored or base date):
```
python3 scripts/m12_bench.py /dev/ttyUSB0 id      # @@Cj: software date (M12M timing shows 2006-09-06; NOT the base)
python3 scripts/m12_bench.py /dev/ttyUSB0 ha      # @@Ha: date with no fix = last operating date or base date
python3 scripts/m12_bench.py /dev/ttyUSB0 time    # @@Gb query
```
If `ha` shows a recent-looking date, the receiver is reporting its last
operating date. Synergy's procedure then sends `@@Cf` (set to defaults) to
reveal the base date. **That wipes the receiver's stored almanac and
settings.** It's optional, and the script doesn't do it.

**B. Antenna connected, no hint:** let it run 15–20 min (almanac download):
```
python3 scripts/m12_bench.py /dev/ttyUSB0 watch   # Ctrl-C to stop
python3 scripts/m12_bench.py /dev/ttyUSB0 utc     # @@Co: dtLS, WN_LSF, DN, dtLSF
python3 scripts/m12_bench.py /dev/ttyUSB0 leap    # @@Bj
python3 scripts/m12_bench.py /dev/ttyUSB0 utcoff  # @@Bo
```
**Expected if the root cause is right:** a 3D fix, but a date of **about
2007-04** (today − 1024 weeks; 2026-11-28 → 2007-04-14), flagged by the script as the wrong epoch.

**C. Date hint, then re-check:** this changes the receiver's RAM/RTC, so it
needs `--yes`:
```
python3 scripts/m12_bench.py /dev/ttyUSB0 sethint "$(date -u +%F)" "$(date -u +%T)" --yes
python3 scripts/m12_bench.py /dev/ttyUSB0 watch
```
**Expected:** the date corrects to today once it has time from a satellite.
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
