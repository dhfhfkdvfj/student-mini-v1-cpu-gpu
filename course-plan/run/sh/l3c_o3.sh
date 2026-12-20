#!/bin/bash
# L3c: try -O3 on the BIOS after -O2 already cleared the p1/p2 regressions
# (p1 0.9870, p2 1.0053, p3 4.3930 at -O2).  Same build+1000-record pipeline.
set -u
S=/home/h18/course/student-mini-v1-cpu-gpu/sources
B=$S/build/student-mini/cpu-accel-soc/software/bios
OUT=/mnt/c/1/course-plan/run/logs
BUILDLOG=$OUT/l3_o3_build.log
SIMLOG=/mnt/c/1/course-plan/run/wp5-cpu/accel6-o3.log
export COURSE_STUDENT_MINI_ACCELERATOR=1
export PATH=$S/.venv/bin:/mnt/d/open-soc-ai-vllm/vortex-tools/riscv32-gnu-toolchain/bin:$PATH

echo "[$(date +%H:%M:%S)] BEGIN L3c (-O3 BIOS)"
python3 /mnt/c/1/course-plan/run/py/patch_bios_o3.py
rm -f "$B"/*.o "$B"/*.d "$B"/bios.elf "$B"/bios.bin "$B"/bios.elf.map
cd "$S" || exit 1
timeout 3600 .venv/bin/python /mnt/c/1/course-plan/run/py/build_soc_actcache.py > "$BUILDLOG" 2>&1
rc=$?
echo "[$(date +%H:%M:%S)] build rc=$rc bios.bin=$(stat -c '%s' $B/bios.bin 2>/dev/null)"
if [ $rc -ne 0 ] || ! grep -q 'SOC_GATEWARE_DONE' "$BUILDLOG"; then
  echo "BUILD_FAILED"; tail -40 "$BUILDLOG"; exit 1
fi
pkill -f 'obj_dir/Vsi[m]' 2>/dev/null
sleep 1
cd "$S/build/student-mini/cpu-accel-soc/gateware" || exit 1
rm -f /tmp/accel6.log
( timeout 3000 ./obj_dir/Vsim > /tmp/accel6.log 2>&1 ) &
for i in $(seq 1 280); do
  sleep 10
  n=$(grep -c 'STUDENT_CPU ordinal' /tmp/accel6.log 2>/dev/null || echo 0)
  if [ "$n" -ge 1000 ]; then
    echo "[$(date +%H:%M:%S)] ordinal count=$n -> stop sim"
    break
  fi
done
pkill -f 'obj_dir/Vsi[m]' 2>/dev/null
sleep 2
cp -f /tmp/accel6.log "$SIMLOG"
echo "ordinals=$(grep -c 'STUDENT_CPU ordinal' "$SIMLOG")"
cd /mnt/c/1/course-plan || exit 1
echo "=== bit-exactness ==="
python3 run/py/compare_all_ops.py "$SIMLOG" 2>&1 | tail -6
echo "=== speedups ==="
python3 run/py/score_speedup.py "$SIMLOG" 2>&1 | tail -8
echo "[$(date +%H:%M:%S)] END L3c"
