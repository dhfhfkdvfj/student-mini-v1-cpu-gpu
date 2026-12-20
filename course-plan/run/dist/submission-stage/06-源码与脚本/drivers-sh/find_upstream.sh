#!/usr/bin/env bash
set -u
echo "== search CPU ROM boundary & physical works =="
for d in /home/h18 /home/soclab /mnt/c/Users/admin /mnt/c/1 /mnt/d /mnt/e; do
  [ -d "$d" ] || continue
  find "$d" -maxdepth 7 \( -name 'cpu-rom-v2-boundary' -o -name 'cpu-rom-banks-boundary' -o -name 'rom-bank-physical' -o -name 'cpu-top-physical-config' -o -name 'student_mini_cpu_rom_bank_00.v' \) 2>/dev/null | head -20
done
echo "== search for optimized cpu physical dirs =="
find /home/h18 /mnt/c/1 /mnt/d /mnt/e -maxdepth 8 -name '6_final.v.gz' 2>/dev/null | head -30
echo "== admin downloads =="
ls -la /mnt/c/Users/admin/Downloads 2>/dev/null | head
