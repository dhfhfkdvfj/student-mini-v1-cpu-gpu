#!/usr/bin/env bash
set -u
echo "== run root"
ls /mnt/c/1/course-plan/run | head -80
echo "== docs with self/feas/gate"
ls -la /mnt/c/1/course-plan/run | grep -i -E '自评|可行|gate|netlist|环境' || true
echo "== package copies"
ls -d /mnt/c/1/student-mini-v1-cpu-gpu 2>&1
ls -d /home/h18/course/student-mini-v1-cpu-gpu 2>&1
ls /mnt/c/1/student-mini-v1-cpu-gpu/sources/tools/gatesim 2>&1 | head
echo "== symlinks"
ls -ld /home/soclab 2>&1
ls -ld /mnt/c/Users/admin 2>&1
ls -ld /mnt/e/open-soc-ai-labs-temp 2>&1
df -h / /mnt/c /mnt/d 2>&1 | tail -5
