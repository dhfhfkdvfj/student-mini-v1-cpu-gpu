#!/bin/bash
cd /mnt/c/1/course-plan/run
grep -n 'B1_HTML\|B3_HTML\|def _b1_section\|def _b3_section\|href="#b1"\|href="#b3"\|^def table' py/build_report.py
echo ----
sed -n '255,285p' py/build_report.py
echo ----
sed -n '355,375p' py/build_report.py
echo ----
sed -n '403,415p' py/build_report.py
echo ----
sed -n '450,462p' py/build_report.py
echo ----
sed -n '550,565p' py/build_report.py
