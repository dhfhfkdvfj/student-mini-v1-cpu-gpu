#!/bin/bash
# Step 1 of the pow2 swap: rebuild the SoC with the pow2 P3 datapath and verify
# that the accelerator is still bit-exact on the 330 P3 records.
set -u
S=/home/h18/course/student-mini-v1-cpu-gpu/sources
OUT=/mnt/c/1/course-plan/run/logs
LOG=$OUT/pow2_build.log
SIMLOG=/mnt/c/1/course-plan/run/wp5-cpu/accel4-pow2.log
export COURSE_STUDENT_MINI_ACCELERATOR=1
export PATH=$S/.venv/bin:/mnt/d/open-soc-ai-vllm/vortex-tools/riscv32-gnu-toolchain/bin:$PATH

mkdir -p "$OUT"
echo "[$(date +%H:%M:%S)] BEGIN build sim.v with pow2 P3 datapath"
cd "$S" || exit 1
.venv/bin/python /mnt/c/1/course-plan/run/py/build_soc_actcache.py > "$LOG" 2>&1
rc=$?
echo "[$(date +%H:%M:%S)] build rc=$rc"
if [ $rc -ne 0 ]; then
  echo "BUILD_FAILED"; tail -40 "$LOG"; exit 1
fi
if ! grep -q 'SOC_GATEWARE_DONE' "$LOG"; then
  echo "GATEWARE_INCOMPLETE"; tail -40 "$LOG"; exit 1
fi
echo "[$(date +%H:%M:%S)] gateware done; sim.v=$(stat -c '%s %y' $S/build/student-mini/cpu-accel-soc/gateware/sim.v)"

pkill -f 'obj_dir/Vsi[m]' 2>/dev/null
sleep 1
cd "$S/build/student-mini/cpu-accel-soc/gateware" || exit 1
rm -f /tmp/accel4.log
( timeout 1500 ./obj_dir/Vsim > /tmp/accel4.log 2>&1 ) &
for i in $(seq 1 150); do
  sleep 10
  n=$(grep -c 'STUDENT_CPU ordinal' /tmp/accel4.log 2>/dev/null || echo 0)
  if [ "$n" -ge 1000 ]; then
    echo "[$(date +%H:%M:%S)] ordinal count=$n -> stop sim"
    break
  fi
done
pkill -f 'obj_dir/Vsi[m]' 2>/dev/null
sleep 2
cp -f /tmp/accel4.log "$SIMLOG" 2>/dev/null
grep -c 'STUDENT_CPU ordinal' /tmp/accel4.log 2>/dev/null | sed 's/^/ordinals=/'
grep -E 'ACCEL_SELECT|ACCEL_HANG' /tmp/accel4.log | head -3
echo "=== compare ==="
cd /mnt/c/1/course-plan || exit 1
python3 run/py/compare_platform_accel.py 2>&1 | tail -5
python3 - <<'PY'
import json
p = '/mnt/c/1/course-plan/run/wp5-cpu-integrated-accel.json'
d = json.load(open(p))
print('P3_BIT_EXACT', d.get('p3_bit_exact'), 'CYCLES', d.get('p3_cycles'))
if d.get('p3_bit_exact') == 330:
    print('POW2_STEP1_PASS')
else:
    print('POW2_STEP1_FAIL')
PY
echo "[$(date +%H:%M:%S)] END step1"
