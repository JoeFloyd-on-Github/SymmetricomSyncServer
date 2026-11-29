# 7. What the HC12 firmware does (findings)

This chapter is a map. The detailed write-ups with addresses are:
- `analysis/hc12-firmware-first-look.md`: inventory, S-record structure,
  the Motorola command table;
- `analysis/hc12-emulation.md`: platform, clock, timers, ports, startup;
- `analysis/hc12-bad-date-trace.md`: the date path, GPS state machine,
  leap path, host link, and the four date-mode runs.

Labels as elsewhere: **confirmed** (code plus emulator), **hypothesis**.

## 7.1 Roles of the HC12's I/O (confirmed)

| I/O | Role |
|---|---|
| SCI0, 9600 baud | GPS receiver (Motorola binary) |
| SCI1, 38400 baud | debug console ("Timing Module Startup") and bootloader link (`hc12downld`) |
| SPI0 with port M bit 0 as chip select | FPGA: registers plus a dual-port **host mailbox at FPGA address 0x400** |
| Port M bit 1 as chip select | second SPI device, 16-bit writes (hypothesis: oscillator DAC) |
| Timer ch0 | 1 kHz external tick, the firmware's time base; also paces GPS TX (1 byte / 2 ms) |
| Timer ch1 | receiver 1PPS |
| Timer ch2 | host-mailbox doorbell from the FPGA |
| Port P bit 7 | "reply ready" strobe to the FPGA/host |
| Port T bit 3 | bootloader select at reset |

## 7.2 The GPS driver (confirmed)
- **Power-up burst:** `@@Cf`, `@@Gf 000a`, `@@Aw 01`, `@@Bp 00`,
  `@@Ge 01`, `@@Gd 03`. This is identical to Verbeure's S200 capture.
- **Periodic traffic:** `@@Bp` every 8 s, plus `@@Bj` and `@@Gj`. While no
  `@@Ha` arrives, `@@Bp` and `@@Hn 03` go out every second.
- **No `@@Gb` anywhere.** The command table at 0x4604 has no `Gb` entry.
- **Message builders:** each command has a small sender function. It
  builds the frame with `gps_build_msg` (33:B468, which writes "@@", the
  ID, the parameters and an XOR checksum into the 40-byte buffer `$1F32`)
  and queues it with `gps_tx_queue` (34:8AA8, D = length, stack argument =
  buffer).
  - The ch0 ISR sends one byte every other millisecond
    (`gps_tx_pump`, 34:8A7E).
  - `@@Gd` is sent from 33:B9AA and `@@Bp` from 33:BE40. These are the
    patch hook points.
- **Receive:** the SCI0 ISR fills the ring at `$14DD`. The parser
  (34:835E) matches IDs from the table and dispatches:

  | Reply | Handler |
  |---|---|
  | Ha | 33:B617 |
  | Bj | 33:BFAE |
  | Gd | 33:B935 |
  | Ga | 33:B946 |
  | Ge | 33:B90F |
  | Gj | 33:BFB6 |
  | Hn | 33:B91E |
  | Aw | 34:816F |
  | Co | 34:8000 |
  | As | 34:8012 |
  | Cf | 33:BDDD |

  Unknown IDs (including `@@Gb` echoes) are skipped without harm. The
  patch tests show `@@Ha` parsing continues normally.
- **Stale receiver:** after more than 20 s without `@@Ha` the GPS state
  drops to 0. The driver then polls `@@Bp`/`@@Hn` every second. It does
  **not** repeat the `@@Cf`…`@@Gd` burst.
- **Linux-commanded receiver reset** (host command `1,18`): the HC12
  sends `@@Cf` then `@@Bp`. It does not repeat `@@Gd`.

## 7.3 The date (confirmed)
- `gps_ha_handler` copies the `@@Ha` date into a `struct tm` at `$1E89`.
- **It rejects the date if:**
  - month > 11;
  - day > 31;
  - **year < 2002**;
  - hour > 23;
  - minute > 59;
  - second > 60.
- **Continuity gate** (added 2026-11-29; §11.4): before the range
  check, the handler counts `@@Ha` messages whose seconds are exactly the
  previous seconds + 1 (counter `$1EA1`, previous seconds `$1EA2`). GPS
  time is accepted only once that run exceeds 4, i.e. after 5
  consecutive seconds. Confirmed in the emulator: with `@@Ha` every 2 s,
  time is never accepted although the date is valid
  (`emulator/tests/ha_continuity_test.py`). A wrapped receiver still
  sends continuous seconds, so the gate doesn't catch a rollover.
