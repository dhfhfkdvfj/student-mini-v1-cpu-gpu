#!/usr/bin/env bash
set -u
S=/home/h18/course/student-mini-v1-cpu-gpu
for f in prepare_student_mini_cpu_rom_banks.py run_student_mini_cpu_rombanks_replay.py run_student_mini_cpu_activity_trace.py run_student_mini_platform_physical.py prepare_student_mini_cpu_top_physical.py run_student_mini_rom_bank_physical.py run_student_mini_cpu_rom_replay.py; do
  echo "===== $f ====="
  if [ -f "$S/sources/scripts/$f" ]; then
    sed -n '1,22p' "$S/sources/scripts/$f"
    echo "--- args ---"
    grep -n "add_argument" "$S/sources/scripts/$f" | head -20
  else
    echo "(missing)"; ls "$S/sources/scripts" | grep -i "rom_bank\|rombank\|rom-bank" | head
  fi
done
echo "== loader bin sizes =="
ls -la "$S/sources/build/student-mini/combined-cpu-v2"/*/loader.bin "$S/sources/build/student-mini/combined-cpu-v2"/*/inputs.json 2>/dev/null
echo "== combined_mini_bios_v2 files =="
ls "$S/sources/integration/litex/combined_mini_bios_v2" 2>/dev/null
echo "== grep scalar.c usage =="
grep -rn "student_mini_scalar" "$S/sources/integration/litex/combined_mini_bios_v2" "$S/sources/software" 2>/dev/null | head -20
