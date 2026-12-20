#!/usr/bin/env bash
# Accelerator cycle 9: helper with alias/cached recipe probing; rebuild BIOS and
# the simulator image, then stop the simulation as soon as the workload is done
# instead of waiting for the timeout.
set -u
G=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/cpu-accel-soc
LOG=/tmp/accel4.log
echo "== $(date +%H:%M:%S) cycle9 start"
pkill -f 'obj_dir/Vsim' 2>/dev/null
sleep 1
rm -f "$G/software/bios/student_mini_baseline_entry.o" \
      "$G/software/bios/student_mini_baseline_entry.d" \
      "$G/software/bios/bios.bin" "$G/software/bios/bios.elf"
touch /home/h18/course/student-mini-v1-cpu-gpu/sources/integration/litex/bios/student_mini_session.c \
      /home/h18/course/student-mini-v1-cpu-gpu/sources/integration/litex/bios/student_mini_accel.h
python3 /mnt/c/1/course-plan/run/py/patch_session_accel.py >/tmp/patch9.log 2>&1 || { echo "patch failed"; tail -5 /tmp/patch9.log; exit 1; }
echo "-- patch: $(grep -c 'student_mini_accelerator_execute' /home/h18/course/student-mini-v1-cpu-gpu/sources/integration/litex/bios/student_mini_session.c) call sites"
bash /mnt/c/1/course-plan/run/sh/soc_rebuild_accel.sh > /tmp/rb9.log 2>&1
rc=$?
echo "-- rebuild rc=$rc $(date +%H:%M:%S)"
strings -a "$G/software/bios/bios.bin" 2>/dev/null | grep -m1 'ACCEL_SELECT' || echo "!! ACCEL_SELECT absent from bios.bin"
cp -f "$LOG" /tmp/accel4.cycle8.log 2>/dev/null
cd "$G/gateware" || exit 1
( ./obj_dir/Vsim > "$LOG" 2>&1 ) &
sim=$!
t0=$(date +%s)
while kill -0 "$sim" 2>/dev/null; do
    sleep 10
    done_n=$(grep -c 'STUDENT_CPU ordinal' "$LOG" 2>/dev/null)
    now=$(date +%s)
    if [ "${done_n:-0}" -ge 1000 ] || [ $((now - t0)) -ge 1500 ]; then
        break
    fi
done
sleep 3
pkill -P "$sim" 2>/dev/null
kill "$sim" 2>/dev/null
sleep 2
pkill -f 'obj_dir/Vsim' 2>/dev/null
echo "-- sim stopped after $(( $(date +%s) - t0 ))s ordinals=$(grep -c 'STUDENT_CPU ordinal' "$LOG")"
echo "== debug"
grep -m2 'ACCEL_DEBUG' "$LOG" | cut -c1-200
grep -m1 'ACCEL_SELECT' "$LOG" | cut -c1-120
grep -m2 'ACCEL_XCHECK' "$LOG" | cut -c1-200
grep -m2 'ACCEL_HANG' "$LOG" | cut -c1-120
grep -m2 'ACCEL_DESC ' "$LOG" | cut -c1-200
echo "== compare"
python3 /mnt/c/1/course-plan/run/py/compare_platform_accel.py 2>&1 | head -10
python3 /mnt/c/1/course-plan/run/py/accel_diff_detail.py "$LOG" 2>&1 | head -14
echo "== $(date +%H:%M:%S) cycle9 done"
