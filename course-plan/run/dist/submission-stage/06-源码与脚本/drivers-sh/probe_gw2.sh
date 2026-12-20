#!/bin/bash
set -u
S=/home/h18/course/student-mini-v1-cpu-gpu/sources
echo "=== gatesim main/args"
sed -n '470,620p' "$S/tools/gatesim/gatesim.cpp"
echo "=== cpu_port_trace.py"
cat "$S/scripts/student_mini_cpu_port_trace.py"
