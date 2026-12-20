#!/bin/bash
cd /mnt/c/1/course-plan/run
echo "== rubric text =="
grep -n '小模型' report/report.html | head -12
echo "== rubric source =="
ls /mnt/c/1/course-plan/*.md | head
grep -rn '小模型' /mnt/c/1/course-plan/*.md 2>/dev/null | head -6
