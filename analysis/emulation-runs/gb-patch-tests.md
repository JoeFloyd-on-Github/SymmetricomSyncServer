# @@Gb patch tests (2026-11-29)

Command: `python3 emulator/tests/gb_patch_tests.py`; wall time 848 s; images `firmware/patched/ChronosHc12-gb-{bp,gd,both}.sx` (--mode conditional) and `ChronosHc12-gb-bp-always.sx` (--mode always, D1 only) (hint 2026-11-29), original `firmware/s350/var/hc12/ChronosHc12.sx`.

**Overall: ALL PASS** (gd-hook B4/B5 are the expected limitation)

| Case | Result | Checks |
|---|---|---|
| A1 | PASS | 6/6 |
| A2 | PASS | 4/4 |
| B1/bp | PASS | 9/9 |
| B2/bp | PASS | 9/9 |
| B3/bp | PASS | 9/9 |
| B4/bp | PASS | 5/5 |
| B5/bp | PASS | 7/7 |
| C1/bp | PASS | 9/9 |
| B1/gd | PASS | 9/9 |
| B2/gd | PASS | 9/9 |
| B3/gd | PASS | 9/9 |
| B4/gd | EXPECTED LIMITATION | 2/5 |
| B5/gd | EXPECTED LIMITATION | 4/7 |
| C1/gd | PASS | 9/9 |
| B1/both | PASS | 10/10 |
| B2/both | PASS | 10/10 |
| B3/both | PASS | 10/10 |
| B4/both | PASS | 5/5 |
| B5/both | PASS | 7/7 |
| C1/both | PASS | 9/9 |
| D1 | PASS | 3/3 |
| D2 | PASS | 4/4 |

## A1: GT-8036 receiver, 2026-11-29: zeroed date -> GPS time never accepted,
- PASS: no emulator error (`None`)
- PASS: no @@Gb sent by original firmware (`[]`)
- PASS: Linux GPS date is 00/00/0000 (`00/00/0000 12:00:59`)
- PASS: GPS time never accepted (time-valid flags 0) (`{'mon': -1, 'day': 0, 'yr': -1900, 'hh': 12, 'mm': 0, 'ss': 59, 'tflags': 0, 'baddates': 58, 'gpsstate': 8}`)
- PASS: bad-date counter climbing (`58`)
- PASS: UTC data zero (dtls 0 dtlsf 0) (`dtls 0 dtlsf 0`)
- receiver commands: 0.1s @@Cf , 0.1s @@Gf 000a, 0.1s @@Aw 01, 0.1s @@Bp 00, 0.2s @@Ge 01, 0.2s @@Gd 03, 4.5s @@Bp 00, 7.5s @@Bj 00, 8.5s @@Ge 01, 8.5s @@Gd 03, 9.5s @@Gj , 12.5s @@Bp 00, 15.5s @@Bj 00, 17.5s @@Gj , 20.5s @@Bp 00, 23.5s @@Bj 00

## A2: GT-8736 receiver, 2033-01-01 (after its 2032-08-15 window end): wrapped
- PASS: no emulator error (`None`)
- PASS: no @@Gb sent by original firmware (`[]`)
- PASS: Linux GPS date is the wrapped 05/18/2013 (`05/18/2013 12:00:59`)
- PASS: wrong date accepted as valid (flags 0x18) (`{'mon': 4, 'day': 18, 'yr': 113, 'hh': 12, 'mm': 0, 'ss': 59, 'tflags': 24, 'baddates': 0, 'gpsstate': 8}`)
- receiver commands: 0.1s @@Cf , 0.1s @@Gf 000a, 0.1s @@Aw 01, 0.1s @@Bp 00, 0.2s @@Ge 01, 0.2s @@Gd 03, 4.5s @@Bp 00, 7.5s @@Bj 00, 8.5s @@Ge 01, 8.5s @@Gd 03, 9.5s @@Gj , 12.5s @@Bp 00, 15.5s @@Bj 00, 17.5s @@Gj , 20.5s @@Bp 00, 23.5s @@Bj 00

