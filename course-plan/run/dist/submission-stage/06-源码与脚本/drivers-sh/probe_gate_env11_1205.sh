#!/usr/bin/env bash
set -u
S=/home/h18/course/student-mini-v1-cpu-gpu/sources
echo "=== macro_shape";
grep -n 'def macro_shape' -A 30 "$S/scripts/student_mini_gatesim.py"
echo "=== place macro";
sed -n '435,470p' "$S/scripts/student_mini_gatesim.py"
echo "=== gatesim.cpp program read";
sed -n '255,285p' "$S/tools/gatesim/gatesim.cpp"
echo "=== gatesim.cpp around 165-180";
sed -n '165,180p' "$S/tools/gatesim/gatesim.cpp"
