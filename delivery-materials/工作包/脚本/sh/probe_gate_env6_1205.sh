#!/usr/bin/env bash
set -u
S=/home/h18/course/student-mini-v1-cpu-gpu/sources
echo "=== gatesim.py macro use"
grep -n -i "macro" "$S/scripts/student_mini_gatesim.py" | head -40
echo "=== gatesim.cpp macro strings"
grep -n -i "clk0\|wmask0\|dout1\|csb0\|macro" "$S/tools/gatesim/gatesim.cpp" | head -80
echo "=== compile_program around models"
sed -n '375,520p' "$S/scripts/student_mini_gatesim.py"
