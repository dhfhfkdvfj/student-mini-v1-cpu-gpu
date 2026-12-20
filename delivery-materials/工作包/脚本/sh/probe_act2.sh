#!/usr/bin/env bash
set -u
S=/home/h18/course/student-mini-v1-cpu-gpu/sources
echo "=== gpu-activity-rtl works"
for d in $S/build/student-mini/gpu-activity-rtl/*; do
  echo "--- $d"
  ls -la "$d" | head -20
  echo "runs:"; find "$d" -maxdepth 2 -name 'runs' -exec ls {} \; 2>/dev/null | head
  for r in $(find "$d" -maxdepth 3 -type d -name 'runs' 2>/dev/null); do echo "RUNS $r:"; ls "$r" | head; for rr in $(ls "$r" | head -3); do echo "  $r/$rr:"; ls -la "$r/$rr" | head -12; done; done
done
echo "=== activity trace script usages"
grep -n "add_argument\|add_parser\|subparsers\|def main\|usage" $S/scripts/run_student_mini_gpu_activity_trace.py | head -60
echo "=== gatesim compile options"
/usr/bin/python3 $S/scripts/student_mini_gatesim.py compile --help 2>&1 | head -40
echo "=== gate power script paths/macros"
grep -n "def \|STD_LIB\|ROOT\|artifacts\|physical\|completion" $S/scripts/student_mini_gate_power.py | head -80