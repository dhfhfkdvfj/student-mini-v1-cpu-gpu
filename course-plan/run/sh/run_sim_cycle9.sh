#!/usr/bin/env bash
# Run the simulator with the freshly built image and stop it once the BIOS
# workload (1000 records) is finished.  Logs go to the Windows share so a WSL
# tmp cleanup cannot destroy them.
set -u
G=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/cpu-accel-soc
W=/mnt/c/1/course-plan/run/wp5-cpu
LOG=$W/accel4.log
pkill -f 'obj_dir/Vsi[m]' 2>/dev/null
sleep 1
cd "$G/gateware" || exit 1
( ./obj_dir/Vsim > "$LOG" 2>&1 ) &
sim=$!
t0=$(date +%s)
while kill -0 "$sim" 2>/dev/null; do
    sleep 10
    n=$(grep -c 'STUDENT_CPU ordinal' "$LOG" 2>/dev/null)
    now=$(date +%s)
    if [ "${n:-0}" -ge 1000 ] || [ $((now - t0)) -ge 1500 ]; then break; fi
done
sleep 3
kill "$sim" 2>/dev/null
pkill -f 'obj_dir/Vsi[m]' 2>/dev/null
echo "sim stopped after $(( $(date +%s) - t0 ))s ordinals=$(grep -c 'STUDENT_CPU ordinal' "$LOG")"
echo "== select/debug"
grep -m2 'ACCEL_SELECT' "$LOG" | cut -c1-100
grep -m1 'ACCEL_DEBUG' "$LOG" | cut -c1-220
grep -m1 'ACCEL_XCHECK' "$LOG" | cut -c1-220
grep -m1 'ACCEL_DESC ' "$LOG" | cut -c1-220
grep -m2 'ACCEL_HANG' "$LOG" | cut -c1-100
cp -f "$LOG" /tmp/accel4.log
echo "== compare"
python3 /mnt/c/1/course-plan/run/py/compare_platform_accel.py 2>&1 | head -8
python3 /mnt/c/1/course-plan/run/py/accel_diff_detail.py /tmp/accel4.log 2>&1 | head -12
echo "== done $(date +%H:%M:%S)"
