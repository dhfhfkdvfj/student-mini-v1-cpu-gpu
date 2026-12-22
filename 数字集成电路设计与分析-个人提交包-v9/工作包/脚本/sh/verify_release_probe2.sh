#!/bin/bash
set -u
WS=/mnt/c/1/student-mini-v1-cpu-gpu
PKG=/home/h18/course/student-mini-v1-cpu-gpu
F=sources/integration/litex/native_nano_bios/Makefile
EXP=$(grep "  $F\$" $WS/MANIFEST.sha256 | awk '{print $1}')
echo "expected $F $EXP"
echo "ws   $(sha256sum $WS/$F)"
echo "pkg  $(sha256sum $PKG/$F)"
echo "== search matching hash =="
find /mnt/c/1 /home/h18 -type f \( -name 'Makefile*' -o -name '*.bak*' \) -size -50k 2>/dev/null | while read -r f; do
  h=$(sha256sum "$f" | awk '{print $1}')
  if [ "$h" = "$EXP" ]; then echo "MATCH $f"; fi
done | head -20
echo "== backups in ws and pkg =="
ls -la $WS/sources/integration/litex/native_nano_bios/ 2>/dev/null
ls -la $PKG/sources/integration/litex/native_nano_bios/ 2>/dev/null
echo "== list _github_repo =="
ls -la $WS/_github_repo 2>/dev/null | head -20
