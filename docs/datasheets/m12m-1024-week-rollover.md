# iLotus M12M / Motorola Oncore: internal 1024-week rollover

Status: **confirmed from vendor documents** (Synergy Systems, the long-time
Motorola/iLotus distributor). Summaries are paraphrased; PDFs are not
mirrored here (copyright). Read 2026-11-28.

## Sources
| Doc | URL | Notes |
|---|---|---|
| Synergy, "NavStar 2019 EOW Roll-Over and iLotus M12M 1024 Week-Roll-Over" + "M12M Base Date Verification Procedure", revised 2019-04-23 (2 pp) | https://synergy-gps.com/wp-content/uploads/2019/04/M12M-2019-roll-over-and-base-dates-C.pdf | **Key M12M source.** Dates confirmed by iLotus on 2019-04-23 |
| Synergy, "Oncore Receiver – 1024 Week Roll-Over Dates", Rev L, 2019-03-16 (6 pp) | https://synergy-gps.com/wp-content/uploads/2019/04/Motorola-Oncore-1024-Week-Roll-Rev.L.pdf | Table for all Oncore families. Its M12M rows were **superseded** by the doc above |
| Synergy Tech Note #500-C, SSR drop-in replacements for M12+/M12M, updated 2024-03-22 (5 pp) | https://synergy-gps.com/wp-content/uploads/2024/02/SSR-M12and-M12M-Drop-In-ReceiversTN500-C-041724.pdf | Lists SyncServer S100–S350 and XLi receivers |

## Mechanism (per Synergy)
- Every Motorola Oncore-family receiver, including the iLotus M12M, has an
  **internal 1024-week counter anchored to a firmware base date**. The 10-bit
  GPS week from the satellites is placed in the 1024-week window that starts
  at that base date. On *base date + 1024 weeks* the receiver wraps back to
  the base date and reports a date about 19.6 years in the past.
- This is separate from the constellation-wide GPS week rollovers
  (1999-08-21 and 2019-04-06). iLotus tested the M12M through the 2019 event
  and it passed. The receiver's *own* rollover comes later.
- M12+/M12M boards have no non-volatile flash for a user-set epoch. The base
  year can't be changed permanently in the field (Rev L, p. 2).

## M12M dates (from the 2019-04-23 sheet)
| Product | P/N (no backup battery) | P/N (with backup battery) | Electronic ID | Base ("firmware") date | **Rollover** |
|---|---|---|---|---|---|
| M12M **Timing**, shipped 2006–2015 | IL-GPS-0010-B (P373T12T12) | IL-GPS-0030-A & -B (P383T12T12) | | 2005-01-01 | **2024-08-17** |
| M12M Navigation, shipped 2006–2015 | IL-GPS-0020-B (P373T12N11) | IL-GPS-0040-B (P383T12N11) | | 2005-05-04 | 2024-12-18 |
| M12M, shipped 2016 | | | | 2016-01-01 ("Dynamic Base Year") | 2035-08-17 |
| M12M, shipped 2017 | | | | 2017-01-01 | 2036-08-17 |

- The older Rev L table listed IL-GPS-0010-A/-B Timing as firmware
  2006-09-06 with rollover 2026-04-22. That came from the `@@Cj` Receiver ID
  date. iLotus later said `@@Cj` only shows the *original software date*
  (2006-09-06 timing, 2005-05-04 navigation) and **not** the base year, and
  corrected the timing rollover to 2024-08-17.
- Arithmetic checked: 2005-01-01 + 7168 days = 2024-08-17, and
  2016-01-01 + 7168 days = 2035-08-17.

## How to read a receiver's base date
- **Don't trust `@@Cj`** for M12M (see above).
- Use **`@@Ha01`** (position/status/data message, 1 Hz) **with the antenna
  disconnected**. A fresh or defaulted receiver shows its base date (e.g.
  `01/01/2016`). If it shows a recent date, it holds the last operating date.
  Send `@@Cf` (set to defaults), then `@@Ha01` again.
- On the S350 the receiver sits behind the HC12, so this needs either
  (a) the receiver on a bench with a USB-serial adapter at 9600 8N1 and
  Motorola binary, or (b) a read-only path through the HC12. **Do not send
  `@@Cf` through the S350.**

## Workaround (per Synergy Rev L, p. 4)
Power off, disconnect the antenna, power on, **set the date and time**, then
reconnect the antenna and let it get a fix and almanac (about 13 min). The
date is then correct, but this has to be repeated after **every** power
cycle. The S350's HC12 firmware doesn't do this. Patching it to send the date
hint is exactly the community fix (see `community/other/`).

## SyncServer receiver variants (Tech Note #500-C, p. 3)
SyncServer S100/S200/S250/S300/S350 and XLi shipped with **several different
receivers**, all speaking Motorola binary to the host:
- the **Pentar SA101** adaptor board with a **Furuno GT-8031** module (an
  M12+ replacement; Synergy replaces it with SSR P/N 16054423G-P2)
- the **Goshay Group** adaptor board with an **iLotus M12M** (Synergy
  replaces it with SSR P/N 16054423G-P3)

Both adaptors include an emulation processor. The SSR boards use a u-blox
LEA-6T with Motorola 12-channel binary emulation at 9600 baud, and Synergy
says they are "1024 Week Roll-Over Free" with firmware 3.58 or later (a
vendor claim, not independently verified).
