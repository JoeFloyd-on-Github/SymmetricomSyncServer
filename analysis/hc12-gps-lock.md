# What the HC12's "GPS lock" flag depends on (2026-11-29)

**Question:** the S350 Web UI shows **time valid**, but **no GPS lock** and
no satellites, with the installed GT-8736 (owner).

**Method:**
- emulator traces of the host query `1,5` (`getHC12ModuleChannelLockFlags`);
- the static listing and raw bytes, since part of the code is not in
  either listing;
- read-only queries on the S350.

Labels: **confirmed** (code, emulator or device) or **hypothesis**.

## The lock flag
- **Confirmed:** `1,5` answers `L` or `U` from **bit 1 of `$236C`**. The
  handler is 33:9D53, `brclr $236C,#2` → `"U"`.
  - The same byte holds the GPS-time-valid bits 3–4 (0x18), set by
    `gps_time_accept`.
  - Bit 2 is a per-event "pulse OK" bit.
  - Bit 0 is "GPS module enabled".

## The lock logic (confirmed, from the disassembly; no `BGE` involved)
The call chain is 31:819A (periodic) → **33:9BCE** → **33:98EF**.
1. **33:9BCE:**
   - if `$236C` bit 0 is clear (GPS module disabled), it clears bits
     1, 2 and 5 and returns, so there is no lock;
   - otherwise the *event* = bit 0 of **31:8263**, a 1-byte SPI read of
     **FPGA register 0x30**;
   - after an event, 31:8276 writes 1 back to register 0x30
     (acknowledge; write-1-to-clear is a *hypothesis*).
2. **33:98EF(event):**
   - the elapsed time since the last event comes from the 32-bit ms clock
     (34:415E, saved at `$14C0`);
   - **with an event:**
     - elapsed in **700–1300 ms** → `$236C |= 0x06` (**lock** + pulse
       OK), and the time is saved at `$1DE0`;
     - otherwise it clears bit 1 only, so lock is lost but time-valid is
       kept.

     Either way the event time becomes the new reference.
   - **No event, and more than 1200 ms since the last one:** clears 0x1A
     (lock and time-valid).
   - **Finally**, 32:8A6C (= `gps_state == 8`) returning false also
     clears 0x1A.