## B1/bp: GT-8036, 2026-11-29 -> receiver gets @@Gb right after the hooked frame, reports the
- PASS: no emulator error (`None`)
- PASS: receiver got @@Gb with the hint date (`[[0.183, '2026-11-29T00:00:00']]`)
- PASS: @@Gb frame bytes exact and directly after the first @@Bp (`4040427000320d0a404047620b1d07ea000000000000de0d0a`)
- PASS: Linux GPS date is 11/29/2026 (`11/29/2026 12:00:59`)
- PASS: GPS time accepted (flags 0x18) (`{'mon': 10, 'day': 29, 'yr': 126, 'hh': 12, 'mm': 0, 'ss': 59, 'tflags': 24, 'baddates': 0, 'gpsstate': 8}`)
- PASS: no bad dates (`0`)
- PASS: UTC data valid (dtls 18 dtlsf 18) (`dtls 18 dtlsf 18`)
- PASS: HC12 still parsing @@Ha after the @@Gb echoes (seconds advancing) (`[[54.9, 10, 29, 126, 12, 0, 54, 24, 0, 8], [59.9, 10, 29, 126, 12, 0, 59, 24, 0, 8]]`)
- PASS: conditional: no @@Gb once the date is good (all hints before t=1 s) (`[[0.183, '2026-11-29T00:00:00']]`)
- receiver commands: 0.1s @@Cf , 0.1s @@Gf 000a, 0.1s @@Aw 01, 0.1s @@Bp 00, 0.2s @@Gb 0b1d07ea000000000000, 0.2s @@Ge 01, 0.2s @@Gd 03, 4.5s @@Bp 00, 7.5s @@Bj 00, 8.5s @@Ge 01, 8.5s @@Gd 03, 9.5s @@Gj , 12.5s @@Bp 00, 15.5s @@Bj 00, 17.5s @@Gj , 20.5s @@Bp 00

## B2/bp: same, receiver forgets the hint on @@Cf (worst case) -> still fixed
- PASS: no emulator error (`None`)
- PASS: receiver got @@Gb with the hint date (`[[0.183, '2026-11-29T00:00:00']]`)
- PASS: @@Gb frame bytes exact and directly after the first @@Bp (`4040427000320d0a404047620b1d07ea000000000000de0d0a`)
- PASS: Linux GPS date is 11/29/2026 (`11/29/2026 12:00:59`)
- PASS: GPS time accepted (flags 0x18) (`{'mon': 10, 'day': 29, 'yr': 126, 'hh': 12, 'mm': 0, 'ss': 59, 'tflags': 24, 'baddates': 0, 'gpsstate': 8}`)
- PASS: no bad dates (`0`)
- PASS: UTC data valid (dtls 18 dtlsf 18) (`dtls 18 dtlsf 18`)
- PASS: HC12 still parsing @@Ha after the @@Gb echoes (seconds advancing) (`[[54.9, 10, 29, 126, 12, 0, 54, 24, 0, 8], [59.9, 10, 29, 126, 12, 0, 59, 24, 0, 8]]`)
- PASS: conditional: no @@Gb once the date is good (all hints before t=1 s) (`[[0.183, '2026-11-29T00:00:00']]`)
- receiver commands: 0.1s @@Cf , 0.1s @@Gf 000a, 0.1s @@Aw 01, 0.1s @@Bp 00, 0.2s @@Gb 0b1d07ea000000000000, 0.2s @@Ge 01, 0.2s @@Gd 03, 4.5s @@Bp 00, 7.5s @@Bj 00, 8.5s @@Ge 01, 8.5s @@Gd 03, 9.5s @@Gj , 12.5s @@Bp 00, 15.5s @@Bj 00, 17.5s @@Gj , 20.5s @@Bp 00

## B3/bp: GT-8736, 2033-01-01 -> fixed (01/01/2033)
- PASS: no emulator error (`None`)
- PASS: receiver got @@Gb with the hint date (`[[0.183, '2026-11-29T00:00:00']]`)
- PASS: @@Gb frame bytes exact and directly after the first @@Bp (`4040427000320d0a404047620b1d07ea000000000000de0d0a`)
- PASS: Linux GPS date is 01/01/2033 (`01/01/2033 12:00:59`)
- PASS: GPS time accepted (flags 0x18) (`{'mon': 0, 'day': 1, 'yr': 133, 'hh': 12, 'mm': 0, 'ss': 59, 'tflags': 24, 'baddates': 0, 'gpsstate': 8}`)
- PASS: no bad dates (`0`)
- PASS: UTC data valid (dtls 18 dtlsf 18) (`dtls 18 dtlsf 18`)
- PASS: HC12 still parsing @@Ha after the @@Gb echoes (seconds advancing) (`[[54.9, 0, 1, 133, 12, 0, 54, 24, 0, 8], [59.9, 0, 1, 133, 12, 0, 59, 24, 0, 8]]`)
- PASS: conditional: no @@Gb once the date is good (all hints before t=1 s) (`[[0.183, '2026-11-29T00:00:00']]`)
- receiver commands: 0.1s @@Cf , 0.1s @@Gf 000a, 0.1s @@Aw 01, 0.1s @@Bp 00, 0.2s @@Gb 0b1d07ea000000000000, 0.2s @@Ge 01, 0.2s @@Gd 03, 4.5s @@Bp 00, 7.5s @@Bj 00, 8.5s @@Ge 01, 8.5s @@Gd 03, 9.5s @@Gj , 12.5s @@Bp 00, 15.5s @@Bj 00, 17.5s @@Gj , 20.5s @@Bp 00

