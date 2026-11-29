# Files recovered from a Symmetricom SyncServer S350

**What this is.** Byte-exact copies of the HC12 firmware image and the
related Linux tools and libraries from one Symmetricom SyncServer S350 that
the repo owner owns. They were recovered to document the device: its
hardware/firmware architecture, the host-side HC12 software API, and the
GPS week-number-rollover (WNRO) fault in its original Furuno GT-8036
receiver. They are reference material for analysis and interoperability
research. They are not a release, an update package or a modified build.

**Copyright.** These files are © Symmetricom, Inc. (later Microsemi, now
Microchip Technology Inc.). All rights stay with their owners. Nothing in
this repo grants a licence to them. The repo's own notes and scripts are
separate from these files. If you are a rights holder and want them removed,
open an issue on the repo.

**Do not flash or run these on a device unless you know exactly what you
are doing.** Several are service tools that change device state:
`hc12burn`/`hc12downld` reflash the HC12, and `manualLeapTest` and
`X86HC12Comm` can set leap-second and UTC parameters. See `CLAUDE.md`.

## Provenance
| | |
|---|---|
| Source unit | Symmetricom SyncServer S350 (platform "Chronos2"), owner's unit, on the owner's LAN |
| OS on unit | MontaVista Linux 4.0.1 (i686) |
| Date recovered | 2026-11-28 |
| Access | Telnet CLI → `root eng sys cat "/dev/null && bash"` (bash as uid 504 `admin`); read-only |
| Method | `od -An -v -tx1` hex dump of each file in a logged (`script -f`) telnet session ([`scripts/dump_hc12.sh`](../scripts/dump_hc12.sh), [`scripts/dump_hc12_part2.sh`](../scripts/dump_hc12_part2.sh)), rebuilt with [`scripts/extract_dump.py`](../scripts/extract_dump.py) |
| Verification | Every file matches the size and `md5sum` printed by the device in the same session ([`MANIFEST.md5`](MANIFEST.md5)) |
| Changes | None. Files are stored at their device paths under `s350/` |
| Capture log | [`capture-logs/2026-11-28-s350-hc12-dump-part1-2.log`](capture-logs/2026-11-28-s350-hc12-dump-part1-2.log): the raw session, including the device's own md5sums. It has no password: the login prompt doesn't echo it |

Nothing on the device was changed to get these files: no writes, no
restarts, no flashing.

## Contents
| Path (= device path) | What it is |
|---|---|
| `s350/var/hc12/ChronosHc12.sx` | HCS12 microcontroller firmware (Motorola S-record), the receiver driver and leap-second logic |
| `s350/sbin/hc12downld`, `s350/home/hc12burn` | On-device HC12 flasher and the script that calls it |
| `s350/sbin/upghc12` | HC12 upgrade step from official update packages ("upgrade type 3", SAASM variant) |
| `s350/home/X86HC12Comm`, `s350/home/manualLeapTest` | Factory/service tools for the HC12 |
| `s350/usr/bin/TimeToHC12d`, `s350/usr/bin/insstated`, `s350/service/timetohc12/run` | Daemons that feed Linux time to the HC12 and track instrument state |
| `s350/usr/bin/hc12*`, `s350/usr/bin/updhc12cnf.pl` | HC12 init, version, timezone/DST and config tools |
| `s350/usr/lib/libChronos*.so` | Host libraries; `libChronosHC12.so` is the HC12 API (542 exports) |

The analysis is in [`analysis/hc12-firmware-first-look.md`](../analysis/hc12-firmware-first-look.md)
and [`analysis/fix-options.md`](../analysis/fix-options.md).

Check your own copy against the manifest:

```bash
cd firmware/s350 && md5sum -c ../MANIFEST.md5
```
