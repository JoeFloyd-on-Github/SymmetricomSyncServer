# 10. Reproducing everything, step by step

Run from the repository root. Times are wall-clock on a 12-core x86-64
PC. Ghidra steps need `GHIDRA` set (chapter 1).

## 0. Setup

```bash
pip3 install --user capstone==5.0.7
```

```bash
export GHIDRA=~/Downloads/ghidra_12.2
```

## 1. Check the firmware file (seconds)

```bash
md5sum firmware/s350/var/hc12/ChronosHc12.sx
```

Expected: `aa4c3e72150f7acbc909ecc18a8de7fc`.

```bash
python3 tools/srec.py firmware/s350/var/hc12/ChronosHc12.sx
```

This prints the S0 header, the entry 0x435D, and the 8 regions.

## 2. Static disassembly (about 10 s)

```bash
python3 tools/hc12dis.py firmware/s350/var/hc12/ChronosHc12.sx --listing ghidra/export/hc12-listing.txt
```

Expected: 13,698 instructions, 418 function entries. Prints the I/O
registers touched and the unresolved indirect jumps.

## 3. Ghidra: Linux binaries (about 5 min)

```bash
F=firmware/s350; $GHIDRA/support/analyzeHeadless ghidra/projects S350_Linux -import $F/usr/lib/libChronosHC12.so $F/usr/lib/libChronosBasic.so $F/usr/lib/libChronosState.so $F/usr/lib/libChronosUtils.so $F/usr/bin/TimeToHC12d $F/usr/bin/insstated $F/usr/bin/hc12init $F/usr/bin/hc12inits $F/usr/bin/hc12ver $F/usr/bin/hc12mlreader $F/usr/bin/hc12dst $F/usr/bin/hc12tzone $F/home/X86HC12Comm $F/home/manualLeapTest $F/sbin/hc12downld -overwrite -scriptPath ghidra/scripts -postScript ExportDecompiled.java ghidra/export > ghidra/export/linux-headless.log 2>&1
```

Outputs `ghidra/export/<binary>.c` and `<binary>.symbols.txt`.

Rebuild the list of setter commands that sweeps must skip:

```bash
python3 - <<'EOF'
import re, json
txt = open('ghidra/export/libChronosHC12.so.c').read()
setters = {}
for f in re.split(r'^// ---- ', txt, flags=re.M)[1:]:
    name = f.split(' @', 1)[0]
    if re.match(r'(set|command|clear|reset|write|start|stop|apply|save|burn|upgrade)', name, re.I):
        for m in re.finditer(r'generalGetHC12Data\(\w+,(\w+),(\w+)', f):
            setters.setdefault(str(int(m.group(2), 0)), []).append(name)
json.dump(setters, open('emulator/host_setters.json', 'w'), indent=1)
EOF
```

## 4. Ghidra: first decode cross-check on the raw S-record (about 2 min)

```bash
$GHIDRA/support/analyzeHeadless ghidra/projects S350_HC12_srec -import firmware/s350/var/hc12/ChronosHc12.sx -loader MotorolaHexLoader -processor HCS-12:BE:24:default -noanalysis -overwrite -scriptPath ghidra/scripts -postScript CompareDisasm.java ghidra/export/hc12-listing.txt ghidra/export/hc12-ghidra-pseudo.txt > ghidra/export/hc12-headless.log 2>&1
```

```bash
python3 tools/ghidra_crosscheck.py ghidra/export/hc12-listing.txt ghidra/export/hc12-ghidra-pseudo.txt
```

Expected: 13,697 compared, 0 mnemonic mismatches. The 60 length
mismatches are all `CPS #imm`, a Ghidra quirk on banked addresses
(chapter 9).

## 5. Emulator smoke tests (about 30 s each)

```bash
python3 emulator/run.py --seconds 3
```

