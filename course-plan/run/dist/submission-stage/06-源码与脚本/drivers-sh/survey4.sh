#!/usr/bin/env bash
set -u
cd /home/h18/course/student-mini-v1-cpu-gpu/sources
echo "== functional-results refs =="
grep -rln 'functional-results\|functional_results' scripts/ tests/ 2>/dev/null | head
echo "== STUDENT_GPU refs =="
grep -rln 'STUDENT_GPU' scripts/ integration/ software/ tests/ 2>/dev/null | head -20
echo "== STUDENT_GPU_COMPLETE refs =="
grep -rn 'STUDENT_GPU_COMPLETE' . --include=* -l 2>/dev/null | head -20
echo "== student_mini_host.inc =="
cat integration/vortex/student_mini_host.inc
