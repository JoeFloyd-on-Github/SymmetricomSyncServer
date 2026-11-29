# Tracing the bad date through the HC12 (2026-11-28, emulator session 2)

Question: when the GPS receiver reports an invalid date after a week-number
rollover, what does the S350's HC12 firmware do with it, and what does
Linux get to see? Method:
- static disassembly of `ChronosHc12.sx`;
- the emulator (`emulator/`) running the real image against a simulated
  M12 receiver and a simulated Linux host.

Labels: **confirmed** (seen in the code or in an emulator run),
**hypothesis**.

Raw comparison output:
`analysis/emulation-runs/2026-11-28-date-modes-300s.txt`.

## 1. Where the date goes: the `@@Ha` handler (33:B617)
**Confirmed.**
- The handler copies the date and time into a C `struct tm` at `$1E89`:
  sec, min, hour, mday, mon−1, year−1900.
- It then **range-checks** the values (33:B760). The date counts as bad
  if any of these hold (signed compares):
  - month > 11
  - day > 31
  - **year < 102 (2002)**
  - hour > 23
  - minute > 59
  - second > 60
- **Bad date:**
  - counter `$1E7A` += 1;
  - the bad `struct tm` is saved at `$23BB…` with counter `$23B9`;
  - the GPS-time-accept routine **33:9BF3 is not called**. That routine
    sets bits 3|4 (0x18) of `$236C`, the "GPS time valid" flags.
- **Good date**, and GPS state `$1F5A` = 8: 33:9BF3 runs, and time-valid
  flags 0x18 are set.

| Receiver date | Example | Passes the check? | Effect |
|---|---|---|---|
| correct | 2026-11-28 | yes | time accepted |
| 1024 weeks early (any receiver whose window expired but still reports a date) | 2007-04-14 | **yes** (2007 ≥ 2002) | **wrong date accepted as valid** |
| zeroed (GT-8036/MSP430 after 2022-09-18) | 00/00/0000 | no (year −1900) | GPS time never accepted; bad-date counter climbs once a second |

So the firmware's only guard against a wrong receiver date is "year ≥
2002". Any GT-8031-family receiver whose window has wrapped back to
2003–2022 gets its date accepted. Only the GT-8036's zeroed date is
rejected.

## 2. GPS state machine (33:B818, run once per 1PPS)
**Confirmed.**
- The receiver 1PPS arrives on ECT channel 1. Its ISR (0x40FB) calls
  34:8349, which sets `$1E80`. The main loop then sets `$1EB4` and calls
  33:B818.
- The fix code (`@@Ha` status bits 15:13) maps to `$1F5A` through a
  compiler switch table at 33:B8C8:

  | Fix code | State |
  |---|---|
  | 0, 1 | 1 |
  | 2 | 3 |
  | 3 | 2 |
  | 4 (position hold) | 7 |
  | 5 | 4 |
  | 6 | 5 |
  | 7 (3D) | 6 |

- States 5–7 become **8 ("GPS good")** if `$1ED9` is clear and the leap
  byte isn't the "invalid" value 32.
- Over 20 s without `@@Ha` resets the state to 0 (34:80C3).

## 3. Leap-second data path
**Confirmed** (static, plus emulator runs).
- **`@@Co`** (UTC parameters) is copied raw to `$208F`:
  - ΔtLS at `$20A1`;
  - WN_LSF at `$20A4`;
  - DN at `$20A5`;
  - ΔtLSF at `$20A6`.
- **`@@Gj`** is copied to `$20B8`. Its handler (33:BFB6) compares the
  present (p0) and future (p1) leap counts and sets `$1E83`:
  1 = insertion pending, 2 = deletion pending, 0 = none.
- **The leap computation (34:8616)** is the classic 8-bit WN_LSF method:
  1. If ΔtLS = 0 (no `@@Co`), fall back to the next source.
  2. If DN = 0, use the `@@Gj` date instead.
  3. Otherwise, the weeks to the event are
     `WN_LSF − (current GPS week mod 256)`, folded to ±127. The event time
     is `weeks × 604800 + DN × 86400`. The current leap offset is ΔtLS
     before the event and ΔtLSF after it; the pending value is
     ΔtLSF − ΔtLS.
- **Wrappers:** 34:81CB returns the pending direction (1/2/0) and 34:8290
  returns the current offset. Both get "now" from the HC12's own clock
  (34:A1E8).
