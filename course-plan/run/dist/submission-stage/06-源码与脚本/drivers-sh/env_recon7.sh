#!/bin/bash
set -u
PKG=/home/h18/course/student-mini-v1-cpu-gpu
echo "== activity trace script"
cat "$PKG/sources/scripts/run_student_mini_gpu_activity_trace.py"
echo "== bridge/recorder files"
find "$PKG/sources" -maxdepth 5 \( -name '*fault_bridge*' -o -name '*trace*.sv' -o -name '*recorder*' \) -print 2>/dev/null
echo "== tests/rtl listing"
ls "$PKG/sources/tests/rtl" 2>/dev/null
echo "== physical gpu top netlist modules"
gzip -dc "$PKG/physical/gpu/top/6_final.v.gz" | grep -n '^module' | head -20
echo "== quadrant netlists"
for q in 0 1 2 3; do f="$PKG/physical/gpu/vortex_physical_top_q$q/6_final.v.gz"; ls -la "$f" 2>/dev/null; gzip -dc "$f" 2>/dev/null | grep -m3 '^module'; done
echo "== macro models"
ls -la "$PKG/sources/grading/evidence/vortex-physical/macros/" 2>/dev/null
echo "== gpu platform rtl records"
find "$PKG/sources/build/student-mini/gpu-platform-rtl" -maxdepth 3 -name 'record.json' | head -3
find "$PKG/sources/build/student-mini/gpu-platform-rtl" -maxdepth 2 -type d | head -30
