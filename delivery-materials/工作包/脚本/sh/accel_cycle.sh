#!/usr/bin/env bash
set -u
S=/home/h18/course/student-mini-v1-cpu-gpu/sources
B=$S/build/student-mini/cpu-accel-soc
echo "bios_before=$(stat -c '%y' $B/software/bios/bios.bin 2>/dev/null | cut -c12-16) accel_str=$(strings $B/software/bios/bios.bin 2>/dev/null | grep -c ACCEL_DEBUG)"
bash /mnt/c/1/course-plan/run/sh/soc_rebuild_accel.sh > /tmp/rb.log 2>&1
echo "rebuild_rc=$? $(tail -1 /tmp/rb.log)"
echo "bios_after=$(stat -c '%y' $B/software/bios/bios.bin | cut -c12-16) accel_str=$(strings $B/software/bios/bios.bin | grep -c ACCEL_DEBUG)"
cd $B/gateware
timeout 120 ./obj_dir/Vsim > /tmp/accel3.log 2>&1
grep -m3 'ACCEL_DEBUG' /tmp/accel3.log | cut -c1-200
echo "ordinals=$(grep -c 'STUDENT_CPU ordinal' /tmp/accel3.log)"
grep -m1 'STUDENT_CPU ordinal' /tmp/accel3.log | cut -c1-200