## B4/bp: GT-8036; the receiver resets on its own at t=40 s (silent 30 s, hint
- PASS: no emulator error (`None`)
- PASS: @@Gb sent again after the reset (t > 70 s) (`[[0.183, '2026-11-29T00:00:00'], [76.552, '2026-11-29T00:00:00']]`)
- PASS: conditional: no @@Gb between boot and the reset (date was good) (`[[0.183, '2026-11-29T00:00:00'], [76.552, '2026-11-29T00:00:00']]`)
- PASS: Linux GPS date correct at the end (`[[109.91, '11/29/2026 12:01:49'], [119.91, '11/29/2026 12:01:59']]`)
- PASS: final HC12 date valid (year 126) (`{'mon': 10, 'day': 29, 'yr': 126, 'hh': 12, 'mm': 1, 'ss': 59, 'tflags': 24, 'baddates': 7, 'gpsstate': 8}`)
- receiver commands: 0.1s @@Cf , 0.1s @@Gf 000a, 0.1s @@Aw 01, 0.1s @@Bp 00, 0.2s @@Gb 0b1d07ea000000000000, 0.2s @@Ge 01, 0.2s @@Gd 03, 4.5s @@Bp 00, 7.5s @@Bj 00, 8.5s @@Ge 01, 8.5s @@Gd 03, 9.5s @@Gj , 12.5s @@Bp 00, 15.5s @@Bj 00, 17.5s @@Gj , 20.5s @@Bp 00

## B5/bp: GT-8036; Linux commands a receiver reset (host command 1,18) at
- PASS: no emulator error (`None`)
- PASS: the commanded reset reached the HC12 (it sent @@Cf after t=20 s) (`[[20.02, '@@Cf ']]`)
- PASS: host got 'OK' for the reset command 1,18 (`[[20.007, 'OK']]`)
- PASS: @@Gb sent again after the reset (t > 20 s) (`[[0.183, '2026-11-29T00:00:00'], [28.55, '2026-11-29T00:00:00']]`)
- PASS: conditional: no @@Gb between boot and the reset (date was good) (`[[0.183, '2026-11-29T00:00:00'], [28.55, '2026-11-29T00:00:00']]`)
- PASS: Linux GPS date correct at the end (`[[49.909, '11/29/2026 12:00:49'], [59.911, '11/29/2026 12:00:59']]`)
- PASS: final HC12 date valid (year 126) (`{'mon': 10, 'day': 29, 'yr': 126, 'hh': 12, 'mm': 0, 'ss': 59, 'tflags': 24, 'baddates': 7, 'gpsstate': 8}`)
- receiver commands: 0.1s @@Cf , 0.1s @@Gf 000a, 0.1s @@Aw 01, 0.1s @@Bp 00, 0.2s @@Gb 0b1d07ea000000000000, 0.2s @@Ge 01, 0.2s @@Gd 03, 4.5s @@Bp 00, 7.5s @@Bj 00, 8.5s @@Ge 01, 8.5s @@Gd 03, 9.5s @@Gj , 12.5s @@Bp 00, 15.5s @@Bj 00, 17.5s @@Gj , 20.0s @@Cf 

## C1/bp: ideal receiver, 2026-11-29: same host-visible results as the original
- PASS: no emulator error (`None`)
- PASS: query 1,50 same as original image (`['11/29/2026 12:00:59', '11/29/2026 12:00:59']`)
- PASS: query 1,106 same as original image (`['dtls 18 dtlsf 18', 'dtls 18 dtlsf 18']`)
- PASS: query 1,107 same as original image (`['yy 2016 mon 12 day 31 leap_sec 23 frac_ls 993787904 hr 0 min 0 sec 0', 'yy 2016 mon 12 day 31 leap_sec 23 frac_ls 993787904 hr 0 min 0 sec 0']`)
- PASS: query 1,11 same as original image (`['8', '8']`)
- PASS: query 1,5 same as original image (`['U', 'U']`)
- PASS: query 33,32 same as original image (`['0,0', '0,0']`)
- PASS: conditional: @@Gb only at power-up (t < 1 s) (`[[0.183, '2026-11-29T00:00:00']]`)
- PASS: same final HC12 date/flags/state (`[{'mon': 10, 'day': 29, 'yr': 126, 'hh': 12, 'mm': 0, 'ss': 59, 'tflags': 24, 'baddates': 0, 'gpsstate': 8}, {'mon': 10, 'day': 29, 'yr': 126, 'hh': 12, 'mm': 0, 'ss': 59`)
- receiver commands: 0.1s @@Cf , 0.1s @@Gf 000a, 0.1s @@Aw 01, 0.1s @@Bp 00, 0.2s @@Gb 0b1d07ea000000000000, 0.2s @@Ge 01, 0.2s @@Gd 03, 4.5s @@Bp 00, 7.5s @@Bj 00, 8.5s @@Ge 01, 8.5s @@Gd 03, 9.5s @@Gj , 12.5s @@Bp 00, 15.5s @@Bj 00, 17.5s @@Gj , 20.5s @@Bp 00

