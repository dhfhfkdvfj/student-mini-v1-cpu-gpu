#!/usr/bin/env bash
set -uo pipefail
cd /mnt/c/1/course-plan
python3 run/py/patch_score_full.py
python3 run/py/build_report.py
python3 run/py/patch_report_gate.py
python3 run/py/score_project.py | head -4
echo "=== report sections ==="
grep -c '<section' run/report/report.html
grep -o 'id="[a-z]*"' run/report/report.html | sort -u | tr '\n' ' '
echo
echo "=== size ==="
ls -l run/report/report.html | awk '{print $5}'
grep -c '87.8' run/report/report.html
