#!/usr/bin/env bash
set -u
S=/home/h18/course/student-mini-v1-cpu-gpu/sources
echo "=== producer run CLI"
grep -n "add_argument\|add_parser\|def main\|phase\|ordinals\|shards\|work" $S/grading_tools/run_gpu_platform_rtl.py | sed -n '1,80p'
echo "=== macro model files"
find $S/grading/evidence/vortex-physical/macros -maxdepth 1 -type f | sort
find $S/build/openram -maxdepth 2 -name '*.v' | head
echo "=== module names in quadrants netlist"
for i in 0 1 2 3; do zcat $S/physical/gpu/vortex_physical_top_q$i/6_final.v.gz 2>/dev/null | grep -m2 -E '^module ' ; done
echo "=== top module"
zcat $S/physical/gpu/top/6_final.v.gz | grep -m2 -E '^module '
echo "=== gatesim engine source head"
sed -n '1,40p' $S/tools/gatesim/gatesim.cpp