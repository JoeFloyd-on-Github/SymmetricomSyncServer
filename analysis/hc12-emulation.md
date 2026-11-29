# HC12 firmware: emulation environment and first runtime results (2026-11-28)

Goal: run the S350's HC12 firmware (`firmware/s350/var/hc12/ChronosHc12.sx`)
in an emulator so we can watch how it talks to the GPS receiver and to
Linux, and what it does when the receiver reports an invalid date after a
week-number rollover. Then use the same setup to develop and test a
`@@Gb` date-hint patch before touching real hardware.

Labels: **confirmed** (seen in the image or in an emulator run),
**hypothesis** (inferred, still to check).

## What was built
| Piece | Path | What it does |
|---|---|---|
| S-record loader | `tools/srec.py` | Loads the `.sx`, checks every record checksum |
| Static disassembler | `tools/hc12dis.py` | Recursive descent from the vectors, CALL/PPAGE aware; lists I/O register use and indirect jumps |
| CPU core | `emulator/hcs12.py` | CPU12 instruction semantics on top of Capstone's M680X decoder (instructions cached per banked address) |
| System model | `emulator/mc9s12.py` | MC9S12DG256-style memory map + CRG, ECT timer, SCI0/SCI1, SPI0, ATD, EEPROM/flash command engines, interrupts |
| Runner | `emulator/run.py` | Boots from the reset vector; logs serial traffic; optional instruction trace |
| Receiver simulator | `emulator/m12sim.py` | Answers the HC12's Motorola commands; outputs `@@Ha` at 1 Hz; date modes `valid`, `rollover`, `zero` |
| Scenario runner | `emulator/scenario.py` | HC12 + simulated receiver + 1 kHz / 1PPS stimulus; prints the GPS dialogue and the HC12's decoded date each second |
| Ghidra export | `ghidra/scripts/ExportDecompiled.java` | Headless: decompiles every function of a program to C plus a symbol/string list |
| FPGA model | `emulator/fpga.py` | SPI framing, dual-port RAM, host mailbox at 0x400, ch2 doorbell, port P bit 7 reply strobe |
| Host simulator | `emulator/host.py` | Builds and parses SBus packets (`module,cmd[,args]`) |
| Experiments | `emulator/experiment.py`, `emulator/compare.py` | Long runs with host polling and a command sweep; side-by-side diff |
| Ghidra cross-check | `ghidra/scripts/CompareDisasm.java` | Pseudo-disassembles every address the static walk reached, to compare with Capstone |

How to run (from the repo root):

```bash
python3 emulator/scenario.py --mode valid --seconds 12 --quiet-ha
```

```bash
python3 emulator/scenario.py --mode zero --seconds 12 --quiet-ha
```

```bash
~/Downloads/ghidra_12.2/support/analyzeHeadless ghidra/projects S350_Linux -import firmware/s350/usr/lib/libChronosHC12.so -scriptPath ghidra/scripts -postScript ExportDecompiled.java ghidra/export
```

Speed: about 85k instructions/s in CPython, roughly 9 s of wall time per
simulated second at the 4.9 MHz bus. Ghidra projects and exports are
regenerable and gitignored (`ghidra/projects/`, `ghidra/export/`).

## The HC12 itself (static + runtime)
- **Part: MC9S12DG256-class HCS12** (hypothesis, strong):
  - flash pages 0x30–0x3F (256 KB);
  - 12 KB RAM at 0x1000–0x3FFF (stack at 0x1300, bootloader stack 0x4000);
  - EEPROM at 0x0000–0x0FFF;
  - register map with SCI0 at 0xC8, SCI1 at 0xD0, SPI0 at 0xD8, ECT at
    0x40, ATD0 at 0x80, EEPROM/flash controllers at 0x110/0x100, ports at
    0x240+.

  Still to check against the chip marking.
- **Bootloader** at 0xC000 (confirmed; it carries the version string
  `$Header: sources/Bootload.asm 1.1 2005/03/07 …`).
  - If **PT3** (port T bit 3) is high, it copies itself to RAM at 0x1000
    and runs a serial loader on **SCI1**. This is what `hc12downld` talks
    to.
  - Otherwise it jumps to the application at 0x4069 → 0x435D.