3. **Bit 0, GPS module enable:** 33:9BB0 sets or clears it. It is reached
   from the module-enable dispatcher 31:88B0 (a switch on the module
   number), which runs for host command **`1,4,ON` / `1,4,OFF`**
   (`setHC12ModuleEnable`, sent by Linux's `hc12init` at boot).
   - This routine is in neither listing; it was found from the raw bytes
     and the one `CALL $9BB0,$33` at 31:88DD.

**So lock needs:**
- the GPS module enabled;
- an FPGA event bit (register 0x30, bit 0) every **0.7–1.3 s**;
- GPS state 8.

**The satellite count and list play no part.**

## Emulator confirmation
Scratch script, the same steps as `emulator/tests/` style.
- At power-up the GPS module is **Disabled** (`1,3`) and `$236C` = 0x18,
  so lock is impossible. That's why every earlier emulator run read `U`.
- After `1,4,ON`: `1,3` = `Enabled` and `$236C` bit 0 set. The HC12 then
  polls FPGA register 0x30 about 200 times a second.
- **With the emulator's FPGA:** register 0x30 never has bit 0 set, so
  lock stays `U`.
- **With a simulated FPGA:** bit 0 set at each 1PPS and cleared when the
  HC12 writes 1. The result is `1,5` = **`L`** and `$236C` = 0x13. That
  was with a receiver model reporting **no** time-solution satellites.

## On the S350 (read-only, owner-run, 2026-11-29 13:36 EST)
Raw: `on-device/raw/2026-11-29T1836Z-lock-check-owner-paste.txt`.

| Query | Reply |
|---|---|
| `1,3` GPS module enable | **Enabled** |
| `1,5` lock flag | **U** |
| `1,11` GPS state | **8** |

**Conclusion (confirmed by elimination):** the module is enabled and GPS
state is 8, so the missing lock comes from the **FPGA event bit**
(register 0x30, bit 0). Either:
- **it is never set**, i.e. the FPGA doesn't flag the receiver's 1PPS.
  Time-valid would still show, because `gps_time_accept` sets 0x18 again
  on every `@@Ha` while the no-event path keeps clearing it; or
- **it arrives less than 700 ms after the previous one** (e.g. flagged on
  both edges of the pulse, or a second pulse source). That clears only
  the lock bit.

**Hypotheses for why (none checked yet):**
- the GT-8736's 1PPS differs from the original M12's in pulse width,
  polarity or level, so the FPGA logic doesn't recognise it, or
  recognises it twice;
- the 1PPS isn't reaching the FPGA.

The receiver's 1PPS also drives the HC12's timer channel 1. That input
works on the unit, since the HC12 reaches GPS state 8 each second, so the
signal reaches at least the HC12.

## 1PPS comparison (2026-11-29)
`docs/datasheets/1pps-comparison.md`:
- **Widths:** M12+ 200 ms (rising edge = reference); GT-80/GT-8031
  500 ms; GT-87 200 ms default.
- **Gating:** the M12 outputs its 1PPS **continuously** by default. The
  GT-87 by default outputs it only while its accuracy estimate is good
  (eSIP mode 4) or "in an ordinary way" (PFEC). The HC12 sends no
  `@@Gc`.
- **Leading hypothesis:** the GT-8736 gates or drops its PPS, or its
  pulse fails the FPGA's qualification. Not width alone.
- **Clue:** after each event the HC12 reads FPGA registers 0x20–0x23 and
  0x10. These are probably a time-interval measurement.

## The FPGA registers read around the event (decoded 2026-11-29)
Callers were found by hooking `spi_fpga_xfer` (34:8B0D) in the emulator.
CALL pushes the page byte first, then the return address. Routines not in
the static listing were disassembled from the raw bytes.

| FPGA register | HC12 routine | Meaning |
|---|---|---|
| **0x30** bit 0 | 31:8263 (read), 31:8276 (write 1) | 1PPS event ready / acknowledge |
| **0x20–0x23** | 31:81DC(channel) → `rt_switch` picks 0x20/0x24/0x28/0x2C/0x3C; reads 4 bytes; masks the top 4 bits | **28-bit FPGA sub-second counter, 5 ns ticks (200 MHz), latched at the 1PPS edge.** `TimeToHC12d` reads the same 28-bit, ×5 ns format from the FPGA clock. 33:98EF reads channel 0 (0x20) on every event into `$1DDC`/`$1DDE`, and copies it to `$1DE0`/`$1DE2` when lock is granted |
| 0x24, 0x28, 0x2C, 0x3C | same routine, other channels | Other latched timestamps (other references?), not traced |
| 31:8214(channel) | same registers, top 4 bits (`>> 28`) | A per-channel 4-bit status |
| **0x10** | 31:82A3: bits 1:0 → 0/2/3; 31:82CB: NOT bit 4; 31:82E6: bit 3 | FPGA status bits, not in the lock path |

- **Confirmed:** the lock decision doesn't use the timestamp value, only
  the spacing of events.
- **Where the timestamp goes:** to frequency steering. In the emulator,
  with the timestamp set to 0x0123456 (5.965 ms), the FreqSteer bias
  `34,13` reads **5.965158e-03 s**.

## Read-only queries that show whether the FPGA flags the GPS 1PPS (emulator)
`analysis/emulation-runs/pps-event-sweep-{off,on}.txt`,
`emulator/tests/pps_event_sweep.py`. Both runs have the GPS module enabled.

| Query | No FPGA events | FPGA events every 1PPS |
|---|---|---|
| `34,13` FreqSteer bias (`getHC12ModuleBias`) | 4.375e-06 | **timestamp × 5 ns** (5.965158e-03) |
| `34,43` current steering source (`getHC12ModuleClkMangCurrentSrc`) | 0 | **1** (GPS) |
| `34,99` test string | `… HW State 0 …` | `… HW State 1 …`, Tau 25 |
| `35,99` test string | `out src 0 0` | `out src 1 1` |
| `34,104/105` | `HW State 0 Src 0 Stratum 16` | `HW State 1 Src 1 Stratum 0` |

**On the S350**, via `X86HC12Comm -d`, all reads:
- option 2 with module 34 → `34,13`;
- option 17 → `34,43`;
- option 99 with module 34 or 35 → `34,99` / `35,99`.

## On the S350: steering and clock manager (2026-11-29 15:12–15:13 EST)
Raw: `on-device/raw/2026-11-29T2012Z-fpga-event-queries-owner-paste.txt`.
Three samples, 10 s apart:

| Query | S350 reply |
|---|---|
| `34,13` FreqSteer bias | −8.354862e-04 → −8.354869e-04 → −8.354876e-04 s |
| `34,43` (`getHC12ModuleClkMangCurrentSrc`) | `1` |
| `34,99` FreqSteer status | `Src 4 Bias -8.35e-04 Tau 1.000000e+03 Dac 6.985918e-01 HW State 2 Qual 1` |
| `35,99` Clock manager status | `max 6 1:8:9:16:24 mkstest[] 0 0 0 0 cntr … sel src 0 out src 0 0 cntr …` |
| `1,5` lock | `U` |

**Reading** (wording corrected 2026-11-29 after the owner's question; see
"Correction" below):
- **`Src 4`.** *Hypothesis, unconfirmed:* sources are numbered by module
  (1 GPS, 4 NTP, 8 IRIG, 9 WWVB, 16 1PPS, 24 10 MHz), so the steering
  input is the HC12's **NTP module (4)**. That is the
  Linux-vs-FPGA time bias `TimeToHC12d` sends as `4,14` every ~4 s
  (chapter 12), not the GPS 1PPS.
  - The emulator with GPS events showed `Src 1` with a short Tau (25).
  - Here the Tau is 1000 s, and the bias drifts slowly and smoothly
    (−0.7 ns per 10 s). Both fit NTP steering.
- **Clock manager:** the reference list is
  `1:8:9:16:24` (GPS first), but **no source is selected**
  (`sel src 0, out src 0 0`). With GPS events, the emulator showed
  `out src 1 1`.
- **`34,43` = 1** here, while the emulator showed 0 without events and 1
  with them. Its meaning isn't decoded yet, so it isn't used as
  evidence.
- **Conclusion so far:**
  - The S350 isn't using GPS as its frequency/time reference. It
    free-runs its oscillator steered by NTP, and the clock manager has
    no qualified reference.
  - This matches the Web UI (no GPS lock) and the HC12 lock flag `U`.
  - Still open: whether the FPGA flags no GPS 1PPS events at all, or
    flags them at the wrong spacing. Next: decode `35,99`'s counters and
    `34,43`, or watch `34,99` right after a restart.
  - Also relevant: Linux-side NTP status may show the S350 currently
    stratum-1 via the HC12 refclock while GPS isn't locked (*to check,
    read-only*: `ntpq -p` on the device).