Expected: "Timing Module Startup" on SCI1, and the init commands on
SCI0. With no receiver attached nothing answers, so the order is
`@@Cf`, `@@Gf 000a`, `@@Ge 01`, `@@Aw 01`, `@@Bp 00`, `@@Gd 03`. With a
replying receiver (scenario runs) it is
`@@Cf @@Gf 000a @@Aw 01 @@Bp 00 @@Ge 01 @@Gd 03`, as on the real S200.

```bash
python3 emulator/scenario.py --mode zero --seconds 8 --quiet-ha --query 1,50 --query-every 3
```

Expected: HC12 `yr-1900=-1900` and `tflags=0`. The query at 2 s comes
before the first `@@Ha` and reads a blank `01/00/1900`; the query at
5 s reads `00/00/0000`.

## 6. Coverage run: emulation vs static (about 6 min)

```bash
python3 tools/emu_coverage.py --seconds 30
```

Writes:
- `analysis/emulation-runs/coverage.md`;
- `ghidra/export/hc12-executed.txt`;
- `ghidra/export/hc12-dynamic-functions.txt`.

## 7. Ghidra: HC12 decompilation (about 3 min)

```bash
python3 tools/hc12_linear.py firmware/s350/var/hc12/ChronosHc12.sx ghidra/export/ChronosHc12.linear.bin ghidra/export/hc12-functions.txt
```

```bash
sort -u ghidra/export/hc12-functions.txt ghidra/export/hc12-dynamic-functions.txt > ghidra/export/hc12-all-functions.txt
```

```bash
$GHIDRA/support/analyzeHeadless ghidra/projects S350_HC12 -import ghidra/export/ChronosHc12.linear.bin -loader BinaryLoader -loader-baseAddr 0 -processor HCS-12:BE:24:default -noanalysis -overwrite -scriptPath ghidra/scripts -postScript SetupHC12.java ghidra/export/hc12-all-functions.txt ghidra/hc12-labels.txt -postScript ExportDecompiled.java ghidra/export -postScript CompareDisasm.java ghidra/export/hc12-executed.txt ghidra/export/hc12-executed-ghidra.txt > ghidra/export/hc12-linear-headless.log 2>&1
```

```bash
python3 tools/ghidra_crosscheck.py ghidra/export/hc12-executed.txt ghidra/export/hc12-executed-ghidra.txt
```

Outputs `ghidra/export/ChronosHc12.linear.bin.c` (decompiled C) and the
cross-check of every executed instruction against Ghidra (chapter 9).

Expected:
- "functions created/named: 567";
- 596 functions decompiled, 1 failure (`f_329135`);
- cross-check: 10,918 compared, 0 mnemonic mismatches, 32 length
  mismatches, all `CPS`.

## 8. Date-mode experiments (about 25 min, four runs in parallel)

```bash
for m in valid rollover; do python3 emulator/experiment.py $m 300 /tmp/$m.json & done
python3 emulator/experiment.py zero 300 /tmp/zero.json &
python3 emulator/experiment.py zero 300 /tmp/zero-utcvalid.json --co valid --gj valid &
wait
python3 emulator/compare.py /tmp/valid.json /tmp/rollover.json /tmp/zero.json /tmp/zero-utcvalid.json
```

Expected output: as in `analysis/emulation-runs/2026-11-28-date-modes-300s.txt`.

## 9. Build and verify the patch (seconds)

```bash
for h in bp gd both; do python3 tools/gb_patch.py firmware/s350/var/hc12/ChronosHc12.sx firmware/patched/ChronosHc12-gb-$h.sx --hook $h; done
```

```bash
python3 tools/gb_patch.py firmware/s350/var/hc12/ChronosHc12.sx firmware/patched/ChronosHc12-gb-bp-always.sx --hook bp --mode always
```

```bash
md5sum firmware/patched/*.sx
```

Expected (the first three are `--mode conditional`, the default):

| Image | MD5 |
|---|---|
| bp | `5927a10504d64fe376ba993f9760daa9` |
| gd | `0764f98a40c09f43c001cc958cf58ac0` |
| both | `daf2ab7f373f1b5b91303239f9b023b7` |
| bp-always | `5b857e5bd227c9a3d4b18c78ddc7fc9c` |

