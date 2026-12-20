#!/usr/bin/env bash
set -u
S=/mnt/c/1/student-mini-v1-cpu-gpu/sources
echo "=== hardcoded external paths in scripts"
grep -Rno --include=*.py -E "/home/soclab[^\"' ]*|/mnt/c/Users/admin/Downloads/open-soc-ai-labs[^\"' ]*" "$S/scripts" | head -60
echo "=== counts per script"
grep -Rl --include=*.py -E "/home/soclab|/mnt/c/Users/admin/Downloads/open-soc-ai-labs" "$S/scripts"
echo "=== cpu_activity_trace head"
sed -n '1,120p' "$S/scripts/run_student_mini_cpu_activity_trace.py"
echo "=== gpu_activity_trace head"
sed -n '1,90p' "$S/scripts/run_student_mini_gpu_activity_trace.py"
