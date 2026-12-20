#!/usr/bin/env bash
set -u
RUN=/mnt/c/1/course-plan/run
cd "$RUN" || exit 1
/usr/bin/python3 py/build_report.py 2>&1 | tail -4
echo "=== size"
ls -l report/report.html
echo "=== markers"
grep -o '93\.7' report/report.html | head -3
grep -o '10\.0（严格 5\.0）' report/report.html | head -2
grep -o '137,778,868' report/report.html | head -2
grep -o '25 章' report/report.html | head -2
echo "=== sections"
grep -o '<section id="' report/report.html | wc -l
grep -o '</section>' report/report.html | wc -l
