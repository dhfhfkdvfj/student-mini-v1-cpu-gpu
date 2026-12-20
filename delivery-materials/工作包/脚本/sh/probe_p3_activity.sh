#!/bin/bash
P=/home/h18/course/student-mini-v1-cpu-gpu
echo "== power samples =="
ls -l $P/power/gpu/p3-seed09/ 2>/dev/null | head
echo "== p3 activity tracer head =="
sed -n '1,45p' $P/sources/scripts/run_student_mini_p3_activity.py
echo
echo "== does any saif exist in package =="
find $P -name '*.saif*' 2>/dev/null | head -10
find $P -name '*.vcd' 2>/dev/null | head -10