## The clock manager (`35,99`), decoded 2026-11-29
**The status string:** built at 31:92CB with the format at 0x47E6,
`max %d  %d:%d:%d:%d:%d mkstest[] %d %d %d %d cntr %d sel src %d out src %d %d cntr %d`
(confirmed, listing from the raw bytes). Its fields:

| Field | Variable | Meaning | S350 |
|---|---|---|---|
| `max` | 31:939B() | Number of priority entries (*hypothesis*) | 6 |
| list | `$1301–$1305` | Reference priority list, by module number | 1:8:9:16:24 (GPS, IRIG, WWVB, 1PPS, 10 MHz) |
| `mkstest[]` | `$184F,51,53,55` | Selection result codes: [0] = 1 primary chosen, 2 NTP fallback, 4 second pass; [1..3] = 10 MHz/E1T1/1PPS tests | 0 0 0 0 |
| `cntr` | `$1857` | Selection-run counter | +~184 per second (running) |
| **`sel src`** | **`$1859`** | **Source chosen by the selector** | **0 (none)** |
| **`out src`** | **`$185B`, `$21C1`** | **Source in use** (31:90D2 ← 31:8CAD) | **0 0** |
| `cntr` | `$185D` | Output-update counter | +~184 per second |

**The selector, 31:8AB9** (Ghidra C, branch logic checked against the
listing):
1. It walks the priority list and picks the first source that
   **31:8BC1 → 31:8CCC** qualifies. Sources 24, 25 and 16 get extra
   tests.
