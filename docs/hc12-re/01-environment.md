# 1. Environment and tool setup

Everything in this investigation was done on one Linux workstation. Nothing
in this chapter touches the S350. The firmware files under `firmware/s350/`
were copied off the unit earlier, read-only, by hex dump (see
`firmware/README.md` and `scripts/dump_hc12*.sh`).

## Versions used

| Tool | Version | Used for |
|---|---|---|
| Ubuntu | 26.04 LTS (x86-64) | host OS |
| Python | 3.14.4 (CPython) | emulator, tools, tests |
| Capstone (Python binding) | 5.0.7 | CPU12 instruction decoding (M680X arch, `CS_MODE_M680X_CPU12`) |
| Ghidra | 12.2 PUBLIC (build 2026-10-16) | disassembly, decompilation, cross-checking |
| OpenJDK | 25.0.5.1 | runs Ghidra headless |
| GNU coreutils, md5sum | distro | hashes |

The emulator needs only Python and Capstone. Ghidra is needed only for the
Ghidra chapter (03) and the cross-check (09).

## Install

```bash
pip3 install --user capstone==5.0.7
```

Ghidra: unpack the release zip (this work used
`~/Downloads/ghidra_12.2`, which contains `support/analyzeHeadless`). It
needs a JDK 21+ on `PATH`. No extensions or PyGhidra are needed: every
Ghidra script here is Java (`ghidra/scripts/*.java`), so it runs with
plain `analyzeHeadless`.
- PyGhidra was not used. The bundled JPype wheels stop at CPython 3.13,
  and this machine has 3.14.

Set a variable for the commands in later chapters:

```bash
export GHIDRA=~/Downloads/ghidra_12.2
```

## Repository layout used by this work

| Path | Contents |
|---|---|
| `firmware/s350/` | Files recovered from the unit (HC12 image `var/hc12/ChronosHc12.sx`, Linux tools and libraries) |
| `tools/srec.py` | S-record loader with checksum check |
| `tools/hc12dis.py` | Recursive-descent HCS12 disassembler (Capstone plus fixes) |
| `tools/hc12_linear.py` | Converts the S-record to Ghidra's linear HCS12 layout plus function list |
| `tools/emu_coverage.py` | Emulation vs static coverage comparison |
| `tools/gb_patch.py` | Builds and verifies the `@@Gb` patched image |
| `emulator/` | HCS12 emulator, peripherals, receiver/FPGA/host simulators, experiments |
| `emulator/tests/` | Patch test suite, bootloader download test, live rollover replay, and the `@@Gj`/`@@Ha` code-check tests |
| `ghidra/scripts/` | Headless Ghidra scripts |
| `ghidra/hc12-labels.txt` | Register, RAM-variable and function names applied in Ghidra |
| `ghidra/export/` | Ghidra output (decompiled C, symbol lists, listings, cross-check files) |
| `ghidra/projects/` | Ghidra project databases (local, gitignored, regenerable) |
| `analysis/` | Findings write-ups; `analysis/emulation-runs/` holds raw run outputs |
| `docs/hc12-re/` | This documentation set |

## Ground rules that applied throughout
- Read-only toward the device. The emulator and Ghidra work only on copies.
- The patched image is produced locally (`firmware/patched/`, gitignored).
  It has **not** been flashed to the S350. Flashing is the owner's
  decision. See chapter 8 for the bench procedure and the risks.
