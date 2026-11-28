# EEVBlog: "Symmetricom S200 Teardown/upgrade to S250"

- Thread: https://www.eevblog.com/forum/metrology/symmetricom-s200-teardownupgrade-to-s250/
  (many pages). Pages 5–7 (`/100/`, `/125/`, `/150/`) were read 2026-11-28.
  Parts of each page came back only as summaries, so check the thread
  before quoting.
- **The project owner posts as `JoeFloyd`.** Their posts are first-hand
  evidence for this project.
- Paraphrased summary; read the thread for the posts themselves.

## The owner's posts (JoeFloyd)
### Reply #118, 2022-11-17 (page 5, `/100/`)
- Two **S200s** upgraded with **Furuno GT-8736** GPS/GLONASS receivers as a
  drop-in for the M12/M12+ boards that "stopped working from the GPS week
  rollover". The GT-8736 tracks about 10 satellites, against 2–3 for the
  original Symmetricom-fitted Furuno (written there as "GT-8036"; other
  posters say GT-8031, so **check the label**).
- With the GT-8736: valid GPS time and GPS lock, but the **hardware clock
  never shows "Locked"** and is never set by GPS. NTP sets the clock. The
  IRIG-B input (from an S300-R) shows IRIG locked while the hardware clock
  stays unlocked. The owner suspected the S200 software, not the receiver.
- **Key observation:** while the original Furuno board was fitted, the
  owner decoded its Motorola binary TTL serial stream. The **`@@Ha` status
  message never contained a valid date**: the time was correct but the date
  fields had "too many zeros". The owner concluded this is why the S200
  rejects the receiver's time and date.
- Proposed fix: a small MCU with two UARTs (Arduino/PIC) between the
  receiver and the host, **patching the `@@Ha` date** from a battery-backed
  clock. The date only has to be right at GPS midnight. Motorola binary is
  easy to decode. Replacement M12/M12+ boards cost about US$400.
- Noted that 1PPS is independent of the rollover, and suggested the host
  software withholds PPS validity until it gets a valid date (untested).
- Also covers fitting an X72 rubidium in place of the OCXO: the 6-pin P3
  connector mapped to X72 pins 4, 5, 1, 7, 8, 16 (breakout per X72 manual
  p. 54); photos attached (IDs 1641737, 1641746).

### Reply #120, 2022-11-18 (page 5)
- NTP and IRIG work; the hardware clock stays unlocked even though GPS time
  matches the GT-8736 serial output.

### Reply #147, 2024-02-14 (page 6, `/125/`)
- A pointer to a cheap active L1/L2 antenna (Antcom 1G1215A-XSC-1). Not
  related to the rollover.

## Other relevant posts on these pages
| Reply | Date | Poster | Point |
|---|---|---|---|
| #104 | 2021-02-09 | TheWizard | The factory Motorola/Furuno M12-type board "has a rollover date in September of 2022" (matches 2022-09-18). Suggests the iLotus IL-GPS-0030-B as a replacement (but see #130, #131) |
| #114 | 2021-07-09 | TheWizard | 1.36.1 (2015) is the latest S2xx firmware |
| #121 | 2022-11-19 | testpoint1 | Rb lock-indicator P3 pin 5 measurements (about 1.15 V unlocked) |
| #122 | 2023-05-26 | dj831 | The original GT-8031 can't be restored without an extra MCU intercepting the GT-8031's **NMEA ZDA** to the MSP430 and adding the rollover offset. A GT-8736 replacement rolls over in 2032 |
| #130 | 2023-11-12 | phollens | An iLotus module in an S250i showed the year as **2004** (its own rollover; consistent with the M12M 2024-08-17 date) |
| #131 | 2023-12-28 | deepskyridge | **S350** with an iLotus had the same problem; a **HEOL** board fixed it |
| #132–#140 | 2023-12 to 2024-02 | dj831, nesnet | HEOL's newer board uses a Furuno GT-88 (eSIP native; HEOL supplies Motorola-emulating firmware). Plug-and-play fix for an S200 and an S300. 2038/2044 concerns discussed (unverified) |
| #150–#155 | 2024-05 | Astralix, DavidKo | S250 with a **GT-8031F**: "Antenna: Good, Satellites: 0". HEOL module fixed it. 1PPS, 10 MHz and NTP keep working without GPS; only GPS lock is lost |
| #160–#168 | 2024-06 | dj831 | Timing Oscillator DAC Range Alarm; monitor the DAC and service pin |
| #172 | 2024-06-27 | testpoint1 | Rb locked when the lock-indicator wire is low after more than 5 min |

## What this adds to the root cause
- **First-hand (owner):** after the rollover, the SA101/MSP430 emulation
  emits `@@Ha` with **zeroed or invalid date fields** while the time of day
  stays correct. So the host doesn't see a 1024-week-old date. It sees **no
  valid date at all**, and refuses lock or never sets the hardware clock.
  This fits Verbeure's capture of an all-zero `@@Co` (UTC/leap data) from
  the same kind of emulator.
- *Hypothesis:* the MSP430 builds `@@Ha` from the GT-8031's NMEA ZDA/RMC
  date. After the wrap, either the module flags its date invalid or the
  MSP430 rejects a pre-2003 date, and zeros are sent. The bench test or a
  via sniff can show the raw NMEA on the Furuno side of the MSP430 too.
- The time-of-day still being correct explains why 1PPS, 10 MHz discipline
  and NTP (from other sources) can keep working while GPS lock fails.
