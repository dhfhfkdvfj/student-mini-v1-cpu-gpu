#!/usr/bin/env bash
cd /mnt/c/1/course-plan/run/py
sed -n '870,900p' build_report.py
echo ====
grep -n 'href="#c"\|C 理解' build_report.py | head
echo ====
grep -n 'nav' build_report.py | head