- **What Linux reads** (`getHC12ModuleLeapSecInfo`, host command `33,32`)
  is `"offset,pending"`:
  - the values `$210E` (offset) and `$210C` (pending direction);
  - copied into a 4-slot, 104-byte-per-record ring at `$25E7`, indexed by
    `$2787`, which advances on every 1PPS.
  - `$210C` comes from 31:8F4B. It picks the source by `$21C1`; for GPS it
    calls 34:81CB.
  - `$210E` comes from 34:8290 (GPS) or `$278A` (manual).
- **Hypothesis H-L1, refined:** the receiver's `@@Co`/`@@Gj` contents and
  the HC12's idea of "now" both feed straight into the pending flag Linux
  turns into the "Leap Second Insertion"/"Leap Second Deletion" alarms
  (strings in `libChronosState.so`). The firmware has no plausibility
  check on any of them, so a receiver in the wrong epoch, or with garbage
  UTC data, can produce a spurious pending leap second. **Not yet
  reproduced:** in the runs so far the GPS reference was never enabled
  (see §6), so the Calendar/Clock Manager path that publishes leap info
  wasn't exercised.

## 4. The host link (how Linux talks to the HC12)
**Confirmed.**
- **Transport: the FPGA, over SPI.**
  - Linux (`libChronosHC12.so`, `generalGetHC12Data`) writes an "SBus"
    packet to `/dev/fpga` (ioctl `0xC018CB0D`).
  - The FPGA puts it in dual-port RAM at **FPGA address 0x400** and
    **raises HC12 timer input capture ch2** (ISR 0x4134 → flag `$18A8`).
  - The HC12 reads the packet over SPI0 (31:93AA) and writes its reply to
    the same mailbox.
  - It then **pulses port P bit 7** (`$258`). Linux collects the reply
    with ioctl `0xC018CB0C`.
- **SPI framing** (34:8B0D):
  - chip select is port M bit 0 low;
  - byte 1 is address bits 14:8, with bit 7 set for a read;
  - byte 2 is address bits 7:0;
  - then data with auto-increment.

  Port M bit 1 selects a second SPI device that takes 2-byte writes
  (34:8B90; hypothesis: the oscillator DAC).
- **SBus packet:**
  `7F FE | len16 | type 02 | xor | status | strlen16 | "module,cmd[,args]"`.
  The checksum is the XOR of the whole packet with the xor byte set to 0.
- **Module numbers**, as reported by each module's command 0:

  | # | Module |
  |---|---|
  | 1 | GPS |
  | 4 | NTP |
  | 8 | Timecode |
  | 9 | WWVB |
  | 10 | DCF77 |
  | 11 | JJY |
  | 16 | 1PPS Ref |
  | 24 | 10MHz |
  | 25 | T1E1 |
  | 32 | System |
  | 33 | Calendar |
  | 34 | Frequency Steer |
  | 35 | Clock Manager |
  | 37 | Timecode (output) |
  | 38 | ManualLeapSec |

- **SCI1 (38400 baud)** is a debug console ("Timing Module Startup")
  plus the bootloader link. It is **not** the Linux command channel.
- **Useful GPS module commands** (module 1), as seen in the runs:

  | Cmd | Reply (valid run) |
  |---|---|
  | 3 | enable state ("Disabled") |
  | 5 | lock flag ("U") |
  | 11 | receiver state (8) |
  | 50 | **receiver date/time as the HC12 holds it** |
  | 104 | "Leap Offset … TodaysLeapSecChange … TimeToLeapSecondEvent … SchedLeapSecEvent" |
  | 105 | "GPS rst … Mode … AcqModeState" |
  | 106 | "dtls N dtlsf N" (from `@@Co`) |
  | 107 | the `@@Gj` leap event date |

## 5. What Linux would see (300 s emulator runs)
Four runs: receiver UTC 2026-11-28 12:00, 300 s each, the same firmware,
receiver and host polling.

