#!/usr/bin/env bash
set -u
G=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/cpu-accel-soc/gateware
ls -l --time-style=+%H:%M "$G/sim_rom.init" "$G/obj_dir/Vsim"
cd "$G"
timeout 150 ./obj_dir/Vsim > /tmp/accel2.log 2>&1
grep -E "ACCEL_DEBUG|STUDENT_CPU_BEGIN" /tmp/accel2.log | cut -c1-220
grep -m2 "STUDENT_CPU ordinal" /tmp/accel2.log | cut -c1-220
echo "ordinals=$(grep -c 'STUDENT_CPU ordinal' /tmp/accel2.log)"
