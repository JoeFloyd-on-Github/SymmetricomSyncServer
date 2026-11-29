# In depth: Tom Verbeure, "Fixing the Symmetricom S200 GPS Week Number Rollover Problem" (2024-08-18)

- Post: https://tomverbeure.github.io/2024/08/18/Fixing-the-Symmetricom-S200-GPS-Week-Number-Rollover-Problem.html
- Code and PCB: https://github.com/tomverbeure/gps_interposer (firmware
  `sw/rp2040_v2/gps_interposer.cc`, 226 lines)
- Read in full 2026-11-28: the article, the repo README, and
  `gps_interposer.cc`. **Not read:** `sw/shared/m12_parser.h`, the KiCad
  folder, the schematic PDF and the figures (we only saw their captions).
- This file is our summary in our own words. Labels:
  - **reported**: the author says so in the post;
  - **code**: seen in the repo;
  - **ours**: our derivation or a hypothesis.

## 1. Context and goal
- **Reported.** The author had already set up his S200 as an NTP server and
  added 10 MHz and 1PPS BNC outputs (earlier post). Running from NTP alone,
  the 10 MHz output was almost 100 Hz off.
- **Reported.** His goal was to make the S200 a GPS-disciplined oscillator and a
  stratum-1 server. Its internal GPS module is a Furuno GT-8031 on an
  M12-compatible carrier, and it was hit by the week-number rollover
  (WNRO).
- **Reported.** Antenna warning: the S200 puts **12 V** on the antenna
  connector, and 3.3 V or 5 V antennas can be damaged. Use a 12 V antenna.
  - **Ours:** check what the S350 supplies before connecting any bench
    antenna. Our `bench/README.md` uses its own supply.

## 2. Symptom
- **Reported.**
  - The front panel shows the antenna as "Good".
  - Within a few minutes the satellite count rises and the right position
    appears.
  - The main **Status stays "Unlocked"** indefinitely.
  - The 10 MHz output free-runs at about **9,999,993 Hz** (about 0.7 ppm
    low; our arithmetic).
- **Reported.** The module's 1PPS still worked. On a scope it matched his
  TM4313 GPSDO in frequency and phase once a few satellites were seen. The
  timing was fine; only the date was wrong.
