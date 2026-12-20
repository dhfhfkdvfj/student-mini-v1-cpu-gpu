#!/bin/bash
date +%H:%M:%S
S=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/cpu-accel-soc/gateware
echo "--- status:"; cat $S/n12_status.txt 2>/dev/null
echo "--- qattn result:"; grep -h 'FULLCHAIN_RESULT' /mnt/c/1/course-plan/run/logs/n12_fifo_max.log 2>/dev/null | head -3
echo "--- wave running:"; grep -h 'N12 WAVE' /mnt/c/1/course-plan/run/logs/n12_*.log 2>/dev/null | tail -2
echo "--- seg counts:"; for f in rne_min sat_int8 route_zero; do printf "%s: " $f; grep -ac 'STUDENT_CPU ordinal' /mnt/c/1/course-plan/run/logs/n12_$f.log 2>/dev/null; done
echo "--- audio running:"; pgrep -af 'Vsim|n12_' | cut -c1-70 | head -4
free -m | sed -n 2p
