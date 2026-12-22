#!/bin/bash
# L7c: CPU-platform 1000-record arm with aggressive (bit-exact-safe) flags.
set -u
S=/home/h18/course/student-mini-v1-cpu-gpu/sources
OUT=/mnt/c/1/course-plan/run/logs
MK1=$S/integration/litex/native_nano_bios/Makefile
G=$S/build/student-mini/cpu1000-soc/gateware
export PATH=$S/.venv/bin:/mnt/d/open-soc-ai-vllm/vortex-tools/riscv32-gnu-toolchain/bin:/usr/local/sbin:/usr/local/bin:/usr/sbin:/usr/bin:/sbin:/bin
unset COURSE_STUDENT_MINI_ACCELERATOR
FLAGS="-O2 -finline-functions -funroll-loops -fpeel-loops -flto"

python3 - "$MK1" "$FLAGS" <<'PY'
import io, sys
p, flags = sys.argv[1], sys.argv[2]
s = io.open(p, encoding='utf-8').read()
lines = [l for l in s.splitlines(True) if not l.startswith('CFLAGS += -O')]
io.open(p, 'w', encoding='utf-8', newline='\n').write(''.join(lines) + 'CFLAGS += %s\n' % flags)
print('FLAGS', flags)
PY
rm -f "$S"/build/student-mini/cpu1000-soc/software/bios/*.o "$S"/build/student-mini/cpu1000-soc/software/bios/bios.elf "$S"/build/student-mini/cpu1000-soc/software/bios/bios.bin
cd "$S" || exit 1
timeout 1800 .venv/bin/python /mnt/c/1/course-plan/run/py/build_soc_cpu1000.py > "$OUT/cpuonly_o2b_build.log" 2>&1
grep -q 'SOC_GATEWARE_DONE' "$OUT/cpuonly_o2b_build.log" || { echo BUILD_FAILED; tail -20 "$OUT/cpuonly_o2b_build.log"; exit 1; }
echo "[$(date +%H:%M:%S)] build ok bios.bin=$(stat -c '%s' $S/build/student-mini/cpu1000-soc/software/bios/bios.bin)"
pkill -f 'obj_dir/Vsi[m]' 2>/dev/null; sleep 1
cd "$G" || exit 1
rm -f /tmp/cpu1000_o2b.log
( timeout 1800 ./obj_dir/Vsim > /tmp/cpu1000_o2b.log 2>&1 ) &
for i in $(seq 1 180); do sleep 5; n=$(grep -c 'STUDENT_CPU ordinal' /tmp/cpu1000_o2b.log 2>/dev/null || echo 0); if [ "$n" -ge 1000 ]; then break; fi; done
sleep 2; pkill -f 'obj_dir/Vsi[m]' 2>/dev/null; sleep 1
cp -f /tmp/cpu1000_o2b.log "$OUT/cpuonly-o2b.log"
echo "[$(date +%H:%M:%S)] arm o2b ordinals=$(grep -c 'STUDENT_CPU ordinal' "$OUT/cpuonly-o2b.log")"
python3 - "$MK1" <<'PY'
import io, sys
p = sys.argv[1]
s = io.open(p, encoding='utf-8').read()
lines = [l for l in s.splitlines(True) if not l.startswith('CFLAGS += -O')]
io.open(p, 'w', encoding='utf-8', newline='\n').write(''.join(lines) + 'CFLAGS += -O3 -finline-functions -funroll-loops -fpeel-loops\n')
print('RESTORED_O3')
PY
