#!/usr/bin/env bash
B=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/cpu-accel-soc
echo "debug-strings=$(strings "$B/software/bios/bios.bin" | grep -c ACCEL_DEBUG)"
echo "bios=$(ls -l --time-style=+%H:%M "$B/software/bios/bios.bin" | awk '{print $6,$7}')"
grep -c ACCEL_DEBUG /tmp/accel2.log 2>/dev/null || true
grep -m2 'ACCEL_DEBUG' /tmp/accel2.log 2>/dev/null | cut -c1-180
tail -1 /tmp/accel2.log | cut -c1-120
