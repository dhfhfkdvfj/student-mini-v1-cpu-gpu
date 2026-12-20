#!/bin/bash
# L7: CPU-platform arm — CPU-only SoC (no accelerator), -Os vs -O3 BIOS.
set -u
S=/home/h18/course/student-mini-v1-cpu-gpu/sources
B=$S/build/student-mini/cpu-only-soc/software/bios
MK=$S/integration/litex/native_nano_bios/Makefile
OUT=/mnt/c/1/course-plan/run/logs
export PATH=$S/.venv/bin:/mnt/d/open-soc-ai-vllm/vortex-tools/riscv32-gnu-toolchain/bin:$PATH
unset COURSE_STUDENT_MINI_ACCELERATOR

run_variant () {
  tag=$1
  log=/tmp/cpuonly_$tag.log
  blog=$OUT/cpuonly_${tag}_build.log
  rm -f "$B"/*.o "$B"/*.d "$B"/bios.elf "$B"/bios.bin "$B"/bios.elf.map
  echo "[$(date +%H:%M:%S)] build $tag"
  cd "$S" || exit 1
  timeout 3600 .venv/bin/python /mnt/c/1/course-plan/run/py/build_soc_cpu_only.py > "$blog" 2>&1
  rc=$?
  echo "[$(date +%H:%M:%S)] build $tag rc=$rc bios.bin=$(stat -c '%s' $B/bios.bin 2>/dev/null)"
  if [ $rc -ne 0 ] || ! grep -q 'SOC_GATEWARE_DONE' "$blog"; then
    echo "BUILD_FAILED $tag"; tail -30 "$blog"; return 1
  fi
  pkill -f 'obj_dir/Vsi[m]' 2>/dev/null
  sleep 1
  cd "$S/build/student-mini/cpu-only-soc/gateware" || exit 1
  rm -f "$log"
  ( timeout 2400 ./obj_dir/Vsim > "$log" 2>&1 ) &
  for i in $(seq 1 240); do
    sleep 5
    n=$(grep -c 'STUDENT_CPU ordinal' "$log" 2>/dev/null || echo 0)
    if [ "$n" -ge 1000 ]; then break; fi
  done
  pkill -f 'obj_dir/Vsi[m]' 2>/dev/null
  sleep 2
  cp -f "$log" "$OUT/cpuonly-$tag.log"
  echo "[$(date +%H:%M:%S)] $tag ordinals=$(grep -c 'STUDENT_CPU ordinal' $OUT/cpuonly-$tag.log) bytes=$(stat -c '%s' $OUT/cpuonly-$tag.log)"
}

echo "[$(date +%H:%M:%S)] BEGIN L7 (-O3 arm)"
grep -q 'CFLAGS += -O3' "$MK" || python3 /mnt/c/1/course-plan/run/py/patch_bios_o3.py
run_variant o3

echo "[$(date +%H:%M:%S)] BEGIN L7 (-Os arm)"
python3 - <<'PY'
import io
p = '/home/h18/course/student-mini-v1-cpu-gpu/sources/integration/litex/native_nano_bios/Makefile'
s = io.open(p, encoding='utf-8').read()
s = s.replace('CFLAGS += -O3 -finline-functions -funroll-loops -fpeel-loops\n', '')
s = s.replace('CFLAGS += -O2 -finline-functions -funroll-loops\n', '')
io.open(p, 'w', encoding='utf-8', newline='\n').write(s)
print('CFLAGS_O_REMOVED')
PY
run_variant os

cd /mnt/c/1/course-plan || exit 1
echo "=== compare vs baseline (score_speedup) ==="
python3 run/py/score_speedup.py run/logs/cpuonly-o3.log 2>&1 | tail -8
python3 run/py/score_speedup.py run/logs/cpuonly-os.log 2>&1 | tail -8
echo "=== bit exactness (o3) ==="
python3 run/py/compare_all_ops.py run/logs/cpuonly-o3.log 2>&1 | tail -4
echo "[$(date +%H:%M:%S)] END L7"
