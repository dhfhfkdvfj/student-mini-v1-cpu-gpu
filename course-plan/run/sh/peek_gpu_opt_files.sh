#!/bin/bash
cd /mnt/c/1/course-plan/run || exit 1
echo "== wp5-gpu-opt =="; ls -la wp5-gpu-opt 2>/dev/null | head -30
echo "== find gpu student_mini.cu =="
find /mnt/c/1/course-plan /home/h18/course/student-mini-v1-cpu-gpu/sources -name 'student_mini.cu' -path '*gpu*' 2>/dev/null | head -20
echo "== gpu-opt build dir =="
ls /home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/gpu-opt 2>/dev/null | head
echo "== which changed files in gpu-opt =="
grep -n 'student_mini.cu\|gpu-opt\|diff' /mnt/c/1/course-plan/run/py/*gpu*.py 2>/dev/null | grep -i 'diff\|patch' | head -20
echo "== gpu opt docs =="
ls /mnt/c/1/course-plan/run/*GPU* /mnt/c/1/course-plan/run/*gpu* 2>/dev/null | head -30