## B1/gd: GT-8036, 2026-11-29 -> receiver gets @@Gb right after the hooked frame, reports the
- PASS: no emulator error (`None`)
- PASS: receiver got @@Gb with the hint date (`[[0.217, '2026-11-29T00:00:00']]`)
- PASS: @@Gb frame bytes exact and directly after the first @@Gd (`4040476403200d0a404047620b1d07ea000000000000de0d0a`)
- PASS: Linux GPS date is 11/29/2026 (`11/29/2026 12:00:59`)
- PASS: GPS time accepted (flags 0x18) (`{'mon': 10, 'day': 29, 'yr': 126, 'hh': 12, 'mm': 0, 'ss': 59, 'tflags': 24, 'baddates': 0, 'gpsstate': 8}`)
- PASS: no bad dates (`0`)
- PASS: UTC data valid (dtls 18 dtlsf 18) (`dtls 18 dtlsf 18`)
- PASS: HC12 still parsing @@Ha after the @@Gb echoes (seconds advancing) (`[[54.9, 10, 29, 126, 12, 0, 54, 24, 0, 8], [59.9, 10, 29, 126, 12, 0, 59, 24, 0, 8]]`)
- PASS: conditional: no @@Gb once the date is good (all hints before t=1 s) (`[[0.217, '2026-11-29T00:00:00']]`)
- receiver commands: 0.1s @@Cf , 0.1s @@Gf 000a, 0.1s @@Aw 01, 0.1s @@Bp 00, 0.2s @@Ge 01, 0.2s @@Gd 03, 0.2s @@Gb 0b1d07ea000000000000, 4.5s @@Bp 00, 7.5s @@Bj 00, 8.5s @@Ge 01, 8.5s @@Gd 03, 9.5s @@Gj , 12.5s @@Bp 00, 15.5s @@Bj 00, 17.5s @@Gj , 20.5s @@Bp 00

## B2/gd: same, receiver forgets the hint on @@Cf (worst case) -> still fixed
- PASS: no emulator error (`None`)
- PASS: receiver got @@Gb with the hint date (`[[0.217, '2026-11-29T00:00:00']]`)
- PASS: @@Gb frame bytes exact and directly after the first @@Gd (`4040476403200d0a404047620b1d07ea000000000000de0d0a`)
- PASS: Linux GPS date is 11/29/2026 (`11/29/2026 12:00:59`)
- PASS: GPS time accepted (flags 0x18) (`{'mon': 10, 'day': 29, 'yr': 126, 'hh': 12, 'mm': 0, 'ss': 59, 'tflags': 24, 'baddates': 0, 'gpsstate': 8}`)
- PASS: no bad dates (`0`)
- PASS: UTC data valid (dtls 18 dtlsf 18) (`dtls 18 dtlsf 18`)
- PASS: HC12 still parsing @@Ha after the @@Gb echoes (seconds advancing) (`[[54.9, 10, 29, 126, 12, 0, 54, 24, 0, 8], [59.9, 10, 29, 126, 12, 0, 59, 24, 0, 8]]`)
- PASS: conditional: no @@Gb once the date is good (all hints before t=1 s) (`[[0.217, '2026-11-29T00:00:00']]`)
- receiver commands: 0.1s @@Cf , 0.1s @@Gf 000a, 0.1s @@Aw 01, 0.1s @@Bp 00, 0.2s @@Ge 01, 0.2s @@Gd 03, 0.2s @@Gb 0b1d07ea000000000000, 4.5s @@Bp 00, 7.5s @@Bj 00, 8.5s @@Ge 01, 8.5s @@Gd 03, 9.5s @@Gj , 12.5s @@Bp 00, 15.5s @@Bj 00, 17.5s @@Gj , 20.5s @@Bp 00

## B3/gd: GT-8736, 2033-01-01 -> fixed (01/01/2033)
- PASS: no emulator error (`None`)
- PASS: receiver got @@Gb with the hint date (`[[0.217, '2026-11-29T00:00:00']]`)
- PASS: @@Gb frame bytes exact and directly after the first @@Gd (`4040476403200d0a404047620b1d07ea000000000000de0d0a`)
- PASS: Linux GPS date is 01/01/2033 (`01/01/2033 12:00:59`)
- PASS: GPS time accepted (flags 0x18) (`{'mon': 0, 'day': 1, 'yr': 133, 'hh': 12, 'mm': 0, 'ss': 59, 'tflags': 24, 'baddates': 0, 'gpsstate': 8}`)
- PASS: no bad dates (`0`)
- PASS: UTC data valid (dtls 18 dtlsf 18) (`dtls 18 dtlsf 18`)
- PASS: HC12 still parsing @@Ha after the @@Gb echoes (seconds advancing) (`[[54.9, 0, 1, 133, 12, 0, 54, 24, 0, 8], [59.9, 0, 1, 133, 12, 0, 59, 24, 0, 8]]`)
- PASS: conditional: no @@Gb once the date is good (all hints before t=1 s) (`[[0.217, '2026-11-29T00:00:00']]`)
- receiver commands: 0.1s @@Cf , 0.1s @@Gf 000a, 0.1s @@Aw 01, 0.1s @@Bp 00, 0.2s @@Ge 01, 0.2s @@Gd 03, 0.2s @@Gb 0b1d07ea000000000000, 4.5s @@Bp 00, 7.5s @@Bj 00, 8.5s @@Ge 01, 8.5s @@Gd 03, 9.5s @@Gj , 12.5s @@Bp 00, 15.5s @@Bj 00, 17.5s @@Gj , 20.5s @@Bp 00

