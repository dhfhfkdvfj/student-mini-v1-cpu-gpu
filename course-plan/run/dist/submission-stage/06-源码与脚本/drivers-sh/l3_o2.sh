#!/bin/bash
# L3: rebuild the accel SoC BIOS at -O2 (upstream default was -Os), rerun the
# full 1000-record suite, verify bit-exactness and recompute the speedups.
set -u
S=/home/h18/course/student-mini-v1-cpu-gpu/sources
OUT=/mnt/c/1/course-plan/run/logs
BUILDLOG=$OUT/l3_o2_build.log
SIMLOG=/mnt/c/1/course-plan/run/wp5-cpu/accel5-o2.log
export COURSE_STUDENT_MINI_ACCELERATOR=1
export PATH=$S/.venv/bin:/mnt/d/open-soc-ai-vllm/vortex-tools/riscv32-gnu-toolchain/bin:$PATH

mkdir -p "$OUT"
echo "[$(date +%H:%M:%S)] BEGIN L3 build (-O2 BIOS)"
cd "$S" || exit 1
timeout 3600 .venv/bin/python /mnt/c/1/course-plan/run/py/build_soc_actcache.py > "$BUILDLOG" 2>&1
rc=$?
echo "[$(date +%H:%M:%S)] build rc=$rc"
if [ $rc -ne 0 ] || ! grep -q 'SOC_GATEWARE_DONE' "$BUILDLOG"; then
  echo "BUILD_FAILED"; tail -40 "$BUILDLOG"; exit 1
fi
echo "[$(date +%H:%M:%S)] gateware ok; bios.bin=$(stat -c '%s %y' $S/build/student-mini/cpu-accel-soc/software/bios/bios.bin 2>/dev/null)"
echo "[$(date +%H:%M:%S)] sim.v=$(stat -c '%s %y' $S/build/student-mini/cpu-accel-soc/gateware/sim.v)"

pkill -f 'obj_dir/Vsi[m]' 2>/dev/null
sleep 1
cd "$S/build/student-mini/cpu-accel-soc/gateware" || exit 1
rm -f /tmp/accel5.log
( timeout 3000 ./obj_dir/Vsim > /tmp/accel5.log 2>&1 ) &
for i in $(seq 1 280); do
  sleep 10
  n=$(grep -c 'STUDENT_CPU ordinal' /tmp/accel5.log 2>/dev/null || echo 0)
  if [ "$n" -ge 1000 ]; then
    echo "[$(date +%H:%M:%S)] ordinal count=$n -> stop sim"
    break
  fi
done
pkill -f 'obj_dir/Vsi[m]' 2>/dev/null
sleep 2
cp -f /tmp/accel5.log "$SIMLOG"
echo "ordinals=$(grep -c 'STUDENT_CPU ordinal' "$SIMLOG")"
grep -E 'ACCEL_SELECT|ACCEL_HANG' "$SIMLOG" | head -3

echo "=== bit-exactness (p1/p2/p3) ==="
cd /mnt/c/1/course-plan || exit 1
python3 run/py/compare_all_ops.py "$SIMLOG" 2>&1 | tail -8
echo "=== speedups vs baseline ==="
python3 run/py/score_speedup.py "$SIMLOG" 2>&1 | tail -12
echo "[$(date +%H:%M:%S)] END L3"
