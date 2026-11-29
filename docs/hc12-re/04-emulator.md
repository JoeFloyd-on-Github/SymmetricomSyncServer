# 4. The HCS12 emulator

Goal: run the unmodified `ChronosHc12.sx` on a PC, observe its runtime
behaviour toward the GPS receiver and the Linux host, and test firmware
changes before any hardware is touched.

## Design decisions (and why)
- **Python + Capstone, not Ghidra's p-code emulator or MAME.**
  - Capstone already decodes the CPU12 instruction set (`CS_ARCH_M680X`,
    `CS_MODE_M680X_CPU12`). We write only the instruction semantics and
    the peripherals.
  - Every peripheral behaviour stays visible and easy to change, which
    matters more here than speed.
  - Ghidra's HCS12 SLEIGH spec is used as the independent reference
    (chapter 9), not as the execution engine.
- **Addresses** are kept in the S-record "banked" form, so emulator
  traces, the static disassembler and the S-record all use the same
  numbers.
- **Time** is derived from an approximate cycle count: instruction size + 1
  per instruction, plus extra for interrupts and `CALL`. Peripherals that
  depend on time (timer, SCI byte timing, RTI, scheduled external events)
  read the cycle counter. Simulated time is exact relative to itself, not
  to real HC12 cycle timing.
- **Speed:** about 300k instructions/s, or about 4.7 s of wall time per
  simulated second at the 4.9152 MHz bus. Peripherals are serviced every
  16 instructions (`run.run(batch=16)`); interrupt latency stays a few µs.

## Files

| File | Contents |
|---|---|
| `emulator/hcs12.py` | CPU core: registers A, B, D, X, Y, SP, PC, CCR; decode cache; all CPU12 instructions the firmware uses; interrupt entry; Capstone bug workarounds |
| `emulator/mc9s12.py` | `System`: memory map (registers, EEPROM, RAM, fixed and paged flash, INITRM/INITEE), peripherals, scheduled external events, RAM write watchpoints |
| `emulator/run.py` | `build()` (load an image, reset) and `run()` (main loop); CLI that boots and logs serial output |
| `emulator/m12sim.py` | Simulated Motorola M12 receiver (chapter 5) |
| `emulator/fpga.py` | FPGA on SPI0 with the host mailbox (chapter 5) |
| `emulator/host.py` | Linux side: SBus packets (chapter 5) |
| `emulator/scenario.py` | Interactive scenario runner with per-second HC12 variable dump |
| `emulator/experiment.py`, `emulator/compare.py` | Long runs with host polling and a command sweep, saved as JSON; side-by-side diff |
| `emulator/tests/gb_patch_tests.py` | Patch test suite (chapter 8) |
| `emulator/tests/download_test.py` | Flash an image through the emulated bootloader, then boot it (chapter 8) |
| `emulator/tests/rollover_crossing_test.py` | Live replay of the receiver crossing its window end, original vs patched (chapter 13) |
| `emulator/tests/gj_direction_test.py` | Settles the `@@Gj` handler result where Ghidra's C and the listing disagree (§11.6) |
| `emulator/tests/ha_continuity_test.py` | Shows the `@@Ha` consecutive-seconds gate (§11.4) |

## CPU core (`hcs12.py`)
- **Decode:** Capstone decodes 8 bytes at PC. The result is pre-digested
  into a `Decoded` object (mnemonic, size, operands, raw bytes) and cached
  by banked address.
  - Code running from RAM (the bootloader copies itself there) is cached
    too. `System.write8` drops any cached instruction overlapping a RAM
    write.
  - Flash erase and program invalidate the flash cache.
- **Operands:** register, immediate, direct, extended, relative, and
  indexed. Indexed covers 5/9/16-bit offsets, A/B/D accumulator offsets,
  pre/post increment/decrement 1–8, indirect `[n,r]` / `[D,r]`, and
  PC-relative. `CPU.ea()` computes effective addresses. Pre/post
  increment are told apart by Capstone's `M680X_IDX_POST_INC_DEC` flag.
- **Semantics:** one `i_<mnemonic>` method per instruction, with flags
  per the CPU12 reference (N, Z, V, C; H for 8-bit adds).
  - Covered: loads, stores, LEA, MOVB/MOVW; arithmetic, logic, compare;
    read-modify-write and shifts; MUL, EMUL, EMULS, EDIV, EDIVS, IDIV,
    IDIVS, FDIV; BSET, BCLR, BRSET, BRCLR; all short and long branches;
    the loop primitives (DBEQ/DBNE/IBEQ/IBNE/TBEQ/TBNE); JSR, BSR, JMP,
    RTS, CALL (including indirect), RTC, RTI, SWI, TRAP, WAI, STOP;
    EMAXD, EMIND, MAXA, MINA, DAA.
  - **TFR, EXG and SEX are decoded from the raw postbyte.** The 8/16-bit
    mixing rules follow Ghidra's `HCS_HC12.sinc`. For example, TFR 8→16
    sign-extends; `EXG X,B` loads X with `$FF:B`; `EXG A,D` sets D = $00:A.
  - **BGND, illegal opcodes and MEM raise `EmuError`.** That is a reliable
    sign the CPU has run into data.
