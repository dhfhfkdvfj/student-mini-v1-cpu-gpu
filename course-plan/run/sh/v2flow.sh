#!/usr/bin/env bash
S=/home/h18/course/student-mini-v1-cpu-gpu/sources
grep -n 'soc\.py\|build_soc\|litex\|gateware\|bios' $S/scripts/run_student_mini_combined_cpu_v2.py | head -40
echo "=== tail of build invocation"
grep -n 'def build\|subprocess\|run(' $S/scripts/run_student_mini_combined_cpu_v2.py | head -30
