#!/usr/bin/env bash
set -u
R=/mnt/c/1/course-plan/run
S=/home/h18/course/student-mini-v1-cpu-gpu/sources
echo "=== our run scripts referencing cpu1000/combined";
grep -rl 'cpu1000\|combined-cpu-v2\|combined_mini_bios' "$R/sh" "$R/py" 2>/dev/null | head -30
echo "=== rom banks prepare head";
sed -n '1,45p' "$S/scripts/prepare_student_mini_cpu_rom_banks.py"
echo "=== file head of run_student_mini_cpu_rombanks_replay.py 25-90";
sed -n '25,110p' "$S/scripts/run_student_mini_cpu_rombanks_replay.py"
echo "=== dfi failfast head";
sed -n '1,40p' "$S/scripts/run_student_mini_cpu_dfi_failfast.py" 2>/dev/null || ls "$S/scripts" | grep dfi
