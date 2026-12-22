#!/bin/bash
# L7b: CPU-platform 1000-record arm, no accelerator, two BIOS optimisation levels.
#   arm 1: baseline (upstream common.mak -Os, no extra flags)
#   arm 2: -O2 -finline-functions
# Produces run/logs/cpuonly-os.log and run/logs/cpuonly-o2.log (1000 records each).
set -u
S=/home/h18/course/student-mini-v1-cpu-gpu/sources
OUT=/mnt/c/1/course-plan/run/logs
MK=$S/integration/litex/combined_mini_bios_v2/Makefile
export PATH=$S/.venv/bin:/mnt/d/open-soc-ai-vllm/vortex-tools/riscv32-gnu-toolchain/bin:$PATH
unset COURSE_STUDENT_MINI_ACCELERATOR

set_flags () {
  target="$1"   # os | o2
  python3 - "$MK" "$target" <<'PY'
import io, sys
p, target = sys.argv[1], sys.argv[2]
s = io.open(p, encoding='utf-8').read()
lines = [l for l in s.splitlines(True) if not l.startswith('CFLAGS += -O')]
if target == 'o2':
    lines.insert(1, 'CFLAGS += -O2 -finline-functions\n')
io.open(p, 'w', encoding='utf-8', newline='\n').write(''.join(lines))
print('FLAGS', target, 'lines=%d' % len(lines))
PY
}

run_arm () {
  tag="$1"
  log="$OUT/cpuonly-$tag.log"
  build="$OUT/cpuonly_${tag}_build.log"
  echo "[$(date +%H:%M:%S)] == arm $tag build"
  cd "$S" || exit 1
  timeout 3600 .venv/bin/python /mnt/c/1/course-plan/run/py/build_soc_cpu_only.py > "$build" 2>&1
  rc=$?
  if [ $rc -ne 0 ] || ! grep -q 'SOC_GATEWARE_DONE' "$build"; then
    echo "BUILD_FAILED $tag rc=$rc"; tail -25 "$build"; return 1
  fi
  echo "[$(date +%H:%M:%S)] arm $tag build rc=0 sim.v=$(stat -c '%s' $S/build/student-mini/cpu-only-soc/gateware/sim.v)"
  pkill -f 'obj_dir/Vsi[m]' 2>/dev/null
  sleep 1
  cd "$S/build/student-mini/cpu-only-soc/gateware" || return 1
  rm -f /tmp/cpuonly_$tag.log
  ( timeout 7200 ./obj_dir/Vsim > /tmp/cpuonly_$tag.log 2>&1 ) &
  for i in $(seq 1 360); do
    sleep 10
    n=$(grep -c 'STUDENT_CPU ordinal' /tmp/cpuonly_$tag.log 2>/dev/null || echo 0)
    if [ "$n" -ge 1000 ]; then echo "[$(date +%H:%M:%S)] ordinals=$n -> stop"; break; fi
  done
  pkill -f 'obj_dir/Vsi[m]' 2>/dev/null
  sleep 2
  cp -f /tmp/cpuonly_$tag.log "$log"
  echo "[$(date +%H:%M:%S)] arm $tag log=$(stat -c '%s' "$log") ordinals=$(grep -c 'STUDENT_CPU ordinal' "$log")"
}

echo "[$(date +%H:%M:%S)] BEGIN L7b"
set_flags os
run_arm os || exit 1
set_flags o2
run_arm o2 || exit 1
set_flags os
echo "[$(date +%H:%M:%S)] END L7b"
