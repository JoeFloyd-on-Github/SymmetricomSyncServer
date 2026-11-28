#!/bin/sh
# Second-pass, read-only triage for the S350. Run ON THE DEVICE from bash.
# Covers the sections lost from the first capture, the commands that failed
# on the old coreutils (head/tail need -n), and the GPS/timing-engine path
# (TimeToHC12d, the HC12 tools in /home, and the GPS and leap logs).
# Reads only: no config changes, no restarts, no writes to flash.
# Output is kept short so a terminal scrollback can hold it if logging fails.

sec() { echo; echo "##### $1"; }
run() { echo "\$ $*"; sh -c "$*" 2>&1; }

sec "identity"
run 'date; date -u; uname -a; cat /proc/version; hostname; uptime'
run 'cat /proc/cmdline'

sec "hardware"
run 'grep -e "model name" -e MHz -e "cache size" /proc/cpuinfo'
run 'head -n 5 /proc/meminfo'
run 'cat /proc/mtd /proc/partitions; df -k; cat /proc/mounts'
run 'cat /proc/tty/driver/serial 2>/dev/null'
run 'ls -l /dev/tts /dev/usb 2>/dev/null'
run 'cat /proc/bus/usb/devices 2>/dev/null; cat /proc/bus/pci/devices 2>/dev/null | cut -f1-3'

sec "network"
run 'ifconfig -a; route -n'
run 'netstat -ln 2>/dev/null | head -n 60'

sec "open_devices"
run 'for p in /proc/[0-9]*; do l=$(ls -l $p/fd 2>/dev/null | grep -e /dev/ | grep -v -e null -e pts -e console); [ -n "$l" ] && echo "== pid $(basename $p) $(tr "\\0" " " < $p/cmdline)" && echo "$l"; done'

sec "boot_log_gps"
run 'grep -i -e gps -e hc12 -e usb -e tty -e fpga -e leap /var/log/dmesg'

sec "timing_daemons"
run 'cat /etc/init.d/TimeToHC12d'
run 'ls -la /var/service /var/service/timetohc12 /var/service/insstate /var/service/swclk 2>/dev/null'
run 'cat /var/service/timetohc12/run /var/service/insstate/run /var/service/swclk/run 2>/dev/null'
run 'ls -l /usr/bin/TimeToHC12d /usr/bin/insstated /usr/sbin/swclkd /usr/bin/pmd /usr/bin/slaved'
run 'cat /home/hc12burn /home/putdata /home/cp-usbfpga'
run 'file /home/* 2>/dev/null'

sec "gps_strings_in_binaries"
run 'for f in /usr/bin/TimeToHC12d /usr/bin/insstated /home/X86HC12Comm /home/manualLeapTest; do echo "== $f"; strings $f | grep -i -e leap -e week -e rollover -e 1024 -e gps -e m12 -e oncore -e utc -e "@@" | head -n 60; done'

sec "logs_gps_leap"
run 'grep -i -e gps -e leap -e week -e rollover -e antenna -e "time of day" -e alarm /var/log/messages /var/log/messages.1 | tail -n 120'
run 'grep -i -e gps -e leap -e week -e rollover -e alarm /var/log/daemon.log /var/log/daemon.log.1 | tail -n 120'
run 'tail -n 40 /var/log/messages'
run 'tail -n 40 /var/log/daemon.log'

sec "ntp_detail"
run 'ntpq -c "rv 0 leap,tai,stratum,refid" 127.0.0.1; ntpq -c clockvar 127.0.0.1'
run 'ls -la /etc/leap* /usr/share/zoneinfo/leap* /etc/ntp/* 2>/dev/null'

sec "web_root"
run 'ls -la /opt/html; ls /opt/html/* | head -n 80'

sec "end"
run 'date -u'
