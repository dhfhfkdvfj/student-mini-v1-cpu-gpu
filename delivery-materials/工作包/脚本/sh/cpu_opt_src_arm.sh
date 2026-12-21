#!/bin/bash
# L7e: CPU-platform 1000-record RTL arm with the CURRENT source
# (student_mini_scalar.c rne_shift optimisation) and upstream default flags (-Os).
set -u
S=/home/h18/course/student-mini-v1-cpu-gpu/sources
R="${CP_ROOT:-/mnt/c/1/course-plan}"
OUT=$R/run/logs
MK1=$S/integration/litex/native_nano_bios/Makefile
MK2=$S/integration/litex/combined_mini_bios_v2/Makefile
G=$S/build/student-mini/cpu1000-soc/gateware
export PATH=$S/.venv/bin:/usr/local/sbin:/usr/local/bin:/usr/sbin:/usr/bin:/sbin:/bin
unset COURSE_STUDENT_MINI_ACCELERATOR
cp "$MK1" /tmp/mk1.save
cp "$MK2" /tmp/mk2.save
python3 - "$MK1" "$MK2" <<'PY'
import io, sys
for p in sys.argv[1:]:
    s = io.open(p, encoding='utf-8').read()
    lines = [l for l in s.splitlines(True) if not l.startswith('CFLAGS += -O')]
    io.open(p, 'w', encoding='utf-8', newline='\n').write(''.join(lines))
print('FLAGS default (os)')
PY
rm -f "$S"/build/student-mini/cpu1000-soc/software/bios/*.o \
      "$S"/build/student-mini/cpu1000-soc/software/bios/*.d \
      "$S"/build/student-mini/cpu1000-soc/software/bios/bios.elf \
      "$S"/build/student-mini/cpu1000-soc/software/bios/bios.bin \
      "$S"/build/student-mini/cpu1000-soc/software/bios/bios.elf.map
cd "$S" || exit 1
echo "[$(date +%H:%M:%S)] build start"
timeout 1800 .venv/bin/python $R/run/py/build_soc_cpu1000.py > "$OUT/cpuonly_optsrc_build.log" 2>&1
if ! grep -q 'SOC_GATEWARE_DONE' "$OUT/cpuonly_optsrc_build.log"; then
  echo "BUILD_FAILED"; tail -15 "$OUT/cpuonly_optsrc_build.log"
  cp /tmp/mk1.save "$MK1"; cp /tmp/mk2.save "$MK2"
  exit 1
fi
echo "[$(date +%H:%M:%S)] build ok rom_words=$(wc -l < $G/sim_rom.init)"
cp -f "$G/sim_rom.init" "$OUT/rom_optsrc.init"
cd "$G" || exit 1
rm -f /tmp/cpu_opt_src.log
( timeout 1800 ./obj_dir/Vsim > /tmp/cpu_opt_src.log 2>&1 ) &
for i in $(seq 1 240); do
  sleep 5
  n=$(grep -c 'STUDENT_CPU ordinal' /tmp/cpu_opt_src.log 2>/dev/null || echo 0)
  if [ "$n" -ge 1000 ]; then break; fi
done
sleep 3
pkill -f 'obj_dir/Vsi[m]' 2>/dev/null
sleep 1
cp -f /tmp/cpu_opt_src.log "$OUT/cpuonly-opt-src.log"
echo "[$(date +%H:%M:%S)] sim done ordinals=$(grep -c 'STUDENT_CPU ordinal' "$OUT/cpuonly-opt-src.log")"
python3 "$R/run/py/cpu_arm_total.py" "$OUT/cpuonly-opt-src.log"
cp /tmp/mk1.save "$MK1"
cp /tmp/mk2.save "$MK2"
echo "OPTSRC_ARM_DONE"