| | valid | rollover | zero date + zero UTC data | zero date + valid UTC data |
|---|---|---|---|---|
| GPS `1,50` (receiver date) | 11/28/2026 | **04/14/2007** | **00/00/0000** | **00/00/0000** |
| GPS `1,106` | dtls 18 dtlsf 18 | dtls 18 dtlsf 18 | **dtls 0 dtlsf 0** | dtls 18 dtlsf 18 |
| GPS `1,107` (`@@Gj` event) | 2016-12-31 | 2016-12-31 | **yy 0 mon 0 day 0** | 2016-12-31 |
| HC12 time-valid flags `$236C` | 0x18 | 0x18 | **0** | **0** |
| bad-date count `$1E7A` | 0 | 0 | 347 | 347 |
| GPS state `$1F5A` | 8 | 8 | 8 | 8 |
| Calendar leap info `33,32` | 0,0 | 0,0 | 0,0 | 0,0 |

The ManualLeap (module 38) values differ between runs only because they
read uninitialised EEPROM in the emulator. They are noise, not a finding.

**Reading of the results:**
- **Zeroed date (the GT-8036 case):**
  - The HC12 keeps tracking satellites (state 8) and passes the
    receiver's time of day through.
  - It never accepts GPS time (flags 0), and reports the date to Linux as
    `00/00/0000`.
  - This matches the owner's 2022 observation of the GT-8036.
- **Rollover date:** the 2007 date is accepted as valid and handed to
  Linux as the GPS date. That would be a "wrong date, looks locked"
  failure rather than "no date".
- **Leap state:** with zeroed `@@Co`/`@@Gj` the HC12's leap data becomes
  all zeros (dtls 0, dtlsf 0, event date 0). This is the input that could
  give a bad leap offset or pending flag once the Calendar takes GPS as
  its source (next step).

## 6. Limits of these runs
- **The GPS reference was never enabled.**
  - GPS `1,3` = "Disabled", Clock Manager "sel src 0", Calendar date
    garbage (`2107`), lock flag "U" in every run.
  - On the real unit, Linux configures the HC12 at boot (`hc12init` and
    `hc12inits` call `setHC12ModuleEnable` and friends). The emulator
    doesn't replay that yet.
  - So the Calendar, Clock Manager and published leap info didn't depend
    on GPS in these runs.
- The FPGA model is plain memory. Time-interval (TIC) and oscillator
  readings are zero, so lock qualification can't be judged yet.
- `@@Co`/`@@Gj`/`@@Hn` payloads in the receiver simulator are best guesses
  (`@@Co` matches the HC12's own field use; `@@Gj` partly).

## 7. Emulator fixes made while tracing (affect earlier results)
- **Capstone mis-decodes opcodes F0–FB:** accumulator-B instructions with
  extended addressing (LDAB, CMPB, ORAB and others) come out as their
  accumulator-A twins. Patched in `emulator/hcs12.py` and
  `tools/hc12dis.py`.
- **PC-relative accumulator-offset indexing** (`jmp [d,pc]`, used by the
  printf switch) is now computed from the next-instruction address.
- **Cross-check:** all 13,697 statically reachable instructions now match
  Ghidra's HCS12 SLEIGH disassembler in length and mnemonic
  (`ghidra/scripts/CompareDisasm.java`). The only differences are aliases
  (`xgdx` = `exg d,x`, `sei` = `orcc #$10`) and a Ghidra quirk where it
  decodes a 3-byte `CPS #imm` in paged memory as 1 byte.
- After these fixes the power-up sequence is exactly Verbeure's S200
  capture: `@@Cf`, `@@Gf 000a`, `@@Aw 01`, `@@Bp 00`, **`@@Ge 01`**,
  `@@Gd 03`, then `@@Bj`/`@@Gj`.
- **Timer ch2 is the FPGA's host-mailbox doorbell**, not a second 1PPS.

## Next steps
1. **Replay the Linux boot configuration:** decode what `hc12init` sends
   (module enables, reference priority, GPS mode) and have the host
   simulator send it. Then rerun the four date modes and watch the
   Calendar date, `33,32` leap info, lock flags and alarms.
2. **Leap plausibility experiments:** receiver data with ΔtLS ≠ ΔtLSF,
   WN_LSF aliasing around today's week, and a wrong HC12 "now" (from a
   2007 date), to see when a spurious insertion/deletion is published.
3. **FPGA registers:** model the TIC/phase readings so lock qualification
   can run.
4. **`@@Gb` patch: done 2026-11-29.** The zero and rollover cases recover
   in the emulator. See `docs/hc12-re/08-gb-patch.md`.
