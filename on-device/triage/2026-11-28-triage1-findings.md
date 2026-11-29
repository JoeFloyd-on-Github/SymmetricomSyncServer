# On-device triage, pass 1 (2026-11-28)

Source: [`../raw/2026-11-28T2304Z-triage1-partial.txt`](../raw/2026-11-28T2304Z-triage1-partial.txt).
The capture is **partial**. The session wasn't logged to a file and the
first sections scrolled out of the terminal buffer. Pass 2
(`scripts/triage2.sh`) collects what's missing.

All items below are **confirmed** from the capture unless marked otherwise.

## Platform
| Item | Value |
|---|---|
| OS | MontaVista Linux 4.0.1 Professional Edition (0600996) |
| Kernel | `2.6.10_mvl401-pc_target`, build tag `Gryphon.2.10.2009.1201126` |
| CPU arch | i686 (x86, not PowerPC) |
| Shell | bash 2.05b |
| Firmware build date | **2016-03-10**: almost every binary, script and config file is dated Mar 10 2016, and ntpd was built `Thu Mar 10 18:46:30 UTC 2016` |
| Last boot | about 2026-07-12 21:13 (device local time; `/dev`, `/etc/network`, the dmesg log) |
| Init | sysvinit runlevel 3, plus daemontools (`svscan /var/service`) supervising most daemons |
| Network | eth0 via DHCP (`dhcpcd`), hostname `SyncServer` |

## Time chain
- **ntpd 4.2.4p8**, stratum 1, refid `GPS`, offset 0.000 ms, jitter
  0.001 ms. The GPS reference is currently locked and healthy (reach `377`).
  - **Correction 2026-11-29:** "locked" was an inference from reach 377
    and refid `GPS`, and it is wrong.
    - The reference is the FPGA timing engine (`127.127.45.0`), whose
      refid is configured as `GPS`.
    - The HC12 reports **no GPS lock** (`1,5` = `U`), and its clock
      manager has **no selected reference**.
    - See `analysis/hc12-gps-lock.md`, "Why ntpd still says stratum 1".
- The reference clock is `127.127.45.0`. ntp.conf calls it the
  "pseudoaddress for the timing engine", so ntpd reads time from
  Symmetricom's timing engine and not straight from the GPS receiver.
  - *Hypothesis:* driver type 45 is a Symmetricom-specific refclock in this
    ntpd build. Check against the upstream 4.2.4p8 driver table.
- `ntpq -c clockvar`: `status=0606 clk_badtime, last_clk_badtime`,
  **`baddata=1010`**, `badformat=0`, `noreply=0`.
  - The refclock has rejected 1010 samples as bad time since the counters
    last reset. With `poll=726071` total polls that's about 0.14%, but the
    *last* clock event was a bad-time event. **Open:** when these happened
    and whether they line up with GPS or leap events in the logs.
  - Timecode `331 23:04:13.674383030 1`: 0-based day of year 331 is
    2026-11-28, which matches the system clock. The trailing `1` is not
    decoded yet (possibly a lock or valid flag).
- `leap=00` (no leap second pending) and `tai=0` (ntpd has no TAI offset or
  leap file).
- A second upstream server, `montpelier.ilan.caltech.edu`, was added to
  ntp.conf by the owner. It doesn't show in `ntpq -p`, so it is probably
  unreachable or not resolving. **Open.**

## GPS receiver path
- `/dev/ttyS1 -> /dev/tts/3` is the only ttyS link. `sysplex` uses it
  (`-b9600 ... -s1`), which is the IBM Sysplex timing output, **not** the
  GPS receiver.
- *Hypothesis (strong):* the M12 receiver is attached to the timing
  hardware, and Linux talks to that hardware through an **HC12
  microcontroller**. Evidence:
  - The `TimeToHC12d` daemon (rc S60, supervised as `timetohc12`).
  - Engineering tools left in `/home`: `X86HC12Comm`, `hc12burn` (HC12
    flash programming), `cp-usbfpga` and `fpgademo` (USB-attached FPGA),
    `vftool` and `test.vf`, and **`manualLeapTest`**.
  - If so, the M12's week and leap-second handling would show up through
    the HC12 and FPGA path, and Linux would only see the result.
- The `manualLeapTest` tool shows that Symmetricom had test tooling for
  injecting or exercising leap events. Pass 2 runs `strings` on it.
- The scan for processes holding a serial port open was **inconclusive**: it
  grepped for `tty` while devfs names serial ports `/dev/tts/N`. Fixed in
  both scripts.

## Services
apache (`httpd`, web root `/opt/html`, Smarty 2.6.7 templates), postgres
(`/postgres/db8`), Firebird, snmpd (with Symmetricom MIB
`/opt/symm-smi.mib`), sshd, xinetd (telnet, time, daytime, firebird), cron,
and Symmetricom daemons `insstated`, `dispd` (front-panel display), `ledd`,
`swclkd`, `pmd`, `slaved`, `TimeToHC12d`, `sysplex`, `ptpd`. TACACS+ and
RADIUS PAM modules are present.

## Anomalies to follow up
1. **ptpd restart loop:** svscan's `readproctitle` shows `Starting PTP
   daemon` and `Add iptables rule` repeating, and `/var/log/ptp.log` is
   empty. Probably no PTP option or licence on this unit. Low priority.
2. **`/etc/xinetd.d/telnet` modified 2026-05-13.** It's the only xinetd
   file changed since the 2016 build, likely when telnet was enabled.
   Confirm with the owner.
3. **A second root shell was open during the triage**: `in.telnetd:
   Dell7820` → bash (pid 17224). Confirm it is the owner's.
4. `baddata=1010` on the timing-engine refclock (see above).

## Commands that failed (old coreutils)
`head -200` and `tail -200` are rejected; these need `head -n`. As a result
the `messages` tail, the vendor-string grep (oncore/m12/motorola/lotus) and
the version-file search produced no data. Fixed in `scripts/triage.sh`, and
`scripts/triage2.sh` repeats them.