- **Capstone bugs and fixes** (details in chapter 6):
  1. `CALL [idx]` (indexed-indirect) is decoded with a page byte that
     doesn't exist. The emulator subtracts 1 from the size and drops the
     constant operand.
  2. Opcodes 0xF0–0xFB (accumulator-B ops, extended addressing) are
     decoded as their accumulator-A twins. The emulator rewrites the
     mnemonic and register (`FX_B_FIX`).
- **Interrupts:** after each batch, if the I bit is clear,
  `System.pending_vector()` returns the highest-priority pending source.
  `CPU.interrupt()` stacks PC, Y, X, A, B, CCR (9 bytes), sets I and
  vectors.

## System model (`mc9s12.py`)

| Peripheral | Registers | Behaviour modelled |
|---|---|---|
| Mapping | INITRM 0x10, INITEE 0x12, PPAGE 0x30 | RAM at the top 12 KB of its 16 KB block; EEPROM 4 KB; paged window; pages 3E/3F seen through the window map to the fixed addresses |
| CRG | 0x34–0x3F | PLL always locked; RTI period from RTICTL; COP ignored |
| ECT timer | 0x40–0x5F | TCNT from cycles and prescaler; output-compare flags on crossing; **input capture** `Timer.capture(ch)` latches TCNT and sets the flag; TOF; TIE/TSCR2 interrupt enables; write-1-to-clear flags |
| SCI0, SCI1 | 0xC8, 0xD0 | Baud from SBR; TX queues a byte per frame time and calls `sink(byte)`; RX bytes come from a deque, one per frame time; RDRF/OR/IDLE; RIE/TIE/TCIE interrupts |
| SPI0 | 0xD8 | Write to DR calls `device(byte)` and the return value is the read data; SPIF set immediately |
| ATD0 | 0x80–0x9F | Conversion always complete; results from a dict (default mid-scale) |
| EEPROM controller | 0x110–0x11B | Command engine: array writes latch a word, writing CBEIF launches program, sector erase, sector modify or mass erase |
| Flash controller | 0x100–0x10B | Same engine on flash: program word, 512-byte sector erase, **block mass erase** (block from FCNFG bits 1:0: block 0 = pages 3C–3F … block 3 = 30–33) |
| Ports | 0x240+ | Plain storage; `port_in` overrides reads (PT3 = bootloader select); writes to PTM (0x250) and PTP (0x258) are forwarded to the FPGA model |

**External events:** `System.every(seconds, fn, name, phase)` schedules
callbacks in simulated time. The standard set:
- 1 kHz → `timer.capture(0)`;
- 1 Hz → `timer.capture(1)` plus the receiver's `@@Ha`.

Host requests trigger `timer.capture(2)` through the FPGA model.

**Watchpoints:** `System.watch[addr] = fn(addr, value)` on RAM writes.
This is how the leap-record writers were found (chapter 7).

## Running

```bash
python3 emulator/run.py --seconds 3
```

This boots the original image with only the 1 kHz and 1PPS inputs and
prints every frame the HC12 sends on SCI0 and SCI1.

```bash
python3 emulator/scenario.py --mode valid --seconds 20 --quiet-ha --query 1,50 --query-every 5
```

That one adds the simulated receiver and host. Each second it prints the
HC12's decoded `@@Ha` variables, GPS state, time-valid flags and bad-date
counter, plus the host replies.

```bash
python3 emulator/experiment.py zero 300 /tmp/zero.json && python3 emulator/compare.py /tmp/valid.json /tmp/zero.json
```

This is a 300 s run with polling and a full host-command sweep, then a
diff against another run. Results from the four date modes are in
`analysis/emulation-runs/2026-11-28-date-modes-300s.txt`.

## Known limits
- Cycle counts are approximate; nothing here is cycle-exact.
- **The FPGA is plain memory apart from the mailbox.** Time-interval and
  phase readings are 0, so the clock manager never qualifies a lock
  (lock flag stays `U`).
- **Linux's boot-time configuration (`hc12init`) isn't replayed.** GPS
  `1,3` reads `Disabled` and the Calendar isn't GPS-driven, so the
  published leap info (`33,32`) can't be shown changing.
- EEPROM starts erased (0xFF). Values the real unit keeps in EEPROM
  (e.g. ManualLeap settings) read as garbage.
- ch4/ch5, IRQ, CAN, IIC, PWM: not modelled. They only respond as plain
  registers.