Instruction-level check of the conditional routine (seconds):

```bash
python3 emulator/tests/gb_routine_unit_test.py
```

Expected: 7 PASS lines (append for tm_year 0, −1900, 112, 125; skip for
126, 127, 200) and "OVERALL: PASS".

## 10. Patch test suite (about 25 min)

```bash
python3 emulator/tests/gb_patch_tests.py --out analysis/emulation-runs/gb-patch-tests.md
```

Expected: "ALL PASS", with B4/gd and B5/gd reported as the expected
limitation of the `gd` hook. D1 must show the risk of the `always` mode
(Linux reads the hint date), and D2 must show that the conditional mode
avoids it.

## 11. Flash the patched image through the emulated bootloader (about 20 min)

```bash
python3 emulator/tests/download_test.py firmware/patched/ChronosHc12-gb-bp.sx --receiver gt8036 --seconds 15
```

Expected: every step PASS, 2,365 S-records, then Linux reads GPS date
11/29/2026.

## 12. Ghidra view of the patch (about 2 min)

```bash
python3 tools/hc12_linear.py firmware/patched/ChronosHc12-gb-bp.sx ghidra/export/ChronosHc12-gb-bp.linear.bin ghidra/export/hc12-gb-bp-functions.txt
```

```bash
printf 'fa600 006600\n' >> ghidra/export/hc12-gb-bp-functions.txt; printf 'fa600 gb_patch_append_and_queue patch routine (conditional)\ncfe40 gps_send_bp_hooked hook site 33:BE40\n' > ghidra/export/hc12-gb-bp-labels.txt
```

```bash
$GHIDRA/support/analyzeHeadless ghidra/projects S350_HC12_gb -import ghidra/export/ChronosHc12-gb-bp.linear.bin -loader BinaryLoader -loader-baseAddr 0 -processor HCS-12:BE:24:default -noanalysis -overwrite -scriptPath ghidra/scripts -postScript SetupHC12.java ghidra/export/hc12-gb-bp-functions.txt ghidra/export/hc12-gb-bp-labels.txt -postScript ExportDecompiled.java ghidra/export/gb-bp -postScript CompareDisasm.java ghidra/export/hc12-gb-bp-patch-addrs.txt ghidra/export/gb-bp/patch-ghidra-disasm.txt > ghidra/export/hc12-gb-bp-headless.log 2>&1
```

`ghidra/export/hc12-gb-bp-patch-addrs.txt` (committed) lists the 13
instruction addresses of the routine plus the hook site.

Output: `ghidra/export/gb-bp/ChronosHc12-gb-bp.linear.bin.c`, and
`gb-bp/patch-ghidra-disasm.txt` with Ghidra's decode of each patch
instruction. Ghidra decompiles the gate condition inverted; that is its
`BGE` bug (chapter 3). Its
`gb_patch_append_and_queue` function is the patch routine as Ghidra
decompiles it (chapter 9, 9.3).

## 13. Settle the two listing-vs-Ghidra questions (about 2 min each)

```bash
python3 emulator/tests/gj_direction_test.py 15
```

Expected: all three cases match the listing (`$1E83` = 1, 2, 0) and
"OVERALL: listing confirmed" (chapter 11, §11.6).

```bash
python3 emulator/tests/ha_continuity_test.py 40
```

Expected: steady run accepted at about 8.5 s, gapped run never accepted,
"OVERALL: gate confirmed" (§11.4).

## 14. Live week-rollover replay (about 5 min, four runs in parallel)

```bash
python3 emulator/tests/rollover_crossing_test.py --seconds 60 --out analysis/emulation-runs/rollover-crossing-test.md
```

Expected: "ALL PASS". The original image shows the date going bad at the
window boundary (GT-8036: `00/00/0000`; GT-8736: a date 1024 weeks early,
still flagged valid). The patched image keeps the correct date through
the boundary (chapter 13).
