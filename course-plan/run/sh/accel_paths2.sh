#!/usr/bin/env bash
cd /home/h18/course/student-mini-v1-cpu-gpu/sources
echo "== combined_cpu_v2 accelerator mentions =="
grep -n 'accelerator\|accelerator-p3\|execution' scripts/run_student_mini_combined_cpu_v2.py | head -30
echo "== native_cpu accelerator mentions =="
grep -n 'accelerator\|execution' scripts/run_student_mini_native_cpu.py | head -30
echo "== student_mini_accelerator_case.py =="
sed -n '1,60p' scripts/student_mini_accelerator_case.py
