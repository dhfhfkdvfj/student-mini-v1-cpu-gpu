#!/bin/bash
set -u
S=/home/h18/course/student-mini-v1-cpu-gpu/sources
echo "== find common.mak =="
find "$S" -name common.mak -not -path '*/.venv/lib/python3.14/site-packages/*' 2>/dev/null | head
find "$S/.venv" -name common.mak 2>/dev/null | head
echo "== grep optimization flags =="
for f in $(find "$S/.venv" -name common.mak 2>/dev/null | head -2); do
  echo "--- $f"
  grep -n 'O2\|Os\|CFLAGS\|OPT' "$f" | head -20
done
echo "== build flags evidence =="
ls "$S/build/student-mini/cpu-accel-soc/software/bios/" | head