- **Reported.** It doesn't say what date the panel or web UI showed.
- **Ours.** This matches the S350 picture:
  - "time OK, date zeroed" (owner's 2022 decode);
  - the HC12 refusing lock because the `@@Ha` date and `@@Co` UTC data are
    invalid.

  See `analysis/root-cause-hypotheses.md`.

## 3. The rollover explanation in the post
- **Reported.**
  - GPS broadcasts a 10-bit week number, so it wraps every 1024 weeks (about
    19.7 years): 1999-08-21, 2019-04-06, next 2038-11-20.
  - Receivers use a "pivot" or base week fixed at design time. Weeks above the
    pivot are taken as the current epoch, weeks below as the next. That
    gives about 19.7 years of correct dates from the design date.
  - A receiver could detect the wrap by storing the last seen date in
    non-volatile memory. Many don't.
- **Reported.**
  - **GT-8031:** base 2003-02-02, wrapped 2022-09-18, from Furuno's
    rollover document. It agrees with our primary-source note
    `docs/datasheets/furuno-week-rollover-SE18-100-034.md`.
  - The bare GT-8031 takes its date hint through NMEA `ZDA`.
  - Other Furuno modules take `@@Gb` or `TIME`.
  - No S200 firmware sends a hint.
- **Reported.**
  - The aftermarket iLotus IL-GPS-0030-B wraps in **August 2024**. This
    matches 2024-08-17 in our notes.
  - Better replacements use u-blox timing chips (NEO/LEA-M8T class) and cost
    up to about $240.

## 4. The receiver board and protocol
- **Reported.** The M12-compatible carrier has a **TI MSP430F147**. It
  converts between the host's Motorola binary protocol and the GT-8031's
  NMEA. Same architecture as our GT-8036; see CLAUDE.md.
- **Reported.** Method: capture both directions of the module serial link
  with a logic analyzer (DSView software), then decode with a script into
  Motorola M12 messages.
- **Code.** Link speed is **9600 baud** on both sides. The SDK default
  framing (8N1) isn't set explicitly.
- **Reported.** Host → module power-up burst on the S200, in order:

  | # | Msg | Meaning (per post) | Data | Frame length |
  |---|---|---|---|---|
  | 1 | `@@Cf` | set to defaults | none | 7 |
  | 2 | `@@Gf` | time RAIM alarm limit | `0,10` | 9 |
  | 3 | `@@Aw` | time correction select | `1` (UTC) | 8 |
  | 4 | `@@Bp` | request UTC/ionospheric data | `0` | 8 |
  | 5 | `@@Ge` | time RAIM select | `1` | 8 |
  | 6 | `@@Gd` | position control | `3` | 8 |

  Module replies: `@@Aw` (time mode UTC) and **`@@Co` with every field
  zero**, including ΔtLS, tot, WNt, WN_LSF, DN and ΔtLSF.
- **Ours.**
  - `Gd` with data 3 is the M12 auto-survey position mode.
  - An all-zero `@@Co` is a direct way into the HC12's leap-second logic
    (dtls/dtlsf strings in `ChronosHc12.sx`). That fits the S350's "leap
    second" error (H-L1/H-L4).
  - The S350's HC12 table (`Gd Ge Ha Bp Hn Gf Ga As Aw Bj Gj Cf Co`)
    contains all six S200 messages plus `Ga As Bj Gj Hn`. So the S350's
    burst is probably a superset of this one, in an unknown order. **Sniff
    before copying the trigger.**
- **Reported.** The post doesn't give a connector pinout or byte timing for
  the host's burst, and doesn't discuss `@@Ha`. (The code does read `Ha`;
  see §7.)

## 5. The fix: tell the module the date with `@@Gb`
- **Reported.** Two approaches:
  1. Rewrite the date in the module's output on the fly. He tried this and
     didn't get it working.
  2. Send `@@Gb`, the M12 "set date/time estimate" command, so that the
     module uses the hint to resolve which 1024-week epoch it is in. Alex
     Forencich suggested this on time-nuts in May 2024. Forencich patched
     the HC12 firmware of his own S350. Verbeure's interposer was already
     working by then.
- **Reported.** Timing matters:
  - Injecting `@@Gb` **right after `@@Cf`** didn't work.
  - Injecting it **after the end of the init burst** (after `@@Gd`)
    worked.
  - The post gives no reason.
- **Ours.** A likely reason: `@@Cf` resets the MSP430/receiver state, and a
  `Gb` sent about 50 ms later reaches the module before it has finished
  resetting, or is cleared by the rest of the burst.
- **Ours.** Forencich reported the opposite: after `@@Cf` worked on his
  S350. That fits the "too early" explanation:
  - he patched the HC12 itself, which may send `Gb` only after the
    `Cf` reply or with different spacing;
  - his S350 sends a different burst.

  For the S350, test both positions on the bench with the spare GT-8036
  (`scripts/m12_bench.py sethint`).
- **Code.** The injected frame is hard-coded, 17 bytes:

  | Byte | Value | Field |
  |---|---|---|
  | 0–3 | `@ @ G b` | header + ID |
  | 4 | 5 | month |
  | 5 | 4 | day |
  | 6–7 | 0x07 0xE8 | year 2024, big-endian |
  | 8–10 | 0 0 0 | hh mm ss |
  | 11–13 | 0 0 0 | GMT offset sign, hours, minutes |
  | 14 | runtime | checksum over bytes 2–13 (`calc_checksum`) |
  | 15–16 | CR LF | terminator |

  So the hint is **2024-05-04 00:00:00 UTC**, fixed in the firmware.
- **Ours.** We didn't read `calc_checksum`. The M12 protocol uses the XOR
  of the ID and data bytes, which matches the range 2–13, and our
  `m12_bench.py` builds the same frame.

## 6. Interposer hardware
- **Reported.**
  - Board: a **Waveshare RP2040-Zero** on a small carrier PCB. It sits
    in the TX/RX path between the GT-8031 module and the motherboard and can
    forward, change or add bytes in either direction.
  - Extra headers: one for a logic analyzer and two for 5 V.
  - Two PCB revisions came before the final one.
- **Code (pins).**
  - UART0 to the **module**: TX GP0, RX GP1.
  - UART1 to the **motherboard**: TX GP4, RX GP5.
  - WS2812 status LED on GP16.
- **Reported (connectors).**
  - The module uses 2×5, 0.050" pitch headers.
  - Getting the right stack height was hard. He used **two female headers
    (Mouser 200-FLE10501GDV)** with a loose male-to-male piece between them.
  - Soldering the headers to the motherboard with paste and an iron, in
    line with the screw holes, was the hardest step.
- **Reported (power).**
  - **5 V comes from a pin just behind the GPS module**, and ground goes
    through the mounting screws.
  - **Warning:** if USB-C is plugged into the RP2040-Zero while it is
    wired to the S200's 5 V, the S200 5 V rail is shorted. Disconnect one
    or the other.
  - He used a patch wire from the motherboard to the front 5 V connector.
- **Reported (logic levels).** Not stated. **Ours:**
  - The RP2040 is a 3.3 V part.
  - The M12+ guide lists the module UART as 3 V logic (`docs/datasheets/`).
  - This is compatible in principle, but measure the S350's levels first
    (`bench/README.md`).
- **Reported (cost):**

  | Item | Cost |
  |---|---|
  | PCB, 5 pcs | $2 + $1.50 shipping |
  | RP2040-Zero | about $9 |
  | Two 2×5 connectors | $5 + $5 shipping |
  | **Total** | **$22.50** |

- **Reported.** Design files: schematic PDF and Gerbers in the post's assets
  and the repo.
- **Reported.** Disclaimer: you can permanently damage the unit.
- **Reported, side note.** Recap the S200's power supply for always-on use.
  Its capacitors are known to leak, which is a fire risk.

## 7. Firmware (code)
- **Code (stack).** C++ on the Raspberry Pi Pico SDK. Debug `printf` goes
  over USB stdio. The README only lists toolchain and DSView install steps.
- **Code (two message parsers).**
  - `req_parser` reads motherboard → module traffic.
  - `resp_parser` reads module → motherboard traffic.
- **Code (module → motherboard).** Each byte is forwarded **at once**.
- **Code (motherboard → module).** Each byte goes into a 1024-entry ring
  buffer, **paced at 2 ms per byte**, and also into `req_parser`.
  - At 9600 baud a byte takes about 1.04 ms, so host commands reach the
    module at about half speed (ours).
  - The ring buffer has **no overflow check** (ours).
- **Code (trigger).**
  - When `req_parser` finishes a message with ID `Gd`, the code queues the
    `Gb` frame **behind** the `Gd` bytes.
  - Pacing: first byte after **50 ms**, then **2 ms** per byte, about
    80 ms in all (ours).
  - It fires on **every** `Gd`, not just the first. That's harmless,
    because the hint is the same each time (ours).
- **Code (LED).** Red blink at 1 s while idle; green once traffic is seen in
  either direction.
- **Code (debug).**
  - Prints each request and response ID and length, plus "Insert Gb...".
  - On a module `Ha` message it prints the date from bytes 4–7: month,
    day, 16-bit year.
  - It subtracts 1 from the month byte. *Unclear if that's intended*
    (ours).
- **Code (unused).** A disabled `#if 0` block holds a `Gb` query frame
  (0xFF fields), and there is an unused `test_alive` helper.
- **Repo licence.** None found: no LICENSE file and nothing in the About
  sidebar. Treat the code as all rights reserved. Link to it; don't copy it
  into this repo.

## 8. Result
- **Reported.**
  - With the interposer, the S200 still takes **almost 15 minutes** to
    lock. On the analyzer this shows as a jump in serial traffic.
  - The front panel then shows **GPS "Locked"**.
- **Reported.**
  - He checked the 10 MHz against a calibrated reference (Guide Tech GT300)
    on a frequency counter.
  - Stability "seems slightly worse" than his TM4313 GPSDO, but close. Not
    quantified.
- **Ours, not in the post.** How long a fixed hint lasts depends on how the
  receiver uses it.
  - **If** the receiver picks the epoch nearest the hint, a 2024-05-04 hint
    works for about ±512 weeks: roughly 2014 to **mid-2034**.
  - `analysis/fix-options.md` previously gave that as the post's figure.
    It is our estimate.
  - Furuno's SE18-100-034-02 says that with a hint, the GT-8036 is good to
    2079 and the GT-8736 (M12 mode) to 2099, which suggests the window
    follows the hint.
  - A fixed hint still ages. A hint the interposer learns over time (see
    §10) wouldn't.

## 9. "The future: a software-only solution" (post's closing section)
- **Reported.**
  - Forencich's route is to patch the SyncServer's microcontroller firmware
    and flash it with a $30 programmer.
  - Both approaches need hardware.
  - The author suggests shipping patched firmware inside an official
    SyncServer update package (a tar of the embedded PC's Linux disk
    image). No such package exists.
- **Ours.** For the S350 we now have `/sbin/upghc12` ("HC12 upgrade
  type 3") and `/home/hc12burn` → `hc12downld`. These are the on-device
  parts such a package would use. See `analysis/hc12-firmware-first-look.md`
  and fix S3 in `analysis/fix-options.md`.

## 10. What this means for our S350 (ours)
| Point | S200 (Verbeure) | S350 (this unit) | Action |
|---|---|---|---|
| Receiver | GT-8031 + MSP430F147 carrier | GT-8036 (spare), GT-8736 (installed) | Both accept `@@Gb` (Furuno) |
| Host init burst | `Cf Gf Aw Bp Ge Gd` | HC12 table has these plus `Ga As Bj Gj Hn Ha Co` | Sniff the S350 burst at boot (owner's via taps) |
| Trigger | after `Gd` (after `Cf` failed) | Forencich: after `Cf` worked on an S350 | Bench test both with `m12_bench.py sethint` |
| Hint date | fixed 2024-05-04 | | Prefer a rolling hint (below) |
| Power | 5 V pin behind module | unknown | Find a 5 V point; never with USB-C attached |
| Mechanics | stack height awkward | GT-8736 fits the same slot | Check clearance in the S350 chassis |

Improvements worth trying if we build one for the S350 (all *hypotheses*):
1. **Rolling hint.** Once the module reports a valid `@@Ha` after lock, save
   that date in the RP2040's flash, and send it as the hint on the next
   boot. The fix then never ages, and it would carry the GT-8736 past
   2032-08-15 with no further updates.
2. **Trigger on the `@@Gd` reply or after a quiet gap** instead of on the
   host's `Gd` bytes, so the hint can't overlap the module's reset.
3. **Overflow check** on the TX ring, and pass host bytes through without
   pacing except while injecting.
4. Keep the passive logic-analyzer header. Our `scripts/m12_bench.py`
   decoder can read the same traffic.

The HC12 firmware patch (S1) is still the cleaner long-term fix: no extra
hardware, and it can take the date from the HC12's own clock. The
interposer is the low-risk route: no reflash, and it can be removed.
