#!/bin/bash
# L7b2: CPU-platform 1000-record arm on cpu1000-soc (scalar kernel, no accel path).
#   arm os : upstream common.mak -Os (no extra flags)   -> logs/cpuonly-os.log
#   arm o2 : -O2 -finline-functions                     -> logs/cpuonly-o2.log
set -u
S=/home/h18/course/student-mini-v1-cpu-gpu/sources
OUT=/mnt/c/1/course-plan/run/logs
MK=$S/integration/litex/combined_mini_bios_v2/Makefile
G=$S/build/student-mini/cpu1000-soc/gateware
export PATH=$S/.venv/bin:/mnt/d/open-soc-ai-vllm/vortex-tools/riscv32-gnu-toolchain/bin:/usr/local/sbin:/usr/local/bin:/usr/sbin:/usr/bin:/sbin:/bin
unset COURSE_STUDENT_MINI_ACCELERATOR

set_flags () {
  python3 - "$MK" "$1" <<'PY'
import io, sys
p, target = sys.argv[1], sys.argv[2]
s = io.open(p, encoding='utf-8').read()
lines = [l for l in s.splitlines(True) if not l.startswith('CFLAGS += -O')]
if target == 'o2':
    lines.insert(1, 'CFLAGS += -O2 -finline-functions\n')
io.open(p, 'w', encoding='utf-8', newline='\n').write(''.join(lines))
print('FLAGS', target)
PY
}

run_arm () {
  tag="$1"
  log="$OUT/cpuonly-$tag.log"
  echo "[$(date +%H:%M:%S)] == arm $tag"
  set_flags "$tag" || return 1
  rm -f "$S"/build/student-mini/cpu1000-soc/software/bios/*.o \
        "$S"/build/student-mini/cpu1000-soc/software/bios/*.d \
        "$S"/build/student-mini/cpu1000-soc/software/bios/bios.elf \
        "$S"/build/student-mini/cpu1000-soc/software/bios/bios.bin \
        "$S"/build/student-mini/cpu1000-soc/software/bios/bios.elf.map
  cd "$S" || return 1
  timeout 1800 .venv/bin/python /mnt/c/1/course-plan/run/py/build_soc_cpu1000.py > "$OUT/cpuonly_${tag}_build.log" 2>&1
  if ! grep -q 'SOC_GATEWARE_DONE' "$OUT/cpuonly_${tag}_build.log"; then
    echo "BUILD_FAILED $tag"; tail -15 "$OUT/cpuonly_${tag}_build.log"; return 1
  fi
  echo "[$(date +%H:%M:%S)] build ok sim.v=$(stat -c '%s' $G/sim.v) bios.bin=$(stat -c '%s' $S/build/student-mini/cpu1000-soc/software/bios/bios.bin)"
  pkill -f 'obj_dir/Vsi[m]' 2>/dev/null
  sleep 1
  cd "$G" || return 1
  rm -f /tmp/cpu1000_$tag.log
  ( timeout 1800 ./obj_dir/Vsim > /tmp/cpu1000_$tag.log 2>&1 ) &
  for i in $(seq 1 180); do
    sleep 5
    n=$(grep -c 'STUDENT_CPU ordinal' /tmp/cpu1000_$tag.log 2>/dev/null || echo 0)
    if [ "$n" -ge 1000 ]; then break; fi
  done
  sleep 2
  pkill -f 'obj_dir/Vsi[m]' 2>/dev/null
  sleep 1
  cp -f /tmp/cpu1000_$tag.log "$log"
  echo "[$(date +%H:%M:%S)] arm $tag ordinals=$(grep -c 'STUDENT_CPU ordinal' "$log") bytes=$(stat -c '%s' "$log")"
}

echo "[$(date +%H:%M:%S)] BEGIN L7b2"
run_arm os || exit 1
run_arm o2 || exit 1
set_flags os
echo "[$(date +%H:%M:%S)] END L7b2"