- **Application vectors** go through a jump table at 0x4000–0x4068. Unused
  interrupts land in a trap at 0x42CB that loops with interrupts masked
  (register A holds the vector number).
- **Startup** (confirmed): `LDS #$1300`, `CALL` to the C runtime init (zero
  and copy tables at 0x4368/0x436C), then `CALL main` (page 0x31, 0x8000).
  The compiler is CodeWarrior-style:
  - a `JSR $62A8` switch helper with inline tables;
  - the `CPS #imm` skip trick;
  - a software float library at 0x5000–0x6300.
- **Clock: bus 4.9152 MHz** (hypothesis, strong).
  - SCI0 divisor 32 gives exactly 9600 baud, and SCI1 divisor 8 gives
    38400 baud, at 4.9152 MHz.
  - The PLL isn't selected (CLKSEL never written), so the crystal would be
    9.8304 MHz.
- **Timer use** (confirmed from the register setup in the emulator):
  - all ECT channels are input capture (`TIOS=0`), with interrupts on
    channels 0, 1, 2, 4 and 5 and on timer overflow;
  - ch0 rising edge drives a **1 ms tick** (ISR 0x4077): a ms counter
    0–999, a counter of ms since the last PT1 change, and it **sends one
    queued GPS byte every 2 ms**;
  - ch1 ISR (0x40FB) captures TC1 with the overflow count, i.e. it
    timestamps an edge (hypothesis: the receiver's 1PPS);
  - ch2 is the FPGA host-mailbox doorbell (session 2). The ch4 and ch5
    handlers are not yet analysed (both trigger on both edges).
- **Serial ports** (confirmed):
  - **SCI0, 9600 baud: GPS receiver** (Motorola binary);
  - **SCI1, 38400 baud: debug console** (prints `Timing Module Startup\n`
    at boot) and the bootloader link.
  - **Update (session 2):** Linux talks to the HC12 through an FPGA
    mailbox over SPI0, with timer ch2 as the doorbell, not through SCI1.
    See `analysis/hc12-bad-date-trace.md` §4.
- **SPI0** is busy from boot: hundreds of transfers a second, with
  command-like bytes (`80 07 …`, `10 07 …`, `1f …`). *Hypothesis:* this is
  the FPGA register interface (the HC12 steering the oscillator DAC and
  reading FPGA status). This is the next device model to build.
- **Linux side** (Ghidra, `libChronosHC12.so`) talks to the HC12 through
  **`/dev/fpga` ioctls**.
  - `0xC018CB0D` sends a packet and `0xC018CB0C` receives one.
  - Packets are built by `GenSbusPacket(0x02, "cmd,sub[,args]")`, so the
    HC12 command channel is ASCII "SBus" packets relayed by the FPGA.
  - *Hypothesis:* the FPGA bridges them to SCI1 or SPI0. Which one is still
    open.

## The receiver driver (confirmed by emulation)
The emulated HC12 sends this power-up sequence on SCI0:

`@@Cf` → `@@Gf 000a` → `@@Aw 01` → `@@Bp 00` → `@@Ge 01` → `@@Gd 03` → (later) `@@Bp`, `@@Bj`, `@@Gj`, and `@@Aw` polls

That is the same `Cf Gf Aw Bp Ge Gd` order Verbeure captured on an S200,
so the S350 firmware matches.
- **No `@@Gb` is ever sent.**
- **It never sends `@@Ha` to enable output.** It relies on the receiver's
  1 Hz `@@Ha` output being on by default (with no `@@Ha` the HC12 never
  fills its date variables).
- The firmware has its own table of Motorola message lengths at 0x4604
  (ID + params + checksum):

  | ID | in | out |
  |---|---|---|
  | As | 16 | 16 |
  | Aw | 4 | 4 |
  | Ay | 7 | 7 |
  | Az | 7 | 7 |
  | Bj | 4 | 4 |
  | Bp | 4 | 4 |
  | Cf | 3 | 291 |
  | Cj | 3 | 291 |
  | Co | 25 | 25 |
  | Ga | 16 | 16 |
  | Gd | 4 | 4 |
  | Ge | 4 | 4 |
  | Gf | 5 | 5 |
  | Gj | 3 | 17 |
  | Ha | 4 | 150 |
  | Hn | 4 | 74 |

  No `Gb` entry: the HC12 can neither build nor parse `@@Gb`.
- The **`@@Ha` handler (33:B617)** copies these fields into RAM:
  - date/time: month − 1 → `$1E91`, day → `$1E8F`, year − 1900 → `$1E93`,
    h/m/s;
  - position;
  - visible/tracked counts (payload bytes 51/52);
  - the 12 channel records;
  - receiver status (bytes 125/126);
  - the UTC byte (137): bit 0 = UTC valid, bits 7:2 = GPS−UTC leap seconds.

## First runtime result: what the HC12 does with a bad date
Same firmware, same simulated receiver, only the date mode changed
(`emulator/scenario.py`, receiver UTC 2026-11-28 12:00):

| Receiver sends | HC12 stores (after 1 s) | Notes |
|---|---|---|
| valid 2026-11-28 | mon=10 day=28 yr−1900=126, leap=18, utcok=1 | normal |
| rollover (−1024 weeks) 2007-04-14 | mon=3 day=14 yr−1900=**107** | accepted without complaint |
| zeroed date (GT-8036 after 2022-09-18) | mon=**−1** day=**0** yr−1900=**−1900**, utcok=0 | **no validation**: impossible values go straight into the HC12's calendar variables |

So the `@@Ha` handler does not range-check the date. An expired receiver
gives the HC12 either a 19-year-old date or a date of 0/0/0 (month −1,
year −1900). What it does next (lock qualification, the "Calendar Module",
leap-second scheduling from `@@Co`/`@@Gj`, and what it reports to Linux) is
the next thing to trace. That is where the "leap second" error should come
from (H-L1/H-L4 in `analysis/root-cause-hypotheses.md`).

## Emulator caveats
- Cycle counts are approximate. Timers run from the instruction count, so
  sub-millisecond timing isn't exact.
- Peripheral models cover only what the firmware has touched so far.
  - **SPI0 returns 0** for every transfer (no FPGA model yet).
  - ATD reads mid-scale.
  - Ports read 0 except where set.
- The receiver simulator's `@@Co`, `@@Gj` and `@@Hn` layouts are best
  guesses until the HC12 handlers for them are decoded. `@@Ha` follows the
  firmware's own parser.
- **Second Capstone bug (session 2):** opcodes F0–FB (accumulator B,
  extended addressing) decode as the accumulator-A instruction. Both the
  emulator and the disassembler patch this. All reachable instructions now
  match Ghidra's SLEIGH decode.
- **Capstone bug found:** it decodes CPU12 `CALL [idx]` (indexed-indirect)
  with a page byte that doesn't exist (5 bytes instead of 4). Both the
  emulator and `tools/hc12dis.py` correct this. Before the fix, the
  emulated stack went out of balance and the CPU ran into erased EEPROM.
- EXG/TFR mixed-size rules come from Ghidra's HCS12 SLEIGH spec
  (`HCS_HC12.sinc`). For example, `EXG X,B` loads X with `$FF:B`.

## Next steps
1. **FPGA/SPI model:** decode the SPI command set (from the HC12 side and
   from `libChronosHC12.so`) so the HC12 sees a plausible FPGA, oscillator
   and 1PPS state.
2. **Host link:** find which port carries the SBus packets, then add a host
   simulator that sends the same `cmd,sub` requests as `X86HC12Comm` /
   `TimeToHC12d` (e.g. GPS status, leap info, leap history), so we can read
   the HC12's answers.
3. **Follow the bad date:** trace who reads `$1E8F–$1E93` and the
   `@@Co`/`@@Gj` results; run zero/rollover scenarios for minutes of
   simulated time (lock qualification takes about 15 min on real
   hardware, so a faster core may be needed).
4. **Patch experiment:** add a `@@Gb` emitter (after `@@Cf`, or after
   `@@Gd`) in a copy of the image. Check in the emulator that the receiver
   simulator gets a well-formed `@@Gb` with the HC12's own date. Then
   bench-test on the spare GT-8036 before any reflash. This reproduces
   Forencich's reported fix.
5. Import `ChronosHc12.sx` into Ghidra (HCS12 language, paged memory map)
   for decompiled C of the key routines.
