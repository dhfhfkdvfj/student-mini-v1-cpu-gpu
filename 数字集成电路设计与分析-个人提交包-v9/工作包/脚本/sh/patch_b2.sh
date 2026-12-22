#!/bin/bash
set -e
cd /mnt/c/1/course-plan
python3 run/py/patch_report_b2.py
python3 run/py/build_report.py
ls -l run/report/report.html
grep -o '<section id="[^"]*"' run/report/report.html | wc -l
grep -o '<section id="b2"' run/report/report.html
grep -o 'href="#b2"' run/report/report.html
