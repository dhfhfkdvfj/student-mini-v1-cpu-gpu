#!/usr/bin/env bash
set -e
cd /mnt/c/1/course-plan/run
python3 py/patch_report_gnano.py
python3 py/build_report.py
ls -l report/report.html
grep -c 'GPU 平台（Vortex RT-RTL' report/report.html || true
