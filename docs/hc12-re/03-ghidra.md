# 3. Ghidra: Linux binaries and the HC12 firmware

All Ghidra work is headless (`$GHIDRA/support/analyzeHeadless`) and
scripted, so it can be repeated exactly. Projects go in `ghidra/projects/`
(local, gitignored). Everything Ghidra produced that the analysis relies
on is exported to text in `ghidra/export/` and committed.

## 3.1 Scripts (`ghidra/scripts/`)

| Script | What it does |
|---|---|
| `ExportDecompiled.java` | For the current program, writes `<name>.c` (decompiled C of every non-thunk, non-external function, each headed `// ---- name @ address`) and `<name>.symbols.txt` (all functions plus defined strings) |
| `SetupHC12.java` | Prepares the HC12 linear image (see 3.3): splits memory by page, removes empty pages, marks page 3D (registers and RAM) volatile, sets the **PPAGE context** per page, creates functions from a list, applies names from `ghidra/hc12-labels.txt`, then runs full auto-analysis |
| `CompareDisasm.java` | Pseudo-disassembles each address from a file and writes `addr length mnemonic operands`. It doesn't modify the program. Used for the decode cross-check (chapter 9) |

## 3.2 Linux binaries that talk to the HC12

```bash
F=firmware/s350
$GHIDRA/support/analyzeHeadless ghidra/projects S350_Linux \
  -import $F/usr/lib/libChronosHC12.so $F/usr/lib/libChronosBasic.so $F/usr/lib/libChronosState.so \
          $F/usr/lib/libChronosUtils.so $F/usr/bin/TimeToHC12d $F/usr/bin/insstated $F/usr/bin/hc12init \
          $F/usr/bin/hc12inits $F/usr/bin/hc12ver $F/usr/bin/hc12mlreader $F/usr/bin/hc12dst \
          $F/usr/bin/hc12tzone $F/home/X86HC12Comm $F/home/manualLeapTest $F/sbin/hc12downld \
  -overwrite -scriptPath ghidra/scripts -postScript ExportDecompiled.java ghidra/export
```

This uses default analysis, with the language detected automatically as
x86:LE:32 (i386 ELF). The log is `ghidra/export/linux-headless.log`. The
only errors are harmless "Can't create LSDA data" messages from C++
exception tables.

**Outputs** (`ghidra/export/<binary>.c` and `<binary>.symbols.txt`) and
what each was used for:

| Binary | Used for |
|---|---|
| `libChronosHC12.so` | The HC12 host API (542 exports). `generalGetHC12Data()` → `GenSbusPacket()` → `ioctl(/dev/fpga, 0xC018CB0D)` (send) and `0xC018CB0C` (receive) → `ReadsbusPacket()` gives the **SBus packet format and checksum** (chapter 5). Each `get/setHC12Module…` wrapper gives a **module,command number** (e.g. `getHC12ModuleLeapSecInfo` = 33,32). |
| `hc12downld` | The **bootloader download protocol** (`FUN_080495c1`, `FUN_0804910a`, `FUN_08049381`); chapter 8. |
| `libChronosState.so` | Alarm strings "Leap Second Insertion/Deletion", "NTP Leap Indicator Status Change Alarm". |
| `X86HC12Comm`, `manualLeapTest` | Factory test menus: confirm the leap get/set commands and parameters. |
| `TimeToHC12d`, `insstated`, `hc12init(s)`, `hc12mlreader`, … | Exported for reference; `hc12init` is the boot configuration still to replay (chapter 7, open items). |

**Derived data:**
- `emulator/host_setters.json` lists every command number used by a
  `set…`, `command…` or `clear…` wrapper. It was produced by scanning
  `libChronosHC12.so.c` for `generalGetHC12Data(fd, module, command)`
  calls; the script is in chapter 10.

## 3.3 The HC12 firmware

### Why a linear image
Ghidra's `HCS-12:BE:24:default` language doesn't address flash the way
the S-record does. Its SLEIGH (`HCS_HC12.sinc`, `opr16a` and `CallDest`
constructors) maps every 16-bit address to `page << 14 | (addr & 0x3FFF)`.
For details see chapter 2.
- CPU 0x0000–0x3FFF is page **0x3D**, so RAM `$1E89` is at linear 0xF5E89
  and register `$00CF` at 0xF40CF.
