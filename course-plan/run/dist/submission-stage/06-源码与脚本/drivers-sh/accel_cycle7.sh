#!/usr/bin/env bash
# Cycle 7: correct descriptor envelope + payload envelope for the P3 platform
# accelerator, then re-run the 1000-record platform image and compare.
set -u
S=/home/h18/course/student-mini-v1-cpu-gpu/sources
G=$S/build/student-mini/cpu-accel-soc/gateware
echo "== $(date +%H:%M:%S) accel cycle7 start (lock acquired)"
python3 /mnt/c/1/course-plan/run/py/patch_session_accel.py
cp -f /tmp/accel4.log /tmp/accel4.prev.log 2>/dev/null || true
cp -f /mnt/c/1/course-plan/run/wp5-cpu-integrated-accel.json \
      /mnt/c/1/course-plan/run/wp5-cpu-integrated-accel.prev.json 2>/dev/null || true
echo "== rebuild $(date +%H:%M:%S)"
bash /mnt/c/1/course-plan/run/sh/soc_rebuild_accel.sh > /tmp/rb7.log 2>&1
echo "rebuild_tail: $(tail -2 /tmp/rb7.log | tr '\n' ' ')"
echo "== sim $(date +%H:%M:%S)"
cd "$G" || exit 1
timeout 1200 ./obj_dir/Vsim > /tmp/accel4.log 2>&1
echo "sim_exit=$? $(date +%H:%M:%S) ordinals=$(grep -c 'STUDENT_CPU ordinal' /tmp/accel4.log)"
echo "== debug lines"
grep -m1 'ACCEL_DEBUG' /tmp/accel4.log | cut -c1-260
grep -m1 'ACCEL_DESC ' /tmp/accel4.log | cut -c1-320
grep -m1 'ACCEL_PAYLOAD' /tmp/accel4.log | cut -c1-320
grep -m1 'ACCEL_XCHECK' /tmp/accel4.log | cut -c1-220
grep -m1 'ACCEL_COHERENCE' /tmp/accel4.log | cut -c1-160
grep -m3 'ACCEL_FAIL' /tmp/accel4.log | cut -c1-160
grep -m1 'STUDENT_CPU_DMA_PROBE' /tmp/accel4.log | cut -c1-160
echo "== compare"
python3 /mnt/c/1/course-plan/run/py/compare_platform_accel.py 2>&1 | head -14
echo "== $(date +%H:%M:%S) accel cycle7 done"
