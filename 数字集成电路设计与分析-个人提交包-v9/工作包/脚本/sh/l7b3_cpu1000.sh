#!/bin/bash
# L7b3: CPU-platform 1000-record arm (cpu1000-soc, scalar kernel, no accel path).
# Optimisation level is patched in the shared native_nano_bios Makefile, which is
# included by combined_mini_bios_v2 and therefore has the last -O word.
#   arm os : no -O override  -> upstream common.mak -Os   -> logs/cpuonly-os.log
#   arm o2 : -O2 -finline-functions                        -> logs/cpuonly-o2.log
set -u
S=/home/h18/course/student-mini-v1-cpu-gpu/sources
OUT=/mnt/c/1/course-plan/run/logs
MK1=$S/integration/litex/native_nano_bios/Makefile
MK2=$S/integration/litex/combined_mini_bios_v2/Makefile
G=$S/build/student-mini/cpu1000-soc/gateware
export PATH=$S/.venv/bin:/mnt/d/open-soc-ai-vllm/vortex-tools/riscv32-gnu-toolchain/bin:/usr/local/sbin:/usr/local/bin:/usr/sbin:/usr/bin:/sbin:/bin
unset COURSE_STUDENT_MINI_ACCELERATOR

set_flags () {
  python3 - "$MK1" "$MK2" "$1" <<'PY'
import io, sys
p1, p2, target = sys.argv[1], sys.argv[2], sys.argv[3]
for p in (p1, p2):
    s = io.open(p, encoding='utf-8').read()
    lines = [l for l in s.splitlines(True) if not l.startswith('CFLAGS += -O')]
    io.open(p, 'w', encoding='utf-8', newline='\n').write(''.join(lines))
if target == 'o2':
    s = io.open(p1, encoding='utf-8').read()
    io.open(p1, 'w', encoding='utf-8', newline='\n').write(s + 'CFLAGS += -O2 -finline-functions\n')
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
  echo "[$(date +%H:%M:%S)] build ok bios.bin=$(stat -c '%s' $S/build/student-mini/cpu1000-soc/software/bios/bios.bin) sim.v=$(stat -c '%s' $G/sim.v)"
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

echo "[$(date +%H:%M:%S)] BEGIN L7b3"
run_arm os || exit 1
run_arm o2 || exit 1
echo "[$(date +%H:%M:%S)] restore -O3 for the accelerator arm"
python3 - "$MK1" <<'PY'
import io, sys
p = sys.argv[1]
s = io.open(p, encoding='utf-8').read()
if '-O3 -finline-functions' not in s:
    s = s + 'CFLAGS += -O3 -finline-functions -funroll-loops -fpeel-loops\n'
io.open(p, 'w', encoding='utf-8', newline='\n').write(s)
print('RESTORED_O3')
PY
echo "[$(date +%H:%M:%S)] END L7b3"
