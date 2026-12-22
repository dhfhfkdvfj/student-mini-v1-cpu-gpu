#!/bin/bash
cd /mnt/c/1/course-plan/run
echo "== where 134,495,598 =="
grep -rln '134,495,598\|134495598' --include=*.py --include=*.html . | head
echo "== score_project gpu lines =="
grep -n 'gpu\|GPU\|小模型' py/score_project.py | head -20
echo "== report html gpu optimize =="
grep -n '134,495,598\|优化后格\|nano' report/report.html | head -10
