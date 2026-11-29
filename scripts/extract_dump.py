#!/usr/bin/env python3
"""Rebuild files from a telnet `script` log of scripts/dump_hc12.sh and verify MD5s.

Usage: python3 scripts/extract_dump.py <session.log> <outdir>
Files are written to <outdir>/<device path>. Prints size and MD5 checks.
"""
import hashlib
import os
import re
import sys


def main(log, outdir):
    text = open(log, "rb").read().decode("latin-1").replace("\r", "")
    md5 = {}
    for m in re.finditer(r"##### md5\n(.*?)\n#####", text, re.S):  # one per dump run
        for line in m.group(1).splitlines():
            parts = line.split()
            if len(parts) == 2 and re.fullmatch(r"[0-9a-f]{32}", parts[0]):
                md5[parts[1]] = parts[0]
    ok = True
    blocks = re.findall(r"^##### BEGIN (\S+) (\d+)\n(.*?)^##### END \1$", text, re.S | re.M)
    if not blocks:
        sys.exit("no BEGIN/END blocks found")
    for path, size, body in blocks:
        data = bytearray()
        for line in body.splitlines():
            if not re.fullmatch(r"(\s+[0-9a-f]{2})+\s*", line):
                continue  # skip prompts / echoed commands
            data += bytes(int(h, 16) for h in line.split())
        dest = os.path.join(outdir, path.lstrip("/"))
        os.makedirs(os.path.dirname(dest), exist_ok=True)
        with open(dest, "wb") as f:
            f.write(data)
        h = hashlib.md5(data).hexdigest()
        good = len(data) == int(size) and md5.get(path) == h
        ok &= good
        print(f"{'OK ' if good else 'BAD'} {path}: {len(data)}/{size} bytes md5 {h} (device {md5.get(path)})")
    sys.exit(0 if ok else 1)


if __name__ == "__main__":
    main(*sys.argv[1:3])
