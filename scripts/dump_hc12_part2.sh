# Part 2: read-only dump of the host-side HC12 library and tools from the S350.
# Paste into the device's bash shell inside a *logged* telnet session, then
# run scripts/extract_dump.py on the log. Changes nothing on the device.

echo "##### inventory"
ls -la /usr/lib/libChronos* /usr/bin/hc12* /usr/bin/updhc12cnf.pl /sbin/upghc12 /service/timetohc12 2>&1

F=""
for f in /usr/lib/libChronos* /usr/bin/hc12* /usr/bin/updhc12cnf.pl /sbin/upghc12 /service/timetohc12/run; do
  [ -f "$f" ] && F="$F $f"
done

echo "##### md5"
md5sum $F 2>&1

for f in $F; do
  echo "##### BEGIN $f $(wc -c < "$f")"
  od -An -v -tx1 "$f"
  echo "##### END $f"
done
echo "##### DONE"
