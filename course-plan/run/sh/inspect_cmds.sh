#!/usr/bin/env bash
set -u
cd /home/h18/course/student-mini-v1-cpu-gpu/sources || exit 3
echo "== logs available =="
ls -la build/student-mini/*.log 2>/dev/null | head
echo "== head of wp5 logs =="
head -20 build/student-mini/wp5-assemble.log 2>/dev/null
echo "===="
head -12 build/student-mini/console-v4b.log 2>/dev/null
echo "== python scripts args =="
grep -n "add_argument" scripts/export_student_mini_input.py | head -20
echo "----"
grep -n "add_argument" scripts/run_student_mini_combined_cpu_v2.py | head -30
echo "----"
grep -n "add_argument" scripts/assemble_student_mini_combined_cpu_results.py | head -20
echo "== data link =="
ls -ld data 2>/dev/null; ls data 2>/dev/null | head
