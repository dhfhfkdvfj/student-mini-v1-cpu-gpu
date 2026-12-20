#!/usr/bin/env bash
set -u
cd /home/h18/course/student-mini-v1-cpu-gpu/sources
echo "== scalar source size / functions =="
wc -l software/student_mini_scalar.c software/operator_scalar.c software/include/*.h 2>/dev/null
grep -n "^[a-zA-Z].*(" software/student_mini_scalar.c | head -40
echo "== p3 related =="
grep -n "p3\|w8a8\|quant" software/student_mini_scalar.c | head -40
echo "== vortex build dir =="
ls /mnt/d/open-soc-ai-labs-vortex/build 2>/dev/null | head
du -sh /mnt/d/open-soc-ai-labs-vortex/build 2>/dev/null
echo "== vortex ci scripts =="
ls /mnt/d/open-soc-ai-labs-vortex/ci | head -20
