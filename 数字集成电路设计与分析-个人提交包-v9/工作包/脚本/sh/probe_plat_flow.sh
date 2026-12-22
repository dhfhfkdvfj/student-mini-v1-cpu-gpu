#!/usr/bin/env bash
set -u
G=/home/h18/course/student-mini-v1-cpu-gpu
echo "=== boundary dir"
ls $G/sources/build/student-mini/gpu-macro-boundary/e2d3ee662a3315f360a078765af4b12671b4ff834fa0e3eb3064de690705aa7f | head -30
echo "=== gpu work"
ls $G/sources/build/student-mini/gpu/13df1469c4afe4af04124c496a45cfb79940a1b1312cade3c295aac27ed95dfc | head -30
echo "=== platform rtl script head"
ls $G/sources/grading_tools/ 2>/dev/null
sed -n '1,80p' $G/sources/grading_tools/run_gpu_platform_rtl.py 2>/dev/null || sed -n '1,80p' $G/sources/scripts/run_student_mini_gpu_platform_rtl.py 2>/dev/null
echo "=== task4 boundary"
ls $G/sources/build/student-mini/gpu-platform-rtl 2>/dev/null | head
for w in $G/sources/build/student-mini/gpu-platform-rtl/*; do echo "--- $w"; ls $w | head -20; break; done