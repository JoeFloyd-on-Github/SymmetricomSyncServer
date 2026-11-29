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

## Next steps
1. Find a read-only host query that reports the FPGA's 1PPS
   status/statistics (modules 16 "1PPS Ref" and 34 "FreqSteer"). Do it
   with an emulator sweep first, then on the device.
2. Compare the 1PPS pulse specs: M12+ User's Guide versus the GT-87
   hardware/eSIP specs (pulse width, polarity, `PPS` command defaults).
3. Physical: scope the receiver's 1PPS (M12 pin 4) on the S350. Width,
   polarity and level answer the question directly.
