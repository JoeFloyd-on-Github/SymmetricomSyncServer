# On-device triage, pass 2 (2026-11-28)

Source: [`../raw/2026-11-28T2308Z-triage2.txt`](../raw/2026-11-28T2308Z-triage2.txt),
a complete logged capture of `scripts/triage2.sh`. Builds on
[pass 1](2026-11-28-triage1-findings.md). Items are **confirmed** from the
capture unless marked *hypothesis*.

## Headline: the GPS receiver belongs to the HC12, not to Linux
- No Linux process holds a serial port open for GPS. The only special
  device in use is **`/dev/fpga`** (char major 254, from a proprietary
  `fpga` kernel module that taints the kernel). The CLI `-Shell` processes
  hold it open.
- `TimeToHC12d` is described in its init script as *"Software transferring
  Linux time to HC12 daemon"*. Its only GPS or leap related symbol is
  `InsState::getNTPLeap()`, and it has no strings mentioning week,
  rollover or 1024.
- `insstated` (the alarm and state daemon) has `CacheOptions::hasGPS()` and
  a `leap: %d, stratum: %d` log format, and nothing about week numbers.
- The engineering tool **`/home/X86HC12Comm`** is an interactive menu for
  talking to the HC12. Its strings show the HC12 owns:
  - module selection `1. GPS Module`, `2. Saasm Module`,
    `38. Maual Leap Second Module` (sic)
  - `Get GPS pos.`, `Set GPS pos.`, `Get sat list.`
  - `get/setHC12ModuleGpsTraim`, `get/setHC12ModuleGPS_OverrideMode`
  - `Get Leap Second info.` / `Set Leap Second`, printing `Leap Sec = %d,
    Pending = %d`; the leap state is `0 normal, 1 pending add, 2 pending
    sub`
  - `Set UTC Time & Date`, `Get/Set UTC Time Corr Option`
  - DST rules and IRIG-B generator settings
- HC12 firmware lives at **`/var/hc12/ChronosHc12.sx`** (a Motorola
  S-record), flashed by `/home/hc12burn` through `hc12downld`. The FPGA
  bitstream is `/usr/share/chronos_fpga.bin` (loaded by
  `/home/cp-usbfpga`). The platform codename is **"Chronos"**.
- `/home/manualLeapTest` drives `baseWrapper::Set/GetManualLeapSecParams`.
  Usage: `manualLeapTest <mode 0-2> <direction 0-2> <year>`.

**What this means for the root cause** (*hypothesis, strong*): week-number
resolution and leap-second handling happen in the **M12 receiver firmware**
and the **HC12 firmware**, not in the Linux userland. Linux only learns the
leap state from the HC12 and passes it to ntpd. To find the fault we have to
look at what the M12 sends the HC12 and how `ChronosHc12.sx` interprets it.

## Platform (fills the gaps from pass 1)
| Item | Value |
|---|---|
| CPU | Intel Celeron M, 800 MHz, 64 KB cache, ICH4 chipset |
| RAM | 512 MB (`mem=514944K`) |
| Kernel | `2.6.10_mvl401-pc_target.Gryphon.2.10.2009.1201126` #18, built Thu Mar 10 10:31:17 PST 2016 by `buildslave@syncserver-buildslave-centurion`, gcc 3.4.3 (MontaVista) |
| Uptime | 138 days 17:54 at capture, so booted about **2026-07-12 21:13 EST** |
| Serial | ttyS0 to ttyS3 (16550A). Console on ttyS0 and `getty` on `tts/0` at 9600. `sysplex` uses ttyS1 |
| USB | ICH4 UHCI ×2 and EHCI. No devices attached (only root hubs) |
| PCI (non-Intel) | `10b5:9030` (PLX PCI9030 local-bus bridge, likely the FPGA timing card), `12e2:1209` (vendor `12e2` is listed as Datum Inc., Symmetricom's predecessor: *verify against pci.ids*), `100b:0020` (National Semi DP83815 NIC) |

### Storage layout
| Device | Size | Use |
|---|---|---|
| `hda` | ~500 MB (flash or disk on IDE primary) | |
| `hda1` / `hda2` | 18 MB / 9 MB | *unknown, probably boot and config* |
| `hda5` / `hda6` | 185 MB each | **two root images (A/B)**; running from `hda6`, ext3, mounted **read-only** |
| `hda7` | 100 MB | `/mnt/upgrade` (ext2, rw) |
| `hdc1` | ~500 MB (IDE secondary) | `/postgres` (ext3, rw) |
| tmpfs | | `/etc`, `/var`, `/var/log`, `/tmp`, `/dev`, `/opt/ptp` |

`/var/log` is **tmpfs**, so logs from before the last boot are gone. The
syslog history covers only about 28 hours (`messages.1` starts
2026-11-27 14:20 local).

## Time chain status
- ntpd: stratum 1, refid GPS, `leap=00`, `tai=0`. There is no leap-seconds
  file on the system (`/etc/leap*` and `zoneinfo/leap*` don't exist), so
  ntpd's leap knowledge comes only from the timing engine and the HC12.
- Refclock `127.127.45.0` clockvar: `baddata=1010`, which did **not**
  change between pass 1 (23:04) and pass 2 (23:08) while `poll` went from
  726071 to 726086. So the bad-data events are **historical**, not ongoing.
  The counter has run since the Jul 12 boot.
  - **Owner confirmed (2026-11-28): the original M12 was swapped out
    *before* the 2026-07-12 boot.** So all 1010 bad samples came from the
    **replacement** receiver and tell us nothing directly about the original
    fault.
  - 138 d 17:54 uptime ÷ 726 086 polls is about 16.5 s per poll, so 1010
    polls is about **4.6 h**. *Hypothesis:* they are the warm-up period
    after the Jul 12 boot (Rb oscillator warm-up plus GPS acquisition and
    position survey), during which the timing engine flags time as bad. To
    confirm, find whether a reboot resets the counter and the bad-data
    period, or whether the web UI's event log shows lock times.

## Alarms
- Only one alarm type in about 28 h of logs: **Timing Rubidium Lock Alarm**
  (Minor). 47 raises and 113 clears between 2026-11-27 14:20 and 2026-11-28
  18:05 local. Each raise clears within about 1 s, repeating every few
  minutes to tens of minutes. The unit has a **rubidium oscillator**.
  - *Hypothesis:* a marginal Rb lock-detect signal (ageing Rb lamp or
    physics package) or a threshold flapping at the boundary. It is
    unrelated to the GPS week or leap issue, but worth tracking.
- No GPS, leap, week or antenna alarms in the retained logs.

## Network exposure (security notes)
Listening on all interfaces: telnet 23, ssh 22, http 80 (no 443 seen),
**PostgreSQL 5432 (IPv4 and IPv6)**, **Firebird 3050**, time 37, daytime 13,
SNMP 161, syslog 514/udp6, NTP 123. The database ports should not be
reachable from untrusted networks.

`ntpd_initres` logs `host name not found: montpelier.ilan.caltech.edu` every
16 minutes. That's the owner-added server in ntp.conf, which never
resolves.

## Web application (for `web-inspection/`)
`/opt/html` is a PHP/Smarty application with config `configs/Chronos.conf`.
Its controllers include `leapevent.php`, `timing.php`, `refs.php`,
`status.php`, `alarm.php`, `eventlog.php`, `saasm.php`, `ptp.php`,
`ntp*.php`, `wizupgrade.php` and `autoSwUpload.php`. Java applets
(`pmApplet`, `ppsApplet`) use jfreechart and postgres-jdbc for performance
graphs. **`leapevent.php` and `timing.php` are the first pages to inspect.**
