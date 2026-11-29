# time-nuts list, related threads and blogs

Read 2026-11-28. Paraphrased summaries; see the URLs for the original posts.

## 1. "Firmware WNRO fix for S300/S350 and XLi" (time-nuts, May–Jun 2024)
- https://febo.com/pipermail/time-nuts_lists.febo.com/2024-May/109101.html
  (Alex Forencich, 2024-05-30). Thread view:
  https://lists.ettus.com/empathy/thread/6RDYHXUVE3NRTTOBJMAVXL52SOVZPANY
- **The S300/S350 and older XLi use an HCS12 microcontroller to talk to the
  GPS module.** This matches our on-device finding (`ChronosHc12.sx`,
  `TimeToHC12d`). Older receivers work if given a hint of the current date,
  and the HCS12 is in the right place to send a "set time" command at
  startup. Symmetricom never did this.
- Affected modules named: **Furuno GT-8031F and iLotus M12M with older
  firmware.**
- Fix: the HCS12 firmware ships on the CF card. He patched it with Ghidra to
  set the receiver's initial date. He flashed it over **BDM** (the boards
  have BDM headers; a USBDM adapter costs about $30). The patch can't be
  redistributed for copyright reasons, and it was "not particularly
  well-tested."
- 2024-06-05 (109111): a system update from CF-card images posted on
  EEVBlog updates the main firmware but **does not trigger an HCS12
  reflash**. He suggests modifying the update packages so the patched HCS12
  image installs without BDM.
- 2024-05-31 (109104, Gregory Beat) cites Microsemi's Customer Advisory
  Notice of 2022-08-01, and mentions an eBay seller retrofitting u-blox
  receivers.
- Leap seconds: not mentioned in these posts.

## 2. "NTP server replacement GPS receiver" (time-nuts, Mar 2023)
- https://lists.ettus.com/empathy/thread/FAOI4KF52R4PNDL5NM4USJCQA5QTQYAV
- A Heol Design replacement board worked in an S200 and an S250, but **not
  in an S350**: NTP reach stuck at 0 (Richard Fleeson, 2023-03-29). He
  suspects the S350 software rejects the board's corrected week count.
- **Leap-second angle** (Steven Sommars, 2023-03-30, relaying Heol, so this
  is second-hand):
  - with the Heol board, a 1 s error for one second every hour from
    XX:59:01 (Heol blamed a software version mismatch)
  - a **1 s error for one hour at the start of certain GPS weeks**, seen at
    2023-03-12 00:00
  - Heol attributed this to how **Datum/Tymserve tried to avoid GPS WNRO
    using leap seconds**, and expects it to recur every 70–71 weeks.
    *Unverified.* It is not in any vendor document we've found, but it
    could be relevant to why this unit's failure presented as a "leap
    second" error.
- Furuno (via Fleeson): the GT-8031 gives the correct date if its date/time
  registers are set at boot or after a pin-6 reset; a battery on pin 7 holds
  it.

## 3. "Synergy / iLotus M12M Firmware" (time-nuts, 2023-03-20)
- https://febo.com/pipermail/time-nuts_lists.febo.com/2023-March/107550.html
- Asker with an IL-GPS-0030-B (2006 module) cites the iLotus "Dynamic Base
  Year" change in 2016 and a rollover of 17 Aug 2024 for 2005–2015 firmware.
  This matches the Synergy sheet (see `docs/datasheets/`).
- Tom Van Baak: no new M12/M12M firmware exists. He suggests the Synergy
  SSR-6T as a compatible replacement.

## 4. Tom Verbeure: "A Hardware Interposer to Fix the Symmetricom SyncServer S200 GPS Week Number Rollover Problem" (2024-08-18)
- https://tomverbeure.github.io/2024/08/18/Fixing-the-Symmetricom-S200-GPS-Week-Number-Rollover-Problem.html
- **In-depth write-up:** `verbeure-s200-wnro-interposer.md`
- **Symptom** (S200, GT-8031 variant): antenna good, satellites counted, but
  the status stays **Unlocked**. 10 MHz free-runs, and 1PPS is present and
  in phase, yet the firmware won't declare GPS lock.
- The M12-compatible module uses a TI MSP430F147 to translate Motorola `@@`
  binary to and from Furuno NMEA.
- Power-up sequence from the host: `@@Cf` (defaults), `@@Gf`, `@@Aw` (UTC
  time mode), **`@@Bp` (request UTC/ionospheric data)**, `@@Ge`, `@@Gd`. The
  module answers with **`@@Co`** (UTC/iono data: ΔtLS, tot, WNt, **WN_LSF**,
  DN, ΔtLSF), which was all zeros in his capture.
  - So the host firmware **does consume the GPS leap-second parameters**
    (`@@Co`). Wrong or zero UTC parameters from a receiver in the wrong epoch
    could surface as a leap-second fault. This is a *hypothesis* to test on
    our unit.
- Fix: an RP2040 between module and host sends **`@@Gb` (set date/time)**
  with a hint date after the host's init burst (sending it right after
  `@@Cf` didn't work). The module then resolves the epoch. Lock took about
  15 min.
- He mentions the iLotus IL-GPS-0030-B rolling over in Aug 2024.