## B4/gd: GT-8036; the receiver resets on its own at t=40 s (silent 30 s, hint
- PASS: no emulator error (`None`)
- FAIL: @@Gb sent again after the reset (t > 70 s) (`[[0.217, '2026-11-29T00:00:00']]`)
- PASS: conditional: no @@Gb between boot and the reset (date was good) (`[[0.217, '2026-11-29T00:00:00']]`)
- FAIL: Linux GPS date correct at the end (`[[109.911, '00/00/0000 12:01:49'], [119.912, '00/00/0000 12:01:59']]`)
- FAIL: final HC12 date valid (year 126) (`{'mon': -1, 'day': 0, 'yr': -1900, 'hh': 12, 'mm': 1, 'ss': 59, 'tflags': 24, 'baddates': 49, 'gpsstate': 8}`)
- receiver commands: 0.1s @@Cf , 0.1s @@Gf 000a, 0.1s @@Aw 01, 0.1s @@Bp 00, 0.2s @@Ge 01, 0.2s @@Gd 03, 0.2s @@Gb 0b1d07ea000000000000, 4.5s @@Bp 00, 7.5s @@Bj 00, 8.5s @@Ge 01, 8.5s @@Gd 03, 9.5s @@Gj , 12.5s @@Bp 00, 15.5s @@Bj 00, 17.5s @@Gj , 20.5s @@Bp 00

## B5/gd: GT-8036; Linux commands a receiver reset (host command 1,18) at
- PASS: no emulator error (`None`)
- PASS: the commanded reset reached the HC12 (it sent @@Cf after t=20 s) (`[[20.02, '@@Cf ']]`)
- PASS: host got 'OK' for the reset command 1,18 (`[[20.007, 'OK']]`)
- FAIL: @@Gb sent again after the reset (t > 20 s) (`[[0.217, '2026-11-29T00:00:00']]`)
- PASS: conditional: no @@Gb between boot and the reset (date was good) (`[[0.217, '2026-11-29T00:00:00']]`)
- FAIL: Linux GPS date correct at the end (`[[49.909, '00/00/0000 12:00:49'], [59.909, '00/00/0000 12:00:59']]`)
- FAIL: final HC12 date valid (year 126) (`{'mon': -1, 'day': 0, 'yr': -1900, 'hh': 12, 'mm': 0, 'ss': 59, 'tflags': 24, 'baddates': 38, 'gpsstate': 8}`)
- receiver commands: 0.1s @@Cf , 0.1s @@Gf 000a, 0.1s @@Aw 01, 0.1s @@Bp 00, 0.2s @@Ge 01, 0.2s @@Gd 03, 0.2s @@Gb 0b1d07ea000000000000, 4.5s @@Bp 00, 7.5s @@Bj 00, 8.5s @@Ge 01, 8.5s @@Gd 03, 9.5s @@Gj , 12.5s @@Bp 00, 15.5s @@Bj 00, 17.5s @@Gj , 20.0s @@Cf 

## C1/gd: ideal receiver, 2026-11-29: same host-visible results as the original
- PASS: no emulator error (`None`)
- PASS: query 1,50 same as original image (`['11/29/2026 12:00:59', '11/29/2026 12:00:59']`)
- PASS: query 1,106 same as original image (`['dtls 18 dtlsf 18', 'dtls 18 dtlsf 18']`)
- PASS: query 1,107 same as original image (`['yy 2016 mon 12 day 31 leap_sec 23 frac_ls 993787904 hr 0 min 0 sec 0', 'yy 2016 mon 12 day 31 leap_sec 23 frac_ls 993787904 hr 0 min 0 sec 0']`)
- PASS: query 1,11 same as original image (`['8', '8']`)
- PASS: query 1,5 same as original image (`['U', 'U']`)
- PASS: query 33,32 same as original image (`['0,0', '0,0']`)
- PASS: conditional: @@Gb only at power-up (t < 1 s) (`[[0.217, '2026-11-29T00:00:00']]`)
- PASS: same final HC12 date/flags/state (`[{'mon': 10, 'day': 29, 'yr': 126, 'hh': 12, 'mm': 0, 'ss': 59, 'tflags': 24, 'baddates': 0, 'gpsstate': 8}, {'mon': 10, 'day': 29, 'yr': 126, 'hh': 12, 'mm': 0, 'ss': 59`)
- receiver commands: 0.1s @@Cf , 0.1s @@Gf 000a, 0.1s @@Aw 01, 0.1s @@Bp 00, 0.2s @@Ge 01, 0.2s @@Gd 03, 0.2s @@Gb 0b1d07ea000000000000, 4.5s @@Bp 00, 7.5s @@Bj 00, 8.5s @@Ge 01, 8.5s @@Gd 03, 9.5s @@Gj , 12.5s @@Bp 00, 15.5s @@Bj 00, 17.5s @@Gj , 20.5s @@Bp 00