2. If none qualifies, it falls back to **source 4 (NTP)** when 31:8CCC(4)
   is true.
3. 31:8CCC first checks that the source is enabled (31:8923; for GPS,
   33:9BBD = `$236C` bit 0). Then it runs the source's own qualification
   through an `rt_switch` table.
   - **For GPS that is 33:9C69, `ldd $236B`, followed by `andb #2`.** In
     other words, **GPS qualifies only while the HC12's GPS lock bit
     (`$236C` bit 1) is set.**
   - *Confirmed by the emulator:* `out src` went from 0 to 1 when
     simulated FPGA events produced lock. Two links rest on the static
     reading of the jump table: the table entry for source 1, and the
     `andb #2` that follows it.

**The whole chain:**

    receiver 1PPS → FPGA event (reg 0x30) every 0.7–1.3 s → HC12 GPS lock ($236C bit 1)
      → clock manager qualifies GPS → sel/out src = 1 → FreqSteer Src 1 (GPS)

**On the S350, the chain breaks at the first step:**
- **Source selection:** `sel src 0`, `out src 0 0` and `mkstest 0 0 0 0`
  mean the selector finds **no** qualified source, not even the NTP
  fallback, on every run (its counters are advancing).
- **Steering:** FreqSteer reports `Src 4` (NTP), Tau 1000. So steering
  uses NTP through a path outside this selector (not traced). This is
  what keeps the oscillator near frequency without GPS.
- **Summary (confirmed):** **GPS can't become the reference because the
  HC12 never gets GPS lock, and it never gets lock because the FPGA's
  1PPS event isn't arriving every 0.7–1.3 s.** The satellite list and
  the date have nothing to do with it.

## Correction: "NTP-steered" vs stratum 1 (2026-11-29)
**The owner asked:** how can the S350 be stratum 1 "due to NTP steering"
when no outside NTP server works? Two separate things had been run
together.
1. **Stratum 1 has nothing to do with steering.** ntpd's peer is the
   local refclock `127.127.45.0` (stratum 0), so ntpd reports stratum 1.
   No outside server is needed or was in use.
2. **"NTP module" is not ntpd talking to servers.** The HC12's
   module-4 input is the Linux-minus-FPGA time difference that
   `TimeToHC12d` sends every ~4 s (`4,14`). It needs ntpd synced to
   anything, here the FPGA itself.
   - Linux is slaved to the FPGA, so that difference is near zero by
     construction.
   - The better description is that the **oscillator is effectively
     free-running**: nothing external corrects its frequency. The DAC
     stayed at 0.6986 in all three samples.
3. **Open inconsistency:** `34,13` reported −0.835 ms while ntpd's offset
   was 0.002 ms. Either the HC12 filters or offsets this value, or
   `Src 4` doesn't mean what is assumed here.

## Outside NTP peer added by the owner (2026-11-29 15:39 EST)
- **The change:** the owner replaced the dead Caltech line with
  `server 0.pool.ntp.org iburst minpoll 4 maxpoll 4` and restarted ntpd.
  Raw: `on-device/raw/2026-11-29T2039Z-ntpq-pool-added-owner-paste.txt`.
- **Outbound NTP works (confirmed):** the peer `216.82.35.115` (stratum
  4, delay 25.5 ms) reached 377.
- **Shortly after the restart:**
  - refclock offset +1.883 ms, jitter 1.169;
  - pool server offset −2.353 ms;
  - the system offset follows the refclock (`prefer`, `*`).
  - So the two sources differ by about 4.2 ms, inside the pool server's
    ±12.8 ms bound (half its delay). That's no evidence of a large error
    in the FPGA clock. It's consistent with the earlier snapshot (S350 vs
    Cloudflare, −2.8 ms).
- **Advice given:**
  - let it settle, then track the pool peer's offset over hours;
  - use 3–4 better (lower-delay, lower-stratum) servers;
  - consider `noselect` if they should only monitor.

### Four outside peers (15:44:20 EST)
The owner configured 0/1/2.pool.ntp.org and time.cloudflare.com. Raw:
`on-device/raw/2026-11-29T2044Z-ntpq-four-peers-owner-paste.txt`.

