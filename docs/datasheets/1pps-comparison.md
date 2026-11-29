# 1PPS output: Motorola M12+ vs Furuno GT-80 (GT-8036) vs GT-87 (GT-8736)

Compiled 2026-11-29 to explain the S350's missing GPS lock with the
GT-8736 (`analysis/hc12-gps-lock.md`). Local PDFs and sources are in
`docs/references/README.md`.

| Property | Motorola M12+ (the receiver the S350 was designed for) | Furuno GT-80 family (the GT-8031 inside the original GT-8036) | Furuno GT-87 family (the installed GT-8736, *hypothesis*) |
|---|---|---|---|
| Time reference edge | **Rising** edge; the falling edge "should not be used" (M12+ UG p. 42) | Not stated in our documents | **Rising** by default; eSIP `PPS` polarity 0 = rising, 1 = falling; "LEGACY" PPS is rising only (eSIP §6.1.3) |
| Pulse width | **~200 ms ± 1 ms** (M12+ UG p. 42) | **500 ms** (GT-87 PFEC spec ch. 15, "previous product GT-80") | **200 ms** default, settable 2–500 ms (PFEC §7.4 `GPrrs`; eSIP `PPS` field 5) |
| When the pulse is output | `@@Gc` default **continuous**: on even without satellites, free-running from the receiver clock (M12+ UG p. 144). Options: off, continuous, or only when tracking at least one satellite | Not stated | PFEC `GPrrs` default **2 "output in an ordinary way"**. eSIP `PPS` default **mode 4: output only while the estimated accuracy is below a threshold (1000 ns)**. M12-mode default unknown |
| Logic level | 3 V CMOS: V_OH ≥ 2.4 V, V_OL ≤ 0.5 V (M12+ UG p. 47) | Not stated | 3.3 V-supplied CMOS output, ±7 mA max (GT-87 hardware spec); V_OH/V_OL not in our extract |
| Resolution / accuracy | ±25 ns class | ±15 ns resolution | ±1.75 ns resolution; 15 ns 1σ |
| Alignment | `@@Aw` UTC or GPS (the HC12 sends `@@Aw 01`, UTC) | — | eSIP `TIMEALIGN`: GPS, UTC(USNO) default, UTC(SU) |

**What the S350's HC12 configures:**
- **Confirmed from the init burst:** it sends no 1PPS control commands
  (`@@Gc`, `@@Ay`, `@@Az`). The receiver's own defaults after `@@Cf`
  therefore apply: pulse width, polarity and output mode.

## What it says about the missing lock (ours)
- **The lock event:**
  - The HC12 locks when FPGA register 0x30, bit 0, flags an event 0.7–1.3 s
    after the previous one (`analysis/hc12-gps-lock.md`).
  - In the emulator run that reached lock, the HC12 read FPGA registers
    **0x20–0x23 and 0x10** after each event.
  - *Hypothesis:* the FPGA time-stamps the receiver's 1PPS edge against
    its own timebase, sets register 0x30 bit 0 when a measurement is
    ready, and holds the measurement in 0x20–0x23.
- **Pulse width alone doesn't explain it.**
  - If the FPGA flagged both edges, a 200 ms pulse would give events
    200 ms and 800 ms apart. The 200 ms gap would drop lock every second,
    for the Motorola M12 too, so the FPGA almost certainly uses one edge.
  - With one edge, both 200 ms and 500 ms pulses give 1 s spacing.
- **Polarity:** if the FPGA triggers on the falling edge, or the GT-8736
  were set for falling-edge timing, the spacing would still be 1 s.
  Lock would still occur, just with a 200 ms phase offset that the
  steering would see as an error. *Hypothesis:* the FPGA might reject an
  edge that far from its expected window.
- **Output gating (most specific difference found):**
  - The M12 outputs its 1PPS continuously by default.
  - The GT-87 by default outputs its PPS only while its own accuracy
    estimate is good (eSIP mode 4), or "in an ordinary way" (PFEC mode
    2).
  - If the GT-8736's M12 mode behaves like eSIP mode 4, its PPS may drop
    out whenever the receiver's accuracy estimate exceeds 1 µs. Gaps over
    1.2 s clear lock and time-valid; after a gap, the first event lands
    outside the 0.7–1.3 s window.
  - This fits "often no lock", but it is not confirmed.
- **The HC12 itself still sees a pulse every second:** GPS state 8 is
  re-evaluated per 1PPS on timer channel 1.
  - **Confirmed for the HC12; *hypothesis* that the same line feeds the
    FPGA.**
  - This argues against a total loss of PPS. It points to the FPGA's
    qualification of the pulse: timing, level, width or phase window.

## How to settle it
1. **Scope M12 connector pin 4 (1PPS)** on the running S350:
   - pulse width (200 vs 500 ms);
   - polarity;
   - high/low levels;
   - any missing pulses over a few minutes.
   - Compare against a reference 1PPS if available.
2. **Find out what FPGA registers 0x10/0x20–0x23 mean.** Reverse the HC12
   code that reads them after an event; if it compares a time interval to
   a window, that window is the lock criterion.
3. **Ask Furuno:** the GT-8736 M12-mode `@@Gc` default and the PPS
   gating.
4. **If gating is confirmed:** have the HC12 send `@@Gc 01` (PPS always
   on) at init, like the `@@Gb` patch. This would be a firmware change for
   the owner to decide on.
