# Fixing the week-number rollover: what others have done, and what fits this S350

Researched 2026-11-28. Labels: **confirmed** (primary source or device),
**reported** (community, first-hand), **claim** (vendor or seller),
**hypothesis** (ours). Sources are linked inline. See also
`docs/sources.md`.

## The one fact every fix relies on
Both Furuno boards relevant here accept the Motorola **`@@Gb` set-date**
command on their M12 interface. Furuno documents it for the **GT-8036**
(valid to 2079) and the **GT-8736 in M12 mode** (to 2099)
([Furuno SE18-100-034-02](../docs/datasheets/furuno-week-rollover-SE18-100-034.md)).
A receiver given a date re-centres its 1024-week window around it. The date
is held in RAM, so it must be **re-sent after every power-up** (dj831's
GT-8031 tests, [EEVBlog](../community/eevblog/s350-gt8031-week-rollover.md)).
The S350's HC12 never sends it. So every working fix is one of two things:
- put `@@Gb` on the wire at startup (software or interposer), or
- replace the receiver with one whose window covers today.

## Software fixes

### S1. Patch the HC12 firmware to send `@@Gb` at startup (Forencich, 2024)
> **Update 2026-11-29: built and emulator-verified for this S350.**
> `tools/gb_patch.py` adds `@@Gb` after the HC12's `@@Bp` frames.
> - **Default (conditional mode, since 2026-11-29):** the hint is added
>   only while the last receiver date is before the hint year. That means
>   at power-up and after the receiver reports a bad date, never while it
>   reports a good one.
> - **First version (`--mode always`):** the hint follows every `@@Bp`, at
>   power-up, after a commanded reset, and every 8 s.
> - In the emulator it fixes the GT-8036 zeroed date and the GT-8736
>   post-2032 wrap.
> - It recovers after receiver resets.
> - It changes nothing host-visible with a healthy receiver.
> - It flashes correctly through the HC12's own bootloader with
>   `hc12downld`'s protocol.
>
> Not yet tried on hardware. See `docs/hc12-re/08-gb-patch.md`.
- **What:** Alex Forencich reverse-engineered the S300/S350/XLi HCS12
  firmware in Ghidra and patched it to send a set-date to the GPS at
  startup. Follow-up: send **`@@Gb` right after the host's `@@Cf`**
  (set-to-defaults). Without it, his S350 with a Furuno never showed
  "locked". Tested on **his S350 and an XLi**. "Not particularly
  well-tested". **Reported**
  ([time-nuts 2024-05-30](https://febo.com/pipermail/time-nuts_lists.febo.com/2024-May/109101.html),
  [follow-up](https://febo.com/pipermail/time-nuts_lists.febo.com/2024-May/109103.html)).
- **Flashing:** the HCS12 firmware isn't code-protected. The boards have
  **BDM headers**, so a **USBDM** adapter (about $30) can flash it. He
  also noted the firmware ships on the CF card. A later post found that a
  CF update didn't trigger an HCS12 reflash.
- **Availability:** **not distributed** (copyright). No write-up. Ask the
  author directly.
- **Covers:** GT-8031/GT-8031F (GT-8036 board) and older iLotus M12M. Since
  the GT-8736 also takes `@@Gb`, the same patch should carry this unit's
  GT-8736 past its **2032-08-15** window (*hypothesis*).
- **What we already have on this unit:**
  - The firmware image: `/var/hc12/ChronosHc12.sx` (S-record).
  - An **on-device flasher**: `/home/hc12burn` runs `hc12downld
    /var/hc12/ChronosHc12.sx` and then reboots. `/var` is tmpfs, so a
    patched image could be staged there for one flash without touching
    the read-only root image (*hypothesis; untested, and failure risk is
    real*).
  - BDM as the recovery path if an on-device flash goes wrong.
- **Cost:** $0–30 plus reverse-engineering time. **Risk:** a bad HC12
  image leaves the unit without GPS or timing control until it's
  reflashed over BDM.

### S2. A Linux-side date push through the existing HC12 interface (*our lead, now unlikely*)
> **Update 2026-11-28:** static look at `ChronosHc12.sx`: the HC12's
> receiver command table is `Gd Ge Ha Bp Hn Gf Ga As Aw Bj Gj Cf Co`, and
> `Gb` doesn't appear anywhere in the image. With no `Gb` emitter, a
> Linux-side time-set can't reach the receiver as a date hint. S1 (firmware
> patch) is the realistic software path. See
> `analysis/hc12-firmware-first-look.md`.

- The HC12 exposes `Set UTC Time & Date`, `GPS_OverrideMode` and
  leap-second set commands (strings in `/home/X86HC12Comm`), and
  `TimeToHC12d` already "transfers Linux time to HC12". **If** the HC12
  forwards a time-set to the receiver as `@@Gb`, a boot-time script on
  Linux could re-send the date with **no firmware change at all**.
- This needs evidence first. Disassemble `ChronosHc12.sx` around the
  time-set handler and look for a `@@Gb` emitter. Or, safer: sniff the
  Motorola-side vias (the owner's method) while the date is set. That
  second check changes HC12 state, so do it only with the owner's go-ahead.
- If it works, this is the cheapest fix of all. If it doesn't, the same
  disassembly is the starting point for S1.

### S3. A firmware update package that carries a patched HC12 image (proposed, not done)
- Suggested on time-nuts (2024-06) and in Verbeure's "Future" section, so
  that owners wouldn't need BDM. No such package exists publicly. It would
  also need to trigger the HC12 reflash, which normal updates apparently
  don't. Copyright limits distribution.

## Hardware fixes that keep the receiver (date injection)

### H1. Serial interposer that injects `@@Gb` (Verbeure, S200, 2024)
- An RP2040-Zero sits between the GT-8031 board and the motherboard on the
  10-pin header. It passes both directions through and injects **`@@Gb`
  right after the host's `@@Gd`**, the end of the init burst. Injecting it
  right after `@@Cf` didn't work there. It uses a **fixed hint date**
  (2024-05-04). Byte pacing is 50 ms then 2 ms per byte, at 9600 baud.
  *Our estimate, not the author's:* if the receiver picks the epoch nearest
  the hint, the fixed date lasts until about mid-2034. In-depth notes:
  `community/other/verbeure-s200-wnro-interposer.md`. **Reported**
  ([blog](https://tomverbeure.github.io/2024/08/18/Fixing-the-Symmetricom-S200-GPS-Week-Number-Rollover-Problem.html),
  [code](https://github.com/tomverbeure/gps_interposer)).
- Result: the date was fixed and the S200 reached GPS lock in about 15 min.
  Parts cost about **$22.50**. Powered from the S200's 5 V rail; **don't**
  connect USB-C at the same time (it shorts the rail).
- For the S350: the same principle should apply (same receiver board, same
  `@@` protocol), but the S350's init sequence and header power need
  checking (sniff first). Mechanical height in the slot was awkward even
  on the S200.
- Variant (dj831, EEVBlog S200 thread #122): intercept the GT-8031's
  **NMEA ZDA** on the module side of the MSP430 and rewrite the date.
  Proposed, not reported done.

### H2. Backup battery on the GT-8031 (dj831, 2023): **doesn't fix it**
- A CR2032 on VBackup kept the hint across a power cycle, but the receiver
  still fell back to a 2003-window date later. His conclusion: ZDA can't
  fix it permanently. **Reported (negative result).**

## Hardware fixes that replace the receiver

| Option | Window / claim | Cost (as reported) | S350 evidence | Notes |
|---|---|---|---|---|
| **Furuno GT-8736 / GT-8736D** (this unit now) | to **2032-08-15** (Furuno) | about $50 each in 2022 (owner, Linkwave UK); eBay "GT-8736D for S200/S250/S300/S350" listings exist | **Works**: owner's S350; owner's EEVBlog #10 "full operation in S300/S350" | Discontinued (Furuno lists it as old). GPS/GLONASS. Owner: tracks about 10 SVs against 2–3 on the GT-8036, and gets a timing solution much faster |
| **Heol Design HD8737** (GT-88 based per EEVBlog) | "until 2099" (claim); GT-88 window to 2037-10-11 (Furuno) without hints | Not published; sold via eBay.fr | **Mixed**: S350 fixed by a HEOL board (EEVBlog S200 thread #131, 2023-12); an earlier Heol board failed in an S350, reach stuck at 0 (time-nuts, 2023-03) | Multi-GNSS, USB config. Also claims to fix the "Status: Unlocked" display bug. Heol said software versions matter, and reported a 1 s offset bug on an early version |
| **Jackson Labs** M12M-compatible board | rollover-safe (claim) | about **$399** (2022), a couple of weeks lead time | Worked in an **S300** (time-nuts 2022-09) and an XLi | Sits close to the PSU in an S300 (USB cable won't fit) |
| **Synergy SSR-6T** (P/N 16054423G-**P2** replaces the Pentar SA101/GT-8031) | "1024 Week Roll-Over Free", firmware ≥3.58 (claim) | Not published; **20–30 weeks** lead time (2022) | Listed for S100–S350 by Synergy (TN #500-C) | u-blox LEA-6T with Motorola 12-channel emulation at 9600 baud |
| u-blox retrofit cards (eBay sellers, e.g. "NO SYNC WNRO FIX") | seller claims | varies | none verified | Listings are gone (410) or unverified |
| iLotus M12M IL-GPS-0030-B | **wrapped 2024-08-17** (Synergy/iLotus) unless shipped 2016+ | about $65 (2021) | S350 and S250i failures reported (EEVBlog) | **Avoid** unless confirmed as a 2016+ "dynamic base year" unit |
| iLotus M48M | | | "Receiver Down" in an S250 (EEVBlog) | Not compatible |

## Configuration-only workarounds
- **Microchip's advice:** put the unit in holdover or disable the GPS
  reference before the rollover. NTP, 1PPS and 10 MHz keep running from
  the oscillator, but there's no GPS discipline. Not a fix.
- Running as a stratum-2 NTP client of another server keeps the clock right
  but makes the S350 pointless as a GPS reference.

## Comparison for this S350
| Path | Cost | Fixes original GT-8036? | Extends GT-8736 past 2032? | Lock speed | Risk |
|---|---|---|---|---|---|
| Keep the GT-8736 as is | $0 | n/a | No: fails at the first restart after 2032-08-15 | **Fast** | None now |
| S2: Linux-side date push (if the HC12 forwards it) | $0 | Yes | Yes | depends on receiver | Low (no flashing), but **unproven** |
| S1: patched HC12 firmware | $0–30 | Yes | Yes | depends on receiver | Medium (HC12 reflash; BDM recovery) |
| H1: interposer | about $25 | Yes | Yes | depends on receiver | Low to medium (wiring, power) |
| Heol / Synergy / JLT board | about $100–400 (est.) | n/a (replaces it) | n/a (2037 to 2099) | fast (modern GNSS) | Low; S350 reports mixed for Heol |

**Recommendation (for discussion):**
1. **Keep the GT-8736 in service.** It works now, and the owner measured it
   reaching a timing solution much faster than the GT-8036 (more channels,
   GLONASS). The software fixes don't change acquisition speed: an
   old GT-8031 with a correct date is still a 2–3 satellite receiver.
2. **Invest in the software fix to future-proof the unit**, ideally S2,
   falling back to S1. One HC12 change revives the spare GT-8036 *and*
   carries the GT-8736 beyond 2032-08-15, because both accept `@@Gb`.
   Everything needed is already on hand: the HC12 image, the on-device
   flasher, BDM headers for recovery, and the owner's via taps to verify on
   the wire.
3. Use the **spare GT-8036 on the bench** to develop and prove the `@@Gb`
   timing (after `@@Cf` vs after `@@Gd`) before touching the S350's HC12.

## Next steps toward the software fix
1. Copy `ChronosHc12.sx` (and `X86HC12Comm`, `TimeToHC12d`) off the device.
   This needs a read-only transfer method agreed with the owner.
2. Convert the S-record to binary and load it in Ghidra as HCS12. Find the
   UART TX routine, the init sequence (`@@Cf`, `@@Gf`, `@@Aw`, `@@Bp`,
   `@@Ge`, `@@Gd` strings or tables), and any time-set handler. Check
   whether a `@@Gb` emitter exists (that decides S2 against S1).
3. Bench: prove `sethint` on the spare GT-8036 with `scripts/m12_bench.py`,
   and test the effect of sending it after `@@Cf` and after `@@Gd`.
4. On the S350 with the owner: sniff the vias during boot to capture the
   real init sequence. That fixes where the patch has to hook in.
