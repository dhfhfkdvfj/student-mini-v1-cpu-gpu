#!/bin/bash
set -u
RUN=/mnt/c/1/course-plan/run
cd "$RUN" || exit 1
python3 py/build_report.py 2>&1 | tail -3
python3 py/patch_report_gate.py 2>&1 | tail -3
echo "=== size"
ls -l report/report.html
echo "=== markers"
grep -c '83.8' report/report.html || true
grep -o '62,829,569' report/report.html | head -2
grep -o '+37.94%' report/report.html | head -2
grep -o '本机不可行' report/report.html | head -2
echo "=== sections"
grep -o '<section id="[a-z]*"' report/report.html | wc -l
grep -o '</section>' report/report.html | wc -l
