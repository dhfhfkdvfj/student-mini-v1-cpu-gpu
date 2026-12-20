#!/usr/bin/env bash
set -u
G=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/cpu-accel-soc/gateware
ls -l --time-style=+%H:%M $G/sim_rom.init $G/sim.v $G/obj_dir/Vsim $G/../software/bios/bios.bin
echo "=== run"
cd $G
timeout 2400 ./obj_dir/Vsim > /mnt/c/1/course-plan/run/logs/platform-accel-vsim.log 2>&1
echo "rc=$?"
grep -c 'STUDENT_CPU ordinal' /mnt/c/1/course-plan/run/logs/platform-accel-vsim.log
tail -3 /mnt/c/1/course-plan/run/logs/platform-accel-vsim.log
