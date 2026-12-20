#!/usr/bin/env bash
cd /home/h18/course/student-mini-v1-cpu-gpu/sources || exit 1
echo "=== sources list accelerator entries"
grep -n "accelerator" integration/litex/soc.py | sed -n '1,40p'
echo "=== find module accelerator_shell anywhere"
grep -rln "module accelerator_shell" . 2>/dev/null | head
echo "=== cpu runner build call"
grep -n "build_soc\|accelerator_hw\|execution" scripts/run_student_mini_combined_cpu_v2.py | head -20
