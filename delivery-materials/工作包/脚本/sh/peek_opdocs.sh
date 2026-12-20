#!/bin/bash
cd /mnt/c/1/course-plan/run || exit 1
grep -rIn --include='*.md' -E '算子|p1|p2|p3' /home/h18/course/student-mini-v1-cpu-gpu/SOURCE* /home/h18/course/student-mini-v1-cpu-gpu/*.md /home/h18/course/student-mini-v1-cpu-gpu/docs 2>/dev/null | head -60
echo "=== report mentions"
grep -o '算子[^<，。；]*' report/report.html | head -20
echo "=== vectors sample"
head -1 /home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/vectors/vectors.jsonl 2>/dev/null | cut -c1-1500