- 0x4000–0x7FFF is page 0x3E (0xF8000–0xFBFFF).
- The window 0x8000–0xBFFF uses the current PPAGE.
- 0xC000–0xFFFF is page 0x3F (0xFC000–0xFFFFF).

Importing the S-record directly (Ghidra's Motorola Hex loader) puts the S2
records at 0x31_8000 and so on. That is fine for decoding single
instructions (used for the first cross-check) but wrong for code flow and
decompilation. So the image is converted first.

```bash
python3 tools/hc12_linear.py firmware/s350/var/hc12/ChronosHc12.sx \
  ghidra/export/ChronosHc12.linear.bin ghidra/export/hc12-functions.txt
cat ghidra/export/hc12-functions.txt ghidra/export/hc12-dynamic-functions.txt | sort -u > ghidra/export/hc12-all-functions.txt
$GHIDRA/support/analyzeHeadless ghidra/projects S350_HC12 \
  -import ghidra/export/ChronosHc12.linear.bin -loader BinaryLoader -loader-baseAddr 0 \
  -processor HCS-12:BE:24:default -noanalysis -overwrite -scriptPath ghidra/scripts \
  -postScript SetupHC12.java ghidra/export/hc12-all-functions.txt ghidra/hc12-labels.txt \
  -postScript ExportDecompiled.java ghidra/export
```

- **`hc12-functions.txt`** holds the function entries from the static call
  graph (`tools/hc12dis.py`: vectors, CALL/JSR/BSR targets).
- **`hc12-dynamic-functions.txt`** holds entries seen only at run time in
  the emulator (`tools/emu_coverage.py`). These are mostly host-command
  handlers reached through function-pointer tables, which a static walk
  can't follow (chapter 9).
- **`SetupHC12.java` sets the PPAGE context register over each flash
  page.** Without it, Ghidra would resolve `JSR $8xxx` inside page 0x33
  with its default PPAGE (0x3E) and send code flow to the wrong page.
- **`ghidra/hc12-labels.txt`** gives Ghidra readable names. It covers the
  MC9S12 register names, the RAM variables decoded so far (e.g.
  `ha_tm_year`, `gps_state`, `time_valid_flags`, `leap_pending_dir`), and
  names for the key functions (e.g. `gps_ha_handler`, `gps_state_update`,
  `leap_compute_wnlsf`, `gps_tx_queue`, `spi_fpga_xfer`,
  `isr_tc1_gps_pps`). The rest are named `f_<banked address>`.

### Outputs
- **`ghidra/export/ChronosHc12.linear.bin.c`:** decompiled C of every
  HC12 function, headed `// ---- name @ linear-address`. A function named
  `f_33b617` lives at banked 33:B617, which is linear 0xCF617.
  - The run on 2026-11-29 seeded 567 functions (418 static and 118
    run-time, plus vectors) and decompiled 596.
  - One failed: `f_329135`, "bad instruction count exceeded", because of a
    computed jump.
- **`ghidra/export/hc12-executed-ghidra.txt`:** Ghidra's decode of every
  instruction the emulator executed (chapter 9).
- **`ghidra/export/gb-bp/`:** the patched image (`bp` hook) imported the
  same way:
  - `ChronosHc12-gb-bp.linear.bin.c` contains
    `gb_patch_append_and_queue`;
  - `patch-ghidra-disasm.txt` is Ghidra's disassembly of the patch and the
    hook site.
- **`ghidra/export/ChronosHc12.linear.bin.symbols.txt`:** every function
  and string.
- **`ghidra/export/hc12-listing.txt`:** the static disassembly from
  `tools/hc12dis.py` (banked addresses). It is the address-exact reference
  the analysis notes quote.

### How to read the decompiled HC12 code
- RAM and registers show as `DAT_0f5xxx` / `DAT_0f4xxx` (linear page 3D)
  unless labelled. Subtract 0xF4000 to get the CPU address.
- `__asmA_longcall` marks functions entered with CALL/RTC.
- Arguments come from the CodeWarrior calling convention: first argument
  in D, the rest on the stack. Ghidra's guesses are usually right for D
  and often incomplete for stack arguments.
- **Ghidra's known HCS12 weaknesses:**
  - Stack-arithmetic helpers (`rt_inc32` at 0x6103 and the float runtime)
    often decompile to meaningless "uVar = DAT…" sequences.
  - The switch helper `rt_switch` (0x62A8) hides case tables. The
    emulator and hand-decoding are more reliable there (chapter 7).
  - CALL targets in other pages are only correct where the PPAGE context
    is set (all flash pages here). `CALL [ptr]` through tables isn't
    resolved.

### Known Ghidra bug: `BGE` is inverted (found 2026-11-29)
- **The bug:** in Ghidra 12.2's
  `Ghidra/Processors/HCS12/data/languages/HCS_HC12.sinc`:
  - `:BGE rel8` (opcode 0x2C) has `if (($(N) ^ $(V)) == 1) goto rel8;`
  - `:LBGE rel16` (0x18 0x2C) has the same condition.
  - That is the `BLT` condition. The CPU12 reference manual defines BGE
    as "branch if N ⊕ V = 0".
- **The other signed branches are correct:** `BGT`, `BLE`, `BLT`.
- **Effect:** disassembly is right (the mnemonic is `BGE`), but in
  decompiled C every `BGE` condition is the opposite of what the CPU
  does.
- **How it was found:** Ghidra decompiled the conditional `@@Gb` patch
  (`ldx $1e93 / cpx #126 / bge`) as "copy if year > 125", the opposite
  of the code. The emulator and the CPU12 manual both say "copy if year
  < 126". The emulator's `BGE` is also what the firmware itself relies
  on in every run.
- **Not checked:** whether this has been reported to the Ghidra
  project.
- **Affected code in `ChronosHc12.sx`:** 27 `BGE` sites in 20 functions
  (`awk '/<-- called/{fn=$1} / bge /{print $1, fn}' ghidra/export/hc12-listing.txt`);
  there are no `LBGE`. Read these from the listing, not from Ghidra's C:

| Function | Entry | `BGE` sites |
|---|---|---|
| `f_005815` | 0x5815 | 0x5820 |
| `f_005a11` | 0x5A11 | 0x5ACC |
| `f_005d5c` | 0x5D5C | 0x5E4C |
| `f_3185ef` | 31:85EF | 31:8652 |
| `f_319c2e` | 31:9C2E | 31:9D38, 31:9E34 |
| `f_31a007` | 31:A007 | 31:A061 |
| `f_31a46d` | 31:A46D | 31:A7D4 |
| `f_31b8ec` | 31:B8EC | 31:B98E |
| `f_329649` | 32:9649 | 32:96C6, 32:96DA |
| `f_338b31` | 33:8B31 | 33:8B43, 33:8C21 |
| `f_338d28` | 33:8D28 | 33:8DF2, 33:8E16 |
| `f_339114` | 33:9114 | 33:9140 |
| `gps_msg_lookup` | 33:B3ED | 33:B457 |
| `f_33b4ed` | 33:B4ED | 33:B503 |
| `gps_gj_handler` | 33:BFB6 | 33:BFD5 |
| `leap_pending_dir_gps` | 34:81CB | 34:820B |
| `leap_compute_wnlsf` | 34:8616 | 34:8704, 34:87E8 |
| `f_348bbd` | 34:8BBD | 34:8BCE, 34:8C58, 34:8CAC |
| `f_348f1e` | 34:8F1E | 34:93E0 |
| `f_349553` | 34:9553 | 34:955D |

- **Possible fix (not applied):** change `== 1` to `== 0` in both
  constructors, then re-export. Ghidra rebuilds the `.sla` from the
  `.sinc` when the language is next loaded, or after running
  `support/sleigh`. This edits the local Ghidra install, so it was left
  for the owner to decide.

### Example: the date check, as Ghidra shows it
From `gps_ha_handler` (33:B617, linear 0xCF617):

```c
  ha_tm_mon  = *(char *)(param_1 + 2) + -1;      /* month - 1, signed char */
  ha_tm_mday = (short)*(char *)(param_1 + 3);
  ha_tm_year = *(short *)(param_1 + 4) + -0x76c; /* year - 1900 */
  ...
  if ((((0xb < ha_tm_mon) || (0x1f < ha_tm_mday)) || (ha_tm_year < 0x66)) || ... (0x3c < ha_tm_sec)) {
    bVar11 = true;                               /* bad date */
    ha_bad_date_count = rt_inc32();              /* 32-bit ++ */
    ...
```

`param_1` points at the received frame starting at the ID ("Ha"), so
`+2` is payload byte 0 (month). This is the same logic as the
hand-annotated disassembly in `analysis/hc12-bad-date-trace.md` §1 and as
the emulator's observed behaviour (chapter 9).
