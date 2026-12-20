#!/usr/bin/env bash
set -u
S=/home/h18/course/student-mini-v1-cpu-gpu/sources/scripts
G=/home/h18/course/student-mini-v1-cpu-gpu/sources/tests/rtl
TC=/home/h18/course/student-mini-v1-cpu-gpu/sources/tests
for f in $S/run_student_mini_cpu_dfi_failfast.py $S/run_student_mini_cpu_activity_trace.py; do
  echo "=== $f"
  sed -n '1,40p' "$f"
  echo "--- defs"
  grep -n '^def \|^    def \|argparse\|add_argument' "$f" | head -40
done
echo "=== tests/rtl files cpu"
ls "$G" | grep -i cpu
echo "=== cpu failfast main head"
ls -l "$TC"/rtl/*failfast* 2>/dev/null
sed -n '1,60p' "$TC/rtl/student_mini_cpu_failfast_main.cpp" 2>/dev/null
