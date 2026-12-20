#!/usr/bin/env bash
S=/home/h18/course/student-mini-v1-cpu-gpu/sources
echo "== shared/rtl/p3_expert_row_b0.sv"
sed -n '1,60p' $S/shared/rtl/p3_expert_row_b0.sv
echo "== grep module"
grep -n '^module\|mode_dot\|input logic' $S/shared/rtl/p3_expert_row_b0.sv | head -40
echo "== build dir"
ls $S/build/ | head
find $S/build -maxdepth 2 -name '*p3*' -o -maxdepth 2 -name 'obj_dir' 2>/dev/null | head
