#!/bin/bash
set -u
PKG=/home/h18/course/student-mini-v1-cpu-gpu
D=$PKG/power/gpu/records
ls -1 $PKG/power/gpu | head -30
ls -1 $PKG/power/gpu/records 2>/dev/null | head -5
find $PKG/power/gpu -maxdepth 2 -name 'p1-seed03' -o -maxdepth 2 -name 'p1-seed02' | head
for s in 01 02 03 04 05; do
  d=$(find $PKG/power/gpu -maxdepth 3 -type d -name "p1-seed$s" | head -1)
  echo "== $d"; ls -1 "$d" 2>/dev/null | tr '\n' ' '; echo
done
