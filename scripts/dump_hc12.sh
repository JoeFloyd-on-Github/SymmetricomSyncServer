# Read-only dump of the HC12 firmware and related binaries from the S350.
# Paste into the device's bash shell inside a *logged* telnet session.
# Prints each file as a hex dump (od) between BEGIN/END markers, plus md5sum,
# so scripts/extract_dump.py can rebuild the files byte-for-byte on the host.
# Changes nothing on the device.

echo "##### inventory"
ls -la /var/hc12 2>&1
find / -xdev \( -name '*.sx' -o -name '*.s19' -o -name '*hc12*' -o -name '*HC12*' \) 2>/dev/null | grep -v '^/proc'
ls -la /usr/bin/hc12downld /sbin/hc12downld /usr/sbin/hc12downld /bin/hc12downld 2>/dev/null

F="/var/hc12/ChronosHc12.sx /usr/bin/TimeToHC12d /home/X86HC12Comm /home/manualLeapTest /home/hc12burn /usr/bin/insstated"
for x in /usr/bin/hc12downld /sbin/hc12downld /usr/sbin/hc12downld /bin/hc12downld; do [ -f $x ] && F="$F $x"; done
for f in $(find / -xdev -name '*.sx' 2>/dev/null | grep -v '^/proc'); do case " $F " in *" $f "*) ;; *) F="$F $f";; esac; done

echo "##### md5"
md5sum $F 2>&1

for f in $F; do
  [ -f "$f" ] || continue
  echo "##### BEGIN $f $(wc -c < "$f")"
  od -An -v -tx1 "$f"
  echo "##### END $f"
done
echo "##### DONE"
