#!/bin/bash
# Trial: run the CPU-platform SoC for N seconds, report throughput and sample output.
set -u
G=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/cpu1000-soc/gateware
secs="${1:-120}"
pkill -f 'obj_dir/Vsi[m]' 2>/dev/null
sleep 1
cd "$G" || exit 1
rm -f /tmp/cpu1000_trial.log
( timeout "$secs" ./obj_dir/Vsim > /tmp/cpu1000_trial.log 2>&1 ) &
sleep "$secs"
pkill -f 'obj_dir/Vsi[m]' 2>/dev/null
sleep 1
echo "ordinals=$(grep -c 'STUDENT_CPU ordinal' /tmp/cpu1000_trial.log)"
echo "bytes=$(stat -c '%s' /tmp/cpu1000_trial.log)"
grep -m2 'STUDENT_CPU ordinal' /tmp/cpu1000_trial.log
grep -c 'ACCEL_SELECT' /tmp/cpu1000_trial.log
grep -m2 'STUDENT_CPU_BEGIN\|STUDENT_CPU_DMA_PROBE' /tmp/cpu1000_trial.log
