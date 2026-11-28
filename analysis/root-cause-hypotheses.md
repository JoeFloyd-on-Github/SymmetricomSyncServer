# Root cause: working hypotheses

Everything here is a **hypothesis** until a primary source or on-device
evidence confirms it.

## Background (general GPS facts)
- The legacy GPS L1 C/A navigation message carries the week number (WN) in
  10 bits, so it wraps every 1024 weeks (about 19.6 years). Rollovers
  happened on 1999-08-22 and 2019-04-07. The next one is in 2038.
- A receiver has to work out which 1024-week era it is in. Firmware usually
  does this with a fixed pivot date, often tied to its build date. Once the
  real date passes pivot + 1024 weeks, the receiver reports a date about 19.6
  years in the past.
- The UTC/leap-second parameters (subframe 4, page 18) include `WN_LSF`, the
  week of the next leap second event. It is only **8 bits**, so it is
  ambiguous every 256 weeks (about 4.9 years). Firmware that resolves `WN_LSF`
  wrongly can schedule a phantom leap second, or apply ΔtLS wrongly, long
  before the 10-bit rollover.

## Candidate failure modes for the original M12
1. **Pivot-date week rollover:** the firmware's 1024-week window ended, so
   the receiver reports the wrong date and the S350 rejects it or alarms.
2. **8-bit `WN_LSF` misresolution:** the receiver thinks a leap second event
   is pending or past at the wrong week, so the UTC offset or leap flag
   reported to the S350 is wrong.
3. **Host-side handling:** the S350 software, not the receiver, misinterprets
   valid receiver output (e.g. a date sanity check that fails).

## What on-device triage established (2026-11-28)
See `on-device/triage/2026-11-28-triage2-findings.md`. In short:

```
M12 GPS receiver ──► HC12 microcontroller (fw: /var/hc12/ChronosHc12.sx)
                         │  GPS module, leap-second info and pending state,
                         │  GPS override mode, manual leap module
                         ▼
                     FPGA timing card (PCI, /dev/fpga, chronos_fpga.bin)
                         ▼
Linux: TimeToHC12d / insstated / ntpd refclock 127.127.45.0 ──► NTP clients
```

- Linux userland has **no** week-number or rollover logic (no matching
  strings in `TimeToHC12d` or `insstated`). It only consumes the leap state
  from the HC12.
- Hypothesis 3 (Linux host-side handling) is therefore **less likely**. A
  host-side fault would have to be in the **HC12 firmware**, which sits
  between the receiver and Linux. Hypotheses 1 and 2 (the M12 itself) and a
  new hypothesis 3b (HC12 firmware misinterprets valid M12 output) remain.
- The swap result points at the receiver. Same HC12 firmware and same Linux
  build, with only the receiver changed, and the fault went away. That
  favours 1 or 2 over 3b, *unless* the new M12 just reports differently
  (e.g. a different message set) in a way that sidesteps an HC12 bug.

## Evidence to gather
- Receiver firmware IDs (original and replacement). Option: the HC12 menu
  tool `/home/X86HC12Comm` may expose receiver ID or status through *get*
  options only. Never use its *set* options.
- Read-only leap state from the HC12 (`X86HC12Comm` option 23, "Get Leap
  Second info"), compared with the real state (no leap second pending in
  late 2026; TAI−UTC = 37 s, GPS−UTC = 18 s).
- A copy of `/var/hc12/ChronosHc12.sx` for offline static analysis: what
  M12 messages it parses and how it derives the week and leap fields.
- The web UI pages `leapevent.php` and `timing.php`.
- When the original receiver was swapped, compared with the 2026-07-12 boot
  and the `baddata=1010` refclock counter.
- Dates and explanations from manufacturer notices and community threads.
