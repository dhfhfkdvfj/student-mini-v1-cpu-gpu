#!/usr/bin/env bash
set -e
cd /mnt/c/1/course-plan/run
python3 py/patch_docs_v4.py
python3 py/build_report.py 2>&1 | tail -5
ls -l report/report.html
