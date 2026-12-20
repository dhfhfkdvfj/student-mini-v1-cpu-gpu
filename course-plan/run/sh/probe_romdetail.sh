#!/bin/bash
S=/home/h18/course/student-mini-v1-cpu-gpu/sources
echo "== sim_rom.init head/tail"
head -5 "$S/build/student-mini/cpu1000-soc/gateware/sim_rom.init"
tail -3 "$S/build/student-mini/cpu1000-soc/gateware/sim_rom.init"
grep -c -v '^00000000$' "$S/build/student-mini/cpu1000-soc/gateware/sim_rom.init"
echo "== other builds sim_rom.init"
for d in combined-cpu-v2 cpu-accel-soc native-cpu; do
  f=$(find "$S/build/student-mini/$d" -name sim_rom.init 2>/dev/null | head -1)
  if [ -n "$f" ]; then echo "$d: $(wc -l < "$f") lines ($f)"; fi
done
echo "== rom banks script key lines"
grep -n -E '512|12558|BANK|WORDS|rom' "$S/scripts/prepare_student_mini_cpu_rom_banks.py" | head -60
echo "== combined_mini_bios_v2 Makefile"
cat "$S/integration/litex/combined_mini_bios_v2/Makefile"