- **Rejected date:** it counts `$1E7A`, saves the bad `tm` at `$23BB`,
  and **doesn't call `gps_time_accept`** (33:9BF3, which sets
  `time_valid_flags` `$236C` |= 0x18).
- **What this means for the two failure kinds:**
  - The GT-8036's **zeroed date is rejected**: GPS time is never
    accepted, and Linux reads GPS date `00/00/0000`.
  - A **wrapped date** (2003–2022 window, e.g. a GT-8736 after
    2032-08-15 reporting 2013) **passes** and is accepted as valid.
- **`time_valid_flags` latches.** Once set, it stays set even if later
  dates are bad (seen in test B4).

## 7.4 The leap second (confirmed path; spurious alarm not yet reproduced)
- **Inputs:**
  - `@@Co` (ΔtLS, WN_LSF, DN, ΔtLSF) is copied to `$208F`;
  - `@@Gj` (present and future leap counts and event date) is copied to
    `$20B8`.
  - The `@@Gj` handler sets `gj_pending_dir` `$1E83`: future count >
    present → 1, future < present → 2, equal → 0. This was confirmed in
    the emulator; Ghidra's C for this handler gets the last two cases
    wrong (§11.6).
- **`leap_compute_wnlsf`** (34:8616) is the 8-bit WN_LSF calculation,
  folding to ±127 weeks. It uses the HC12's own idea of "now".
- **What Linux reads:** `leap_offset` `$210E` and `leap_pending_dir`
  `$210C` (1 = insert, 2 = delete) go to Linux as `33,32`
  (`getHC12ModuleLeapSecInfo`). Linux raises "Leap Second
  Insertion/Deletion" alarms from that.
- **No plausibility checks.** With the GT-8036's zeroed `@@Co`/`@@Gj`
  the HC12 holds dtls 0, dtlsf 0 and event date 0.
- **Not yet shown:** the step from there to a published spurious leap
  needs the GPS reference enabled. That depends on Linux's `hc12init`
  configuration, which isn't replayed yet.

## 7.5 The host interface (confirmed)
- **Transport:** SBus ASCII packets, `module,command[,args]`, through the
  FPGA mailbox. Full format in chapter 5.
- **Modules:** 1 GPS, 4 NTP, 8 Timecode, 9 WWVB, 10 DCF77, 11 JJY,
  16 1PPS Ref, 24 10MHz, 25 T1E1, 32 System, 33 Calendar, 34 Frequency
  Steer, 35 Clock Manager, 37 Timecode out, 38 ManualLeapSec.
- **Handlers are reached through function-pointer tables.** That is why
  4,294 executed instructions (and 118 functions) are invisible to the
  static walk (chapter 9).

## 7.6 GPS lock (confirmed, 2026-11-29)
- **The flag:** the lock flag (`1,5` = `L`/`U`) is `$236C` bit 1.
- **What sets it:** 33:9BCE/33:98EF set it when:
  - the GPS module is enabled (`$236C` bit 0, from host command
    `1,4,ON`);
  - GPS state is 8;
  - FPGA register 0x30 bit 0 flags an event 0.7–1.3 s after the
    previous one.
- **Not involved:** the satellite count.
- **The clock manager** (`35,99`, selector 31:8AB9) qualifies GPS as a
  reference only while the lock bit is set.
- **On the S350:** no source is selected, and FreqSteer steers from NTP
  (`Src 4`).
- Details and the S350 result: `analysis/hc12-gps-lock.md`.
- The emulator only reaches lock with `1,4,ON` plus a simulated FPGA
  event, so neither is modelled by default.

## Open items
1. Replay `hc12init`'s configuration (leap offset 33,33, UTC override
   33,67, manual leap 38,180, module enables, reference priorities;
   chapter 12) so the Calendar and Clock Manager use GPS. Then reproduce
   the leap-alarm path end to end.
2. Model the FPGA time-interval and phase registers so lock
   qualification runs.
3. Analyse the timer ch4/ch5 handlers.
4. Read the HCS12 chip marking to confirm the part.
5. Trace what the NTP module (4) does with the leap field that
   `TimeToHC12d` sends every ~4 s (`4,14`). It is a loop from ntpd back
   into the HC12 and a candidate path for the spurious leap alarm
   (chapter 12).
