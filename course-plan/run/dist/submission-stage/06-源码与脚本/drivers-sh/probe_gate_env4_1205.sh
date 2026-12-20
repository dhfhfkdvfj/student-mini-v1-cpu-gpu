#!/usr/bin/env bash
set -u
for root in /mnt/c/1/student-mini-v1-cpu-gpu /home/h18/course/student-mini-v1-cpu-gpu /mnt/c/Users/27638/Downloads/student-mini-v1-cpu-gpu/student-mini-v1-cpu-gpu; do
  echo "=== $root"
  ls "$root/sources/grading/evidence/vortex-physical/macros" 2>&1 | head -20
  ls "$root/sources/build/student-mini/" 2>&1 | head -5
done
echo "=== find any .v under grading/evidence/vortex-physical"
find /home/h18/course/student-mini-v1-cpu-gpu -path '*vortex-physical*' -name '*.v*' 2>/dev/null | head -30
echo "=== openram models anywhere"
find /home/h18 /mnt/d /mnt/c/1 -maxdepth 6 -name 'vortex_sp_32x1024_w4.v' 2>/dev/null | head
echo "=== cpu1000 soc"
find /home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/cpu1000-soc -maxdepth 2 2>/dev/null | head -30
echo "=== build listing C:"
ls /mnt/c/1/student-mini-v1-cpu-gpu/sources/build/student-mini/ | head -40
