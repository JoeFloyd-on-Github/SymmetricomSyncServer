#!/bin/sh
# Read-only triage of a Symmetricom SyncServer S350.
# Run ON THE DEVICE from the bash shell. It only reads state: it changes no
# config, restarts nothing, and writes nothing to the device's flash.
# Output goes to stdout with "##### <section>" markers so it can be captured
# into on-device/raw/ and split per section later.

sec() { echo; echo "##### $1"; }
run() { echo "\$ $*"; sh -c "$*" 2>&1; }

sec "identity"
run 'date; date -u'
run 'uname -a'
run 'cat /proc/version'
run 'hostname'
run 'uptime'
run 'id'

sec "hardware"
run 'cat /proc/cpuinfo'
run 'cat /proc/meminfo'
run 'cat /proc/interrupts'
run 'cat /proc/iomem'
run 'cat /proc/ioports'
run 'cat /proc/devices'
run 'cat /proc/tty/driver/* 2>/dev/null; ls -l /proc/tty/driver'
run 'ls -l /dev'

sec "storage"
run 'cat /proc/mounts'
run 'cat /proc/mtd'
run 'cat /proc/partitions'
run 'df -k'

sec "boot_and_kernel"
run 'cat /proc/cmdline'
run 'dmesg'
run 'cat /proc/modules; lsmod'

sec "processes"
run 'ps auxww || ps -ef || ps'
run 'cat /etc/inittab'
run 'ls -la /etc/init.d /etc/rc.d 2>/dev/null'

sec "network"
run 'ifconfig -a'
run 'route -n'
run 'netstat -anp 2>/dev/null || netstat -an'
run 'cat /etc/resolv.conf /etc/hosts'

sec "filesystem_layout"
run 'ls -la /'
run 'ls -laR /etc'
run 'ls -la /usr/local /opt /home /root 2>/dev/null'
run 'find / -xdev -type d \( -name proc -o -name sys \) -prune -o -type f -newer /etc/inittab -print 2>/dev/null | head -n 200'

sec "time_services"
run 'cat /etc/ntp.conf'
run 'ntpq -pn 127.0.0.1'
run 'ntpq -c rv 127.0.0.1'
run 'ntpq -c clockvar 127.0.0.1'
run 'ls -la /var/log; tail -n 200 /var/log/messages'

sec "gps_receiver_hints"
run 'grep -ril -e oncore -e m12 -e motorola -e lotus /etc /usr/local /opt 2>/dev/null | head -n 100'
run 'ls -l /dev/ttyS* /dev/tty[A-Z]* /dev/gps* /dev/pps* 2>/dev/null'
run 'for p in /proc/[0-9]*; do c=$(tr "\0" " " < $p/cmdline 2>/dev/null); [ -n "$c" ] && echo "$(basename $p): $c"; done'
run 'for p in /proc/[0-9]*; do ls -l $p/fd 2>/dev/null | grep -i -e tty -e tts -e usb -e hc12 && echo "^-- pid $(basename $p)"; done'

sec "software_versions"
run 'cat /etc/*release* /etc/*version* 2>/dev/null'
run 'find / -xdev \( -iname "*version*" -o -iname "*build*" \) -type f 2>/dev/null | grep -v ^/proc | head -n 100'

sec "end"
run 'date -u'
