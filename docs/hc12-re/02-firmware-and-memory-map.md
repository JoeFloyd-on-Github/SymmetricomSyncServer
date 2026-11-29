# 2. The HC12 firmware image and the MC9S12 memory map

## The file
`/var/hc12/ChronosHc12.sx` (183,374 bytes, MD5
`aa4c3e72150f7acbc909ecc18a8de7fc`) is a Motorola S-record file:

| Record | Count | Meaning |
|---|---|---|
| S0 | 1 | header: `C:\Chronos2_HC12Released\bin\ChronosS300S350.prm` |
| S1 | 345 | 16-bit addresses: fixed flash 0x4000–0x7FFF and 0xC000–0xFFFF |
| S2 | 2016 | 24-bit **banked** addresses `PPAGE<<16 \| 0x8000–0xBFFF` (CodeWarrior convention) |
| S9 | 1 | entry point 0x435D |

Most records carry 32 data bytes. Every record checksum is valid
(`tools/srec.py` checks them on load). The image holds 75,445 bytes in 8
regions (see `analysis/hc12-firmware-first-look.md`).

```bash
python3 tools/srec.py firmware/s350/var/hc12/ChronosHc12.sx
```

## The chip
The evidence below points to an **MC9S12DG256-class HCS12** (256 KB flash,
12 KB RAM, 4 KB EEPROM). It is consistent with everything seen, but it's a
hypothesis until someone reads the chip marking.
- Flash pages 0x30–0x3F exist, giving 256 KB.
- The register map matches: SCI0 at 0xC8, SCI1 at 0xD0, SPI0 at 0xD8,
  ECT at 0x40, ATD0 at 0x80, the flash/EEPROM controllers at 0x100/0x110,
  and port registers at 0x240+.
- RAM sits at 0x1000–0x3FFF: the bootloader stack is 0x4000, the
  application stack 0x1300, and the bootloader copies itself to 0x1000.
- The vector table runs from 0xFFB8 to 0xFFFE.

**Bus clock: 4.9152 MHz** (inferred). The firmware never selects the PLL,
so the bus is crystal ÷ 2, giving a 9.8304 MHz crystal. At that clock the
SCI divisors give exactly 9600 baud (SCI0, divisor 32) and 38400 baud
(SCI1, divisor 8). No other common clock makes both exact.

## CPU address map (as the firmware uses it)

| CPU address | Contents |
|---|---|
| 0x0000–0x03FF | peripheral registers |
| 0x0400–0x0FFF | EEPROM (INITEE = 0x01) |
| 0x1000–0x3FFF | RAM (INITRM = 0x09, 12 KB at the top of the 16 KB window) |
| 0x4000–0x7FFF | fixed flash page 0x3E: vector jump table, startup, runtime library, strings, tables |
| 0x8000–0xBFFF | paged flash window (PPAGE register 0x30); pages 0x31–0x35 hold most of the code |
| 0xC000–0xFFFF | fixed flash page 0x3F: **bootloader** (0xC000–0xC561) and the vectors |

## Boot path
1. **Reset vector → 0xC000, the bootloader** (`$Header: sources/Bootload.asm
   1.1 2005/03/07`). It checks port T bit 3.
   - **PT3 high:** it copies itself to RAM at 0x1000 and runs an SCI1
     (38400 baud) loader with an `(E)rase or (P)rogram:` menu. This is what
     `/sbin/hc12downld` talks to. See chapter 8 for the protocol.
   - **PT3 low:** it jumps to 0x4069, then 0x435D (the application).
2. **0x435D:** `LDS #$1300`, `CALL` C-runtime init at 31:81B3 (zero and
   copy tables at 0x4368/0x436C), then `CALL main` at 31:8000.
3. **Interrupt vectors** (0xFFB8–0xFFFE) all point into a jump table at
   0x4000–0x4068 (`JMP handler`).

   | Vector | Source | Handler | Role |
   |---|---|---|---|
   | 0xFFEE | timer ch0 | 0x4077 | 1 ms tick from an external 1 kHz capture; sends one queued GPS byte every 2 ms |
   | 0xFFEC | timer ch1 | 0x40FB | **receiver 1PPS** capture, sets the per-second flag `$1E80` |
   | 0xFFEA | timer ch2 | 0x4134 | **FPGA host-mailbox doorbell**, sets `$18A8` |
   | 0xFFE6, 0xFFE4 | timer ch4, ch5 | 0x414E, 0x4157 | both edges; not analysed |
   | 0xFFDE | timer overflow | 0x406C | |
   | 0xFFD6 | SCI0 | 0x4203 → 0x4208 | GPS receive into a ring buffer at `$14DD–$16DD` |
   | 0xFFD4 | SCI1 | 0x423E | debug-console receive into a ring buffer at `$16DF–$17BB` |

   Unused vectors land in a trap at 0x42CB. It loops forever with
   interrupts masked; register A holds the vector number.

## Address conventions used in these documents
- **Banked:** `33:B617` or `0x33B617` means PPAGE 0x33, CPU address
  0xB617. It is the same as the S2 record address. Fixed-page code is just
  `0x4077`.
- **Ghidra linear:** Ghidra's HCS12 language uses
  `page << 14 | (addr & 0x3FFF)`, so the same code shows up at different
  addresses in Ghidra:
  - `33:B617` → 0xCF617;
  - fixed 0x4077 → 0xF8077;
  - RAM `$1E89` → 0xF5E89.

  `tools/hc12_linear.py` does the conversion (chapter 3).

## Compiler idioms worth knowing when reading the code
The code is from a CodeWarrior-style HC12 compiler:
- **`JSR $62A8` is a switch helper.** A count byte, a default offset and
  the case offsets follow inline, so the bytes after the JSR are data, not
  code.
- **`CPS #imm` (opcode 0x8F) is a skip trick.** It executes as a compare
  that jumps over the next 2-byte instruction, so the bytes it "contains"
  are also reachable code.
- **A software 32-bit and float runtime** lives at 0x5000–0x6300. Some of
  its routines manipulate the return address on the stack on purpose
  (`PULY` / `PSHY`).
- **Banked calls use `CALL addr,page` / `RTC`.** Functions in fixed flash
  are sometimes `CALL`ed with page 0.