## B1/both: GT-8036, 2026-11-29 -> receiver gets @@Gb right after the hooked frame, reports the
- PASS: no emulator error (`None`)
- PASS: receiver got @@Gb with the hint date (`[[0.183, '2026-11-29T00:00:00'], [0.249, '2026-11-29T00:00:00']]`)
- PASS: @@Gb frame bytes exact and directly after the first @@Gd (`4040476403200d0a404047620b1d07ea000000000000de0d0a`)
- PASS: @@Gb frame bytes exact and directly after the first @@Bp (`4040427000320d0a404047620b1d07ea000000000000de0d0a`)
- PASS: Linux GPS date is 11/29/2026 (`11/29/2026 12:00:59`)
- PASS: GPS time accepted (flags 0x18) (`{'mon': 10, 'day': 29, 'yr': 126, 'hh': 12, 'mm': 0, 'ss': 59, 'tflags': 24, 'baddates': 0, 'gpsstate': 8}`)
- PASS: no bad dates (`0`)
- PASS: UTC data valid (dtls 18 dtlsf 18) (`dtls 18 dtlsf 18`)
- PASS: HC12 still parsing @@Ha after the @@Gb echoes (seconds advancing) (`[[54.9, 10, 29, 126, 12, 0, 54, 24, 0, 8], [59.9, 10, 29, 126, 12, 0, 59, 24, 0, 8]]`)
- PASS: conditional: no @@Gb once the date is good (all hints before t=1 s) (`[[0.183, '2026-11-29T00:00:00'], [0.249, '2026-11-29T00:00:00']]`)
- receiver commands: 0.1s @@Cf , 0.1s @@Gf 000a, 0.1s @@Aw 01, 0.1s @@Bp 00, 0.2s @@Gb 0b1d07ea000000000000, 0.2s @@Ge 01, 0.2s @@Gd 03, 0.2s @@Gb 0b1d07ea000000000000, 4.5s @@Bp 00, 7.5s @@Bj 00, 8.5s @@Ge 01, 8.5s @@Gd 03, 9.5s @@Gj , 12.5s @@Bp 00, 15.5s @@Bj 00, 17.5s @@Gj 

## B2/both: same, receiver forgets the hint on @@Cf (worst case) -> still fixed
- PASS: no emulator error (`None`)
- PASS: receiver got @@Gb with the hint date (`[[0.183, '2026-11-29T00:00:00'], [0.249, '2026-11-29T00:00:00']]`)
- PASS: @@Gb frame bytes exact and directly after the first @@Gd (`4040476403200d0a404047620b1d07ea000000000000de0d0a`)
- PASS: @@Gb frame bytes exact and directly after the first @@Bp (`4040427000320d0a404047620b1d07ea000000000000de0d0a`)
- PASS: Linux GPS date is 11/29/2026 (`11/29/2026 12:00:59`)
- PASS: GPS time accepted (flags 0x18) (`{'mon': 10, 'day': 29, 'yr': 126, 'hh': 12, 'mm': 0, 'ss': 59, 'tflags': 24, 'baddates': 0, 'gpsstate': 8}`)
- PASS: no bad dates (`0`)
- PASS: UTC data valid (dtls 18 dtlsf 18) (`dtls 18 dtlsf 18`)
- PASS: HC12 still parsing @@Ha after the @@Gb echoes (seconds advancing) (`[[54.9, 10, 29, 126, 12, 0, 54, 24, 0, 8], [59.9, 10, 29, 126, 12, 0, 59, 24, 0, 8]]`)
- PASS: conditional: no @@Gb once the date is good (all hints before t=1 s) (`[[0.183, '2026-11-29T00:00:00'], [0.249, '2026-11-29T00:00:00']]`)
- receiver commands: 0.1s @@Cf , 0.1s @@Gf 000a, 0.1s @@Aw 01, 0.1s @@Bp 00, 0.2s @@Gb 0b1d07ea000000000000, 0.2s @@Ge 01, 0.2s @@Gd 03, 0.2s @@Gb 0b1d07ea000000000000, 4.5s @@Bp 00, 7.5s @@Bj 00, 8.5s @@Ge 01, 8.5s @@Gd 03, 9.5s @@Gj , 12.5s @@Bp 00, 15.5s @@Bj 00, 17.5s @@Gj 

