#!/usr/bin/env bash
S=/home/h18/course/student-mini-v1-cpu-gpu/sources
sed -n '30,80p' $S/scripts/run_student_mini_combined_cpu_v2.py
echo "=== build_soc signature"
grep -n 'def build_soc' -A12 $S/integration/litex/soc.py
echo "=== numeric args in build_soc"
grep -n 'numeric_accelerators\|candidate\|execution' $S/integration/litex/soc.py | sed -n '1,25p'
