# HC12 firmware: inventory and first look (2026-11-28)

Copied off the S350 with the hex-dump method (`scripts/dump_hc12.sh` →
`scripts/extract_dump.py`) in a logged telnet session. Every file matches
the device's `md5sum`. The copies live in **`firmware/s350/`**, which is
**gitignored**: these are Symmetricom's copyrighted binaries and must not be
committed or published. Only hashes and findings are recorded here.

## Inventory (all verified against the device md5sum)
| Device path | Bytes | MD5 | Type |
|---|---|---|---|
| `/var/hc12/ChronosHc12.sx` | 183374 | `aa4c3e72150f7acbc909ecc18a8de7fc` | Motorola S-record, HCS12 firmware |
| `/sbin/hc12downld` | 14460 | `4c9fa9953885eccdc4c41cad3d4cc7ee` | ELF i386, HC12 flasher used by `hc12burn` |
| `/home/X86HC12Comm` | 36716 | `c909b2a866a7698754f774334f31637d` | ELF i386, HC12 menu/test tool |
| `/home/manualLeapTest` | 6404 | `95fc82685bd56f84e6a1b3180bbd089f` | ELF i386 |
| `/home/hc12burn` | 195 | `fd1b62680257447d6633682c09a95e97` | shell script |
| `/usr/bin/TimeToHC12d` | 8528 | `e5ada3e2673faef884222c6c717792b0` | ELF i386 |
| `/usr/bin/insstated` | 66800 | `1241060e01e628beaecf685ed3091c20` | ELF i386 |

Other device md5s captured (not copied): `home/cp-usbfpga`
`9a85c0a2…`, `home/fpgademo` `914098f5…`, `home/putdata` `f5f93677…`,
`home/test.vf` `1dc973b5…`, `home/vftool` `e1a9d146…`.

**More HC12-related files found, not yet copied** (next dump):
`/usr/lib/libChronosHC12.so` (host-side HC12 API, probably the most useful),
`/usr/bin/hc12init`, `/usr/bin/hc12inits`, `/usr/bin/hc12ver`,
`/usr/bin/hc12tzone`, `/usr/bin/hc12dst`, `/usr/bin/hc12mlreader`,
`/usr/bin/updhc12cnf.pl`, `/sbin/upghc12`, `/service/timetohc12`.

## ChronosHc12.sx structure
- S0 header (build path): `C:\Chronos2_HC12Released\bin\ChronosS300S350.prm`.
  This is the Chronos2 platform build for S300/S350.
- Records: 345 × S1 (16-bit addresses), 2016 × S2 (24-bit paged
  addresses), S9 entry point **0x435D**. All checksums valid.
- 75,445 bytes of image in 8 regions:
  | Range | Bytes | Likely |
  |---|---|---|
  | 0x004000–0x006536 | 9527 | non-paged flash (fixed page) |
  | 0x00C000–0x00C561 | 1378 | non-paged flash (fixed page) |
  | 0x00FFB8–0x00FFFF | 72 | interrupt/reset vectors |
  | 0x318000–0x31BBDD | 15326 | paged flash, PPAGE 0x31 |
  | 0x328000–0x32BE52 | 15955 | PPAGE 0x32 |
  | 0x338000–0x33BFF2 | 16371 | PPAGE 0x33 |
  | 0x348000–0x34BF9E | 16287 | PPAGE 0x34 |
  | 0x358000–0x358210 | 529 | PPAGE 0x35 |
- PPAGE 0x30–0x3F suggests a 256 KB HCS12 part (e.g. MC9S12DG256/DP256
  family). *Hypothesis: read the chip marking via the BDM header or a
  board photo.* Pages are about 1/3 full, so there's plenty of free flash
  for a patch.

## Receiver driver: the Motorola command table (confirmed, static)
At 0x539A–0x53C0 there's a table of NUL-terminated 2-character Motorola
message IDs:

`Gd Ge Ha Bp Hn Gf Ga As Aw Bj Gj Cf Co`

- This matches the power-up sequence Verbeure captured on an S200
  (`Cf Gf Aw Bp Ge Gd`). It adds position set/hold (`Ga`, `As`), leap
  status (`Bj`, `Gj`), and the status/output messages (`Ha`, `Hn`, `Co`).
- **`Gb` doesn't appear anywhere in the image.** Nor does the literal `@@`
  (the framing is probably emitted byte by byte). So the S350's HC12 has no
  code path that sends a date hint to the receiver. This **confirms the
  root-cause mechanism statically**, and makes our "Linux-side date push"
  idea (fix S2 in `analysis/fix-options.md`) **unlikely**: a time-set from
  Linux can't be forwarded as `@@Gb` if the HC12 has no `Gb` emitter. The
  firmware-patch route (S1) is the realistic software fix.
- Patch outline (S1): add `Gb` to a free table slot or a new string, and
  emit `@@Gb` + date + checksum + CR LF right after the `Cf` (Forencich) or
  after `Gd` (Verbeure), using the HC12's own current date. The HC12 keeps
  date/time already: "Calendar Module", `%02d/%02d/%04d`, the
  TimeToHC12d feed from Linux.

## Leap-second logic lives in the HC12 (confirmed, static)
Debug strings in the image:
- `dtls %d dtlsf %d`
- `Leap Offset %ld TodaysLeapSecChange %ld TimeToLeapSecondEvent %ld SchedLeapSecEvent %ld`
- `yy %d mon %d day %d leap_sec %d frac_ls %ld hr %d min %d sec %d`
- `Leap Sec Called cntr %d  peinding %d` (sic)
- `GPS rst: %d Age:pkt cnt %ld:%ld Mode %ld, AcqModeState %d …`

The HC12 schedules leap-second events itself from the receiver's UTC data
(`Bp`→`Co`: ΔtLS, ΔtLSF, WN_LSF, DN) and its own date. With the
GT-8036/MSP430 sending zeroed dates and zeroed `@@Co` after the
2022-09-18 rollover (owner's 2022 observation; Verbeure's capture), this is
where a **"leap second" error** would come from. It supports H-L1/H-L4 in
`analysis/root-cause-hypotheses.md`. To confirm, disassemble the code that
references these strings.

## Next steps
1. Second dump: `libChronosHC12.so`, `hc12init`, `hc12inits`, `hc12ver`,
   `upghc12`, `updhc12cnf.pl` (same hex-dump method).
2. Load `ChronosHc12.sx` into Ghidra (HCS12 processor, paged memory map
   above). Find: the UART TX routine, the init sequence that walks the
   command table, the `Cf` send site (patch hook), and the leap-second
   scheduler that reads `Co`.
3. Reverse `hc12downld` to understand the on-device flashing protocol and
   its failure modes before any reflash.
4. Identify the HCS12 part (chip marking) and plan BDM recovery before
   writing anything.
