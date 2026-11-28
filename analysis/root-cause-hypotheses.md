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

## Evidence to gather
- Receiver firmware IDs (original and replacement) from the device logs or a
  receiver ID query (read-only `@@Cj`-style ID message if the daemon logs it).
- The S350 daemon's logs and alarms around the failure.
- Dates and explanations from manufacturer notices and community threads.
