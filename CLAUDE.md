# CLAUDE.md: Symmetricom SyncServer S350 investigation

## Goal
Find out why the S350's original Motorola/i-Lotus M12-family GPS timing receiver
fails with a GPS week rollover / leap second error, and document the whole
system (hardware, firmware, software, web UI) in depth. The unit now has an
updated M12 receiver that does not show the fault, so it is a working
reference system.

## Device
- Symmetricom SyncServer S350 on the LAN at `192.168.1.35` (web + telnet).
- **Credentials are not stored in this repo.** The user keeps them. Never write
  passwords, keys or tokens into any committed file, including raw captures:
  scrub them before committing.
- A bash shell can be reached from the telnet CLI (`root eng sys cat
  "/dev/null && bash"`). Despite the "root" in the CLI command, it runs as
  **uid 504 (admin), not root**. The user does the login; Claude does not
  type the password.
- Getting data off the device: **outbound TCP from the S350 is blocked**
  (BusyBox 1.6.0 `nc` never connects; the iptables filter table is loaded;
  `iptables` isn't usable as admin). Use a logged session (`script -f`)
  with hex dumps (`scripts/dump_hc12.sh` → `scripts/extract_dump.py`).

## Receivers
- Original (failed): Furuno **GT-8036** (GT-8031 + MSP430 Motorola emulation;
  "Pentar SA101" carrier). Base 2003-02-02, wrapped 2022-09-18 (Furuno
  SE18-100-034-02). The owner
  still has it for bench tests.
- Installed now: Furuno **GT-8736** (drop-in). Window 2012-12-30 →
  **2032-08-15** per Furuno SE18-100-034-02. After that date it can fail
  on the next power cycle that also loses backup power, unless a `@@Gb`
  date hint is sent.
  - Per the GT-87 eSIP spec, a GT-87 using **GLONASS** resolves the era
    by itself and is unaffected.
  - Whether the GT-8736's M12 mode uses GLONASS is unknown
    (`docs/datasheets/furuno-gt87-esip-protocol.md`).

## System architecture (confirmed 2026-11-28)
M12 GPS receiver → HC12 microcontroller (`/var/hc12/ChronosHc12.sx`) →
PCI FPGA timing card (`/dev/fpga`) → Linux (MontaVista 4.0.1, i686) daemons
`TimeToHC12d` and `insstated` → ntpd refclock `127.127.45.0`. The platform
codename is "Chronos". Week and leap logic is in the M12 and HC12 firmware,
not in Linux. Details: `on-device/triage/2026-11-28-triage2-findings.md`.

## Ground rules for on-device work
- **Read-only by default.** No config changes, restarts, flash writes,
  firmware loads or receiver commands that change state unless the user
  explicitly asks for that specific action.
- **Patched HC12 images** (`firmware/patched/`) are for the emulator and
  bench only. Flashing one (`hc12burn`/`hc12downld`) is a state-changing
  action that needs the owner's explicit approval for that specific step.
- **Dangerous tools on the device:** `/home/X86HC12Comm` (interactive, has
  set-leap, set-UTC and override options), `/home/manualLeapTest` (sets
  manual leap params), `/home/hc12burn` (reflashes the HC12 and reboots),
  `/home/cp-usbfpga` (remounts / rw and replaces the FPGA image). Never run
  these except for agreed *read-only* options.
- Save raw output under `on-device/raw/` with an ISO timestamp in the
  filename, unedited apart from credential scrubbing.
- Put interpreted summaries in `on-device/triage/`.

## Layout
| Path | Contents |
|---|---|
| `on-device/raw/` | Unedited captures from the device shell (timestamped) |
| `on-device/triage/` | Per-area findings from the shell (hardware, OS, services, GPS) |
| `on-device/plans/` | Planned on-device checks (exact commands, risk notes, how to read the result) |
| `web-inspection/` | Web UI notes, saved pages, screenshots |
| `docs/manufacturer/` | Symmetricom/Microsemi manuals, release notes, bulletins |
| `docs/datasheets/` | M12/M12M receiver docs, Oncore binary protocol references (summaries in our own words) |
| `docs/references/` | Local copies of the reference PDFs (**gitignored**: copyrighted, Furuno forbids redistribution); `README.md` manifest with sources and MD5s is committed |
| `community/eevblog/` | EEVBlog thread notes (summaries + links, no bulk copying) |
| `community/other/` | Other forums, blogs, time-nuts list |
| `analysis/` | Root-cause analysis, hypotheses, timelines |
| `bench/` | Bench tests of the removed receivers (procedure, captures, results) |
| `firmware/` | Files recovered from the S350 (HC12 image, host tools, libs), with provenance README and MD5 manifest |
| `emulator/` | HC12 emulator (CPU12 core, MC9S12 peripherals, M12 receiver/FPGA/host simulators, experiments, `tests/`) |
| `docs/hc12-re/` | Full reproducible documentation of the HC12 reverse engineering, emulator, Ghidra work and `@@Gb` patch |
| `firmware/patched/` | Patched HC12 images built by `tools/gb_patch.py` (gitignored; **never flash without the owner's explicit go-ahead**) |
| `ghidra/scripts/` | Ghidra headless scripts (`projects/` and `export/` are local, gitignored) |
| `tools/` | Host-side analysis tools (`srec.py`, `hc12dis.py`) |
| `docs/sources.md` | Index of every external source and whether it was read |
| `scripts/` | Tooling, e.g. `triage.sh` (run on the device) |

## Working conventions
- Label every claim as **confirmed** (seen on the device or in a primary
  source, with the source cited) or **hypothesis**.
- Summarise third-party text; don't paste large copyrighted excerpts.
- Update `Progress.md` at the end of every session: what was done, what was
  found, open questions, next steps.
