#!/bin/bash
# L3b: force a full BIOS recompile so the new -O2 CFLAGS actually apply to the
# hot kernels (operator_scalar.o / student_mini_*_entry.o were still -Os build
# artifacts because make does not track CFLAGS changes).
set -u
B=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/cpu-accel-soc/software/bios
echo "[$(date +%H:%M:%S)] stopping stale run"
pkill -f 'l3_o2[.]sh' 2>/dev/null
pkill -f 'obj_dir/Vsi[m]' 2>/dev/null
sleep 2
echo "[$(date +%H:%M:%S)] wiping bios objects in $B"
rm -f "$B"/*.o "$B"/*.d "$B"/bios.elf "$B"/bios.bin "$B"/bios.elf.map
ls "$B"/*.o 2>/dev/null | wc -l | sed 's/^/remaining_objects=/'
echo "[$(date +%H:%M:%S)] relaunching full build+run"
cd /mnt/c/1/course-plan || exit 1
nohup setsid bash run/sh/l3_o2.sh > run/logs/l3_o2b.out 2>&1 &
sleep 8
tail -5 run/logs/l3_o2b.out