| Peer | St | Delay ms | Offset ms | Tally |
|---|---|---|---|---|
| FPGA refclock | 0 | — | −0.122 | `*` |
| 204.2.134.172 | 3 | 61.5 | +0.073 | `+` |
| 144.202.66.214 | 2 | 36.4 | +2.007 | `-` |
| 2602:81b:9000:: | 2 | 61.8 | −0.601 | `+` |
| 2606:4700:f1::1 (Cloudflare) | 3 | 3.7 | +0.616 | `-` |

- **The FPGA clock agrees with outside UTC to within about 1 ms**
  (confirmed, at this snapshot).
  - Cloudflare, the lowest delay with a ±1.9 ms bound, puts the
    refclock about 0.7 ms behind.
  - The other peers scatter within their larger bounds.
- **IPv6 works** from the S350.
- **What this doesn't show:** whether the FPGA's phase and frequency are
  GPS-disciplined. It *is* consistent with an oscillator that was set
  from GPS time of day and holds well (possibly the rubidium option seen
  in the 2026-11-28 alarms).
- **Next:** repeat over hours or days. A steady drift of the pool and
  Cloudflare offsets would show the free-running rate.

## Why ntpd still says stratum 1 (2026-11-29)
- **The owner's observation:** the S350 reports stratum 1, which matches
  the 2026-11-28 triage: ntpd stratum 1, refid `GPS`, reach 377, offset
  0.000 ms, jitter 0.001 ms.
- **What ntpd's reference is:** the FPGA timing engine, refclock
  `127.127.45.0`, whose refid is configured as `GPS`. It isn't the GPS
  receiver or the HC12's lock state. ntpd stays at stratum 1 as long as
  the refclock answers with "valid" time.
  - *Hypothesis:* the trailing `1` in the refclock timecode is the
    time-valid flag (`$236C` 0x18). The HC12 sets that again on every
    good `@@Ha`, even without lock.
- **Possible closed loop (*hypothesis*):**
  - ntpd disciplines Linux time to the FPGA clock.
  - `TimeToHC12d` sends the Linux-minus-FPGA bias to the HC12 (`4,14`)
    every ~4 s.
  - FreqSteer uses that bias as its source (`Src 4`) to steer the FPGA
    oscillator.
  - If ntpd has no other usable server, nothing outside the box sets the
    frequency or the 1PPS phase.
  - The *time of day* still comes from GPS (`@@Ha`, accepted while time
    is valid). But without FPGA 1PPS events the sub-second phase isn't
    measured against GPS.
  - The owner's added upstream server (montpelier.ilan.caltech.edu) didn't
    show in `ntpq -p` on 2026-11-28.
- **Outside check from the work machine** (2026-11-29 ~20:25 UTC,
  standard SNTP client queries):
  - S350: stratum 1, refid GPS, offset −1.75 ms relative to the work
    machine (RTT 0.9 ms).
  - The work machine itself is chrony-synced to Ubuntu stratum-2 servers,
    with an error bound of about ±30 ms.
  - time.cloudflare.com: +1.03 ms (RTT 7.8 ms).
  - S350 minus Cloudflare: **−2.8 ms**, inside the uncertainty of this
    method (a few ms).
  - So the S350's time of day is right to within a few ms. This
    snapshot can't show whether its phase is GPS-disciplined or
    free-running; that would need a long series or a 1PPS comparison.
