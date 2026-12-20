#!/usr/bin/env bash
set -u
S=/home/h18/course/student-mini-v1-cpu-gpu/sources
P=/home/h18/course/student-mini-v1-cpu-gpu/physical/cpu
R=/mnt/c/1/course-plan/run
echo "======== scripts mentioning rom/bank/cpu physical"
ls "$S/scripts" | grep -iE 'cpu|rom|bank|physical' | head -80
echo "======== prepare_student_mini_cpu_rom_banks.py head"
sed -n '1,80p' "$S/scripts/prepare_student_mini_cpu_rom_banks.py"
echo "======== grep yosys/README in scripts"
grep -rn "yosys" "$S/scripts/prepare_student_mini_cpu_rom_banks.py" "$S/scripts/prepare_student_mini_cpu_rom_v2_boundary.py" 2>/dev/null | head -30
echo "======== run_student_mini_rom_bank_physical.py head"
sed -n '1,90p' "$S/scripts/run_student_mini_rom_bank_physical.py"
echo "======== bank-00 config"
cat "$P/rom-bank-00/config/config.mk"
echo "======== bank-00 logs list"
ls -la "$P/rom-bank-00/logs" 2>/dev/null | head -40
echo "======== wp5-cpu listing"
ls -la "$R/wp5-cpu" | head -60
echo "======== run/sh cpu scripts"
ls "$R/sh" | grep -iE 'cpu|l7' | head -60