## B3/both: GT-8736, 2033-01-01 -> fixed (01/01/2033)
- PASS: no emulator error (`None`)
- PASS: receiver got @@Gb with the hint date (`[[0.183, '2026-11-29T00:00:00'], [0.249, '2026-11-29T00:00:00']]`)
- PASS: @@Gb frame bytes exact and directly after the first @@Gd (`4040476403200d0a404047620b1d07ea000000000000de0d0a`)
- PASS: @@Gb frame bytes exact and directly after the first @@Bp (`4040427000320d0a404047620b1d07ea000000000000de0d0a`)
- PASS: Linux GPS date is 01/01/2033 (`01/01/2033 12:00:59`)
- PASS: GPS time accepted (flags 0x18) (`{'mon': 0, 'day': 1, 'yr': 133, 'hh': 12, 'mm': 0, 'ss': 59, 'tflags': 24, 'baddates': 0, 'gpsstate': 8}`)
- PASS: no bad dates (`0`)
- PASS: UTC data valid (dtls 18 dtlsf 18) (`dtls 18 dtlsf 18`)
- PASS: HC12 still parsing @@Ha after the @@Gb echoes (seconds advancing) (`[[54.9, 0, 1, 133, 12, 0, 54, 24, 0, 8], [59.9, 0, 1, 133, 12, 0, 59, 24, 0, 8]]`)
- PASS: conditional: no @@Gb once the date is good (all hints before t=1 s) (`[[0.183, '2026-11-29T00:00:00'], [0.249, '2026-11-29T00:00:00']]`)
- receiver commands: 0.1s @@Cf , 0.1s @@Gf 000a, 0.1s @@Aw 01, 0.1s @@Bp 00, 0.2s @@Gb 0b1d07ea000000000000, 0.2s @@Ge 01, 0.2s @@Gd 03, 0.2s @@Gb 0b1d07ea000000000000, 4.5s @@Bp 00, 7.5s @@Bj 00, 8.5s @@Ge 01, 8.5s @@Gd 03, 9.5s @@Gj , 12.5s @@Bp 00, 15.5s @@Bj 00, 17.5s @@Gj 

## B4/both: GT-8036; the receiver resets on its own at t=40 s (silent 30 s, hint
- PASS: no emulator error (`None`)
- PASS: @@Gb sent again after the reset (t > 70 s) (`[[0.183, '2026-11-29T00:00:00'], [0.249, '2026-11-29T00:00:00'], [116.552, '2026-11-29T00:00:00']]`)
- PASS: conditional: no @@Gb between boot and the reset (date was good) (`[[0.183, '2026-11-29T00:00:00'], [0.249, '2026-11-29T00:00:00'], [116.552, '2026-11-29T00:00:00']]`)
- PASS: Linux GPS date correct at the end (`[[109.91, '00/00/0000 12:01:49'], [119.909, '11/29/2026 12:01:59']]`)
- PASS: final HC12 date valid (year 126) (`{'mon': 10, 'day': 29, 'yr': 126, 'hh': 12, 'mm': 1, 'ss': 59, 'tflags': 24, 'baddates': 9, 'gpsstate': 8}`)
- receiver commands: 0.1s @@Cf , 0.1s @@Gf 000a, 0.1s @@Aw 01, 0.1s @@Bp 00, 0.2s @@Gb 0b1d07ea000000000000, 0.2s @@Ge 01, 0.2s @@Gd 03, 0.2s @@Gb 0b1d07ea000000000000, 4.5s @@Bp 00, 7.5s @@Bj 00, 8.5s @@Ge 01, 8.5s @@Gd 03, 9.5s @@Gj , 12.5s @@Bp 00, 15.5s @@Bj 00, 17.5s @@Gj 

## B5/both: GT-8036; Linux commands a receiver reset (host command 1,18) at
- PASS: no emulator error (`None`)
- PASS: the commanded reset reached the HC12 (it sent @@Cf after t=20 s) (`[[20.022, '@@Cf ']]`)
- PASS: host got 'OK' for the reset command 1,18 (`[[20.007, 'OK']]`)
- PASS: @@Gb sent again after the reset (t > 20 s) (`[[0.183, '2026-11-29T00:00:00'], [0.249, '2026-11-29T00:00:00'], [28.552, '2026-11-29T00:00:00']]`)
- PASS: conditional: no @@Gb between boot and the reset (date was good) (`[[0.183, '2026-11-29T00:00:00'], [0.249, '2026-11-29T00:00:00'], [28.552, '2026-11-29T00:00:00']]`)
- PASS: Linux GPS date correct at the end (`[[49.91, '11/29/2026 12:00:49'], [59.91, '11/29/2026 12:00:59']]`)
- PASS: final HC12 date valid (year 126) (`{'mon': 10, 'day': 29, 'yr': 126, 'hh': 12, 'mm': 0, 'ss': 59, 'tflags': 24, 'baddates': 7, 'gpsstate': 8}`)
- receiver commands: 0.1s @@Cf , 0.1s @@Gf 000a, 0.1s @@Aw 01, 0.1s @@Bp 00, 0.2s @@Gb 0b1d07ea000000000000, 0.2s @@Ge 01, 0.2s @@Gd 03, 0.2s @@Gb 0b1d07ea000000000000, 4.5s @@Bp 00, 7.5s @@Bj 00, 8.5s @@Ge 01, 8.5s @@Gd 03, 9.5s @@Gj , 12.5s @@Bp 00, 15.5s @@Bj 00, 17.5s @@Gj 