- **`ntpq` on the S350** (2026-11-29 15:26 EST, owner-run, read-only;
  raw `on-device/raw/2026-11-29T2026Z-ntpq-owner-paste.txt`):
  - **Peers (confirmed):** `ntpq -p` lists **one** peer,
    `127.127.45.0 .GPS.`, st 0, reach 377, offset 0.002 ms, jitter
    0.001 ms.
  - **Caltech server missing (confirmed):** the configured
    `server montpelier.ilan.caltech.edu burst minpoll 4 maxpoll 4` is
    **not in the peer list at all**. *Hypothesis:* ntpd 4.2.4 drops a
    server whose name doesn't resolve at startup, and this ntpd has run
    since the 2026-07-12 boot.
  - **ntpd state:** stratum 1, refid GPS, peer 18264, frequency −79.701
    ppm (the Linux PC clock's correction to follow the FPGA), rootdisp
    0.340 ms.
  - **Conclusion (confirmed structurally):**
    - ntpd's only reference is the FPGA timing engine.
    - The HC12 steers the FPGA oscillator from the Linux-vs-FPGA bias
      (`Src 4`), which ntpd in turn drives to zero against that same
      FPGA clock.
    - **No external reference disciplines frequency or 1PPS phase.**
    - GPS contributes the time of day only (`@@Ha`).
    - The S350 advertises stratum 1 throughout.
  - The refclock query `ntpq -c "cv 127.127.45.0"` failed ("Illegal
    integer value"). This ntpq needs the association ID:
    `ntpq -c "cv 18264"`.
  - **`ntpq -c "cv 18264"`** (~15:27 EST; raw
    `on-device/raw/2026-11-29T2027Z-ntpq-cv-owner-paste.txt`):
    - type 45, status 0606 (`clk_badtime`, `last_clk_badtime`);
    - **baddata 1010, unchanged since 2026-11-28 23:04 UTC**, so there
      have been no new bad-time samples and the "last event" is stale;
    - poll 730,734 (+4,663 in about 21 h, one per 16 s);
    - noreply 0, badformat 0;
    - timecode `332 20:27:17.634201880 1`: day of year 332 (0-based,
      2026-11-29), UTC.
    - **The trailing `1` is set while HC12 lock is `U`, so it isn't a
      lock flag.** *Hypothesis:* it is the time-valid state (`$236C`
      0x18).
    - The refclock driver therefore sees "valid" time continuously, and
      ntpd stays at stratum 1.
  - **15:30:53 EST, after an ntpd restart** between 15:27 and 15:29
    (raw `on-device/raw/2026-11-29T2030Z-ntpq-after-restart-owner-paste.txt`):
    - restart evidence: reach 77, new association ID 22342, 4 events,
      rootdispersion 187.8 ms;
    - **still only the FPGA refclock**: the Caltech server isn't in the
      peer list after a fresh start either;
    - ntpd is back at stratum 1 within about 1.5 min;
    - frequency −79.701 ppm, read back from the drift file.
    - So the server is dropped at startup. *Hypothesis:* its name doesn't
      resolve on the S350 (DNS), or it is otherwise unusable (outbound
      traffic is partly filtered, as seen on 2026-11-28).
  - **Cause found (confirmed, 2026-11-29):**
    - `montpelier.ilan.caltech.edu` has **no address record in public
      DNS**: 1.1.1.1 and 8.8.8.8 both answer NOERROR with 0 answers, as
      they do for `ilan.caltech.edu`; only `caltech.edu` has one. The
      `ntp.conf` entry can never be used.
    - On the S350 (raw
      `on-device/raw/2026-11-29T2040Z-dns-ntp-check-owner-paste.txt`):
      - DNS **works**: the resolver is the LAN router 192.168.1.1, and
        `nslookup pool.ntp.org` returns four addresses;
      - `ntpdate` and `sntp` aren't installed, so outbound UDP 123 from
        the S350 couldn't be tested read-only.
    - **Implication:** adding a resolvable upstream server (for example
      `pool.ntp.org` entries, or the router if it serves NTP) would give
      ntpd an outside reference to compare with.
      - It would only work if UDP 123 outbound isn't filtered, which is
        untested.
      - It wouldn't fix the GPS lock: the FPGA refclock stays `prefer`.
      - This is a configuration change for the owner to decide on.
- **Read-only checks to confirm the loop:**
  - on the S350: `ntpq -p`, `ntpq -c rv`,
    `ntpq -c "cv 127.127.45.0"` (the refclock flags and timecode);
  - from the work machine: log the S350's offset against several public
    servers every 10 min for a day.

## Next steps
1. Find a read-only host query that reports the FPGA's 1PPS
   status/statistics (modules 16 "1PPS Ref" and 34 "FreqSteer"). Do it
   with an emulator sweep first, then on the device.
2. Compare the 1PPS pulse specs: M12+ User's Guide versus the GT-87
   hardware/eSIP specs (pulse width, polarity, `PPS` command defaults).
3. Physical: scope the receiver's 1PPS (M12 pin 4) on the S350. Width,
   polarity and level answer the question directly.
