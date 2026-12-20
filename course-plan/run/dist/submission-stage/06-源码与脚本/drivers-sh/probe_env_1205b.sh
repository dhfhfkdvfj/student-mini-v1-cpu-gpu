#!/usr/bin/env bash
set -u
echo "== /home/soclab"
ls -la /home/soclab 2>&1
find /home/soclab -maxdepth 4 2>/dev/null | head -40
echo "== pristine package dirs"
P=/mnt/c/Users/27638/Downloads/student-mini-v1-cpu-gpu/student-mini-v1-cpu-gpu
ls "$P" 2>&1 | head
ls "$P/sources/build/student-mini" 2>&1 | head -60
echo "== our course build dirs of interest"
B=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini
for d in platform-physical gpu-partition gpu-activity-rtl cpu-activity-replay-launch cpu-rombanks-replay rom-bank-physical cpu-rom-v2-boundary cpu-gate-power gpu-gate-power; do
  if [ -e "$B/$d" ]; then echo "HAVE $d"; ls "$B/$d" | head -5; else echo "MISS $d"; fi
done
echo "== pristine build dirs of interest"
PB="$P/sources/build/student-mini"
for d in platform-physical gpu-partition gpu-activity-rtl cpu-activity-replay-launch cpu-rombanks-replay rom-bank-physical cpu-rom-v2-boundary cpu-gate-power gpu-gate-power; do
  if [ -e "$PB/$d" ]; then echo "HAVE $d"; ls "$PB/$d" | head -5; else echo "MISS $d"; fi
done
echo "== scripts exist?"
ls /home/h18/course/student-mini-v1-cpu-gpu/sources/scripts | grep -E 'activity_trace|gate_power|gatesim|rom_banks|rombanks|physical' | head -40
