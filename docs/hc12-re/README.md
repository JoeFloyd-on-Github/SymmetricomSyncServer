# HC12 reverse engineering, emulation and the `@@Gb` patch

This set documents how the S350's HC12 timing-module firmware was taken
apart, emulated, understood and patched, in enough detail to repeat every
step. It covers work done 2026-11-28 to 2026-11-29, in 13 chapters.

**Problem being solved:** the SyncServer S350's original GPS receiver (a
Furuno GT-8036, i.e. a GT-8031 with an MSP430 Motorola-protocol bridge)
reached the end of its 1024-week date window on 2022-09-18. After that it
reports a zeroed date. The HC12 firmware rejects that date and never
accepts GPS time. The fix is the receiver's own "date hint" command,
Motorola `@@Gb`, which the HC12 never sends. The installed GT-8736 will
hit the same wall after 2032-08-15.

## Chapters

| # | Chapter | Contents |
|---|---|---|
| 1 | [Environment](01-environment.md) | Tool versions, install, repo layout |
| 2 | [Firmware and memory map](02-firmware-and-memory-map.md) | The S-record, MC9S12 map, boot path, vectors, address conventions, compiler idioms |
| 3 | [Ghidra](03-ghidra.md) | Headless scripts; Linux binaries; HC12 linear image, PPAGE context, labels; decompiled outputs and how to read them |
| 4 | [Emulator](04-emulator.md) | CPU core on Capstone, peripheral models, timing, running, limits |
| 5 | [Simulators](05-simulators.md) | M12 receiver (incl. Furuno GT-8036/GT-8736 rollover models), FPGA/SPI mailbox, Linux SBus host |
| 6 | [Debugging log](06-debugging-log.md) | Every emulator bug: symptom, diagnosis, cause, fix (incl. two Capstone CPU12 bugs) |
| 7 | [Firmware findings](07-firmware-findings.md) | GPS driver, date check, leap path, host interface; open items |
| 8 | [The `@@Gb` patch](08-gb-patch.md) | Hook choice, code, build, static and dynamic verification, bootloader flashing, real-hardware caveats |
| 9 | [Emulation vs static vs decompiled](09-emulation-vs-static.md) | Decode cross-checks (Capstone, Ghidra), coverage, behaviour comparisons |
| 10 | [Reproduce](10-reproduce.md) | Every command, in order, with expected results |
| 11 | [Code walkthrough](11-code-walkthrough.md) | Key functions in listing, Ghidra C and emulator side by side; the continuity gate; where Ghidra's C is wrong |
| 12 | [Linux side](12-linux-side.md) | `libChronosHC12` transport, `TimeToHC12d`, `hc12init` boot configuration, what Linux can see |
| 13 | [Live rollover replay](13-rollover-replay.md) | The receiver crossing its window end while running, original vs patched |

## Results in one place
- **Defect reproduced** in the emulator with the unmodified firmware
  (test A1). With a GT-8036-like receiver in 2026:
  - Linux reads GPS date `00/00/0000`;
  - the HC12 never accepts GPS time;
  - UTC/leap data is all zero.
- **Second defect shown** (test A2): a GT-8736-like receiver after 2032
  reports a 2013 date, and the HC12 accepts it as valid.
- **Patch verified** in the emulator. Hooked at the `@@Bp` sender, and
  (by default) sending the hint only while the receiver's date is bad, it:
  - fixes both cases;
  - never sends the fixed hint date to a receiver that reports a good
    date. With a receiver that took `@@Gb` as its clock, repeating the
    hint would hold the wrong date (test D1); the conditional patch
    doesn't (D2);
  - recovers after receiver resets;
  - changes nothing host-visible with a healthy receiver;
  - flashes correctly through the HC12's own bootloader using
    `hc12downld`'s protocol.

  Details: chapter 8 and `analysis/emulation-runs/gb-patch-tests.md`.
- **Rollover replayed with the HC12 running** (chapter 13): the receiver's
  date goes bad while the HC12 keeps running. Per Furuno, a receiver that
  stays powered keeps its date, so this models a receiver restart after
  its rollover date. The original firmware goes to
  `00/00/0000` (GT-8036, with the time-valid flags left latched) or
  jumps to 2012 (GT-8736, accepted as valid). The patched firmware rolls
  over to the correct date.
- **Two code facts settled by emulation** (chapter 11):
  - GPS time needs 5 consecutive `@@Ha` seconds before it is accepted;
  - Ghidra's C for the `@@Gj` leap-direction handler is wrong, and the
    listing is right.
- **Ghidra 12.2 bug found:** its HCS12 `BGE`/`LBGE` use the `BLT`
  condition, so every signed `>=` branch is inverted in decompiled C (27
  sites in 20 functions). See chapter 3.
- **Not yet done on real hardware:** bench check of repeated `@@Gb` on
  the spare GT-8036, and flashing the S350. Both are the owner's call.

## Where the artefacts are

| Path | What |
|---|---|
| `emulator/`, `tools/`, `ghidra/scripts/` | All code written for this work |
| `ghidra/export/` | Ghidra output: decompiled C for the HC12 and the Linux binaries, symbol lists, listings, cross-check files |
| `ghidra/hc12-labels.txt` | Names applied to registers, RAM variables and key functions |
| `analysis/emulation-runs/` | Raw outputs: date-mode comparison, coverage, patch tests, download test |
| `analysis/hc12-*.md` | Detailed findings with addresses |
| `firmware/s350/` | The recovered firmware (see `firmware/README.md` for provenance) |
| `firmware/patched/` | Patched images (built locally by `tools/gb_patch.py`; gitignored) |