## C1/both: ideal receiver, 2026-11-29: same host-visible results as the original
- PASS: no emulator error (`None`)
- PASS: query 1,50 same as original image (`['11/29/2026 12:00:59', '11/29/2026 12:00:59']`)
- PASS: query 1,106 same as original image (`['dtls 18 dtlsf 18', 'dtls 18 dtlsf 18']`)
- PASS: query 1,107 same as original image (`['yy 2016 mon 12 day 31 leap_sec 23 frac_ls 993787904 hr 0 min 0 sec 0', 'yy 2016 mon 12 day 31 leap_sec 23 frac_ls 993787904 hr 0 min 0 sec 0']`)
- PASS: query 1,11 same as original image (`['8', '8']`)
- PASS: query 1,5 same as original image (`['U', 'U']`)
- PASS: query 33,32 same as original image (`['0,0', '0,0']`)
- PASS: conditional: @@Gb only at power-up (t < 1 s) (`[[0.183, '2026-11-29T00:00:00'], [0.249, '2026-11-29T00:00:00']]`)
- PASS: same final HC12 date/flags/state (`[{'mon': 10, 'day': 29, 'yr': 126, 'hh': 12, 'mm': 0, 'ss': 59, 'tflags': 24, 'baddates': 0, 'gpsstate': 8}, {'mon': 10, 'day': 29, 'yr': 126, 'hh': 12, 'mm': 0, 'ss': 59`)
- receiver commands: 0.1s @@Cf , 0.1s @@Gf 000a, 0.1s @@Aw 01, 0.1s @@Bp 00, 0.2s @@Gb 0b1d07ea000000000000, 0.2s @@Ge 01, 0.2s @@Gd 03, 0.2s @@Gb 0b1d07ea000000000000, 4.5s @@Bp 00, 7.5s @@Bj 00, 8.5s @@Ge 01, 8.5s @@Gd 03, 9.5s @@Gj , 12.5s @@Bp 00, 15.5s @@Bj 00, 17.5s @@Gj 

## D1: --mode always (bp): the hint every 8 s keeps the receiver on the
- PASS: no emulator error (`None`)
- PASS: always mode: @@Gb keeps being sent (`[[44.551, '2026-11-29T00:00:00'], [52.551, '2026-11-29T00:00:00'], [60.553, '2026-11-29T00:00:00']]`)
- PASS: risk shown: Linux reads the hint date 11/29/2026, not 03/01/2027, after t=30 s (`[[9.909, '11/29/2026 00:00:04'], [19.909, '11/29/2026 00:00:06'], [29.909, '11/29/2026 00:00:00'], [39.909, '11/29/2026 00:00:02'], [49.909, '11/29/2026 00:00:04'], [59.9`)
- receiver commands: 0.1s @@Cf , 0.1s @@Gf 000a, 0.1s @@Aw 01, 0.1s @@Bp 00, 0.2s @@Gb 0b1d07ea000000000000, 0.2s @@Ge 01, 0.2s @@Gd 03, 4.5s @@Bp 00, 4.6s @@Gb 0b1d07ea000000000000, 7.5s @@Bj 00, 8.5s @@Ge 01, 8.5s @@Gd 03, 9.5s @@Gj , 12.5s @@Bp 00, 12.6s @@Gb 0b1d07ea000000000000, 15.5s @@Bj 00

## D2: --mode conditional (bp): one hint at power-up only; after it expires
- PASS: no emulator error (`None`)
- PASS: conditional mode: @@Gb only at power-up (t < 1 s) (`[[0.183, '2026-11-29T00:00:00']]`)
- PASS: Linux reads the true date 03/01/2027 from t=30 s to the end (`[[9.91, '11/29/2026 00:00:09'], [19.909, '11/29/2026 00:00:19'], [29.91, '03/01/2027 12:00:29'], [39.909, '03/01/2027 12:00:39'], [49.91, '03/01/2027 12:00:49'], [59.911,`)
- PASS: final HC12 date valid and accepted (year 127, flags 0x18) (`{'mon': 2, 'day': 1, 'yr': 127, 'hh': 12, 'mm': 0, 'ss': 59, 'tflags': 24, 'baddates': 0, 'gpsstate': 8}`)
- receiver commands: 0.1s @@Cf , 0.1s @@Gf 000a, 0.1s @@Aw 01, 0.1s @@Bp 00, 0.2s @@Gb 0b1d07ea000000000000, 0.2s @@Ge 01, 0.2s @@Gd 03, 4.5s @@Bp 00, 7.5s @@Bj 00, 8.5s @@Ge 01, 8.5s @@Gd 03, 9.5s @@Gj , 12.5s @@Bp 00, 15.5s @@Bj 00, 17.5s @@Gj , 20.5s @@Bp 00

