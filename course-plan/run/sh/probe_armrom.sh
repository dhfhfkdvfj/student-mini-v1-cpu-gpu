#!/bin/bash
set -u
R=/mnt/c/1/course-plan/run
S=/home/h18/course/student-mini-v1-cpu-gpu/sources
echo "== build logs sizes"
for t in os o2 o2b; do
  echo "--- $t"
  grep -E "bios.bin|sim_rom|words|SOFTWARE|BUILD|bios\.elf" "$R/logs/cpuonly_${t}_build.log" 2>/dev/null | tail -5
done
echo "== current sim_rom.init"
wc -l "$S/build/student-mini/cpu1000-soc/gateware/sim_rom.init"
ls -l "$S/build/student-mini/cpu1000-soc/gateware/sim_rom.init"
echo "== combined-cpu-v2 rom"
ls -d "$S"/build/student-mini/combined-cpu-v2/*/ 2>/dev/null | head -3
for f in "$S"/build/student-mini/combined-cpu-v2/*/soc/gateware/sim_rom.init; do [ -f "$f" ] && { wc -l "$f"; ls -l "$f"; }; done
echo "== build_soc_cpu1000.py"
sed -n '1,80p' "$R/py/build_soc_cpu1000.py"
echo "== combined_mini_bios_v2 sources"
ls -l "$S"/integration/litex/combined_mini_bios_v2/
echo "== grep scalar"
grep -rn "student_mini_scalar" "$S"/integration/litex/combined_mini_bios_v2/ 2>/dev/null | head
echo "== native_nano_bios Makefile"
sed -n '1,40p' "$S"/integration/litex/native_nano_bios/Makefile
