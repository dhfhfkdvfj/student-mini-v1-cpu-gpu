#!/bin/bash
set -e
cd /mnt/c/1/course-plan/run
python3 py/doc_v9.py
python3 py/doc_repro_v9.py
python3 py/build_report.py
python3 py/check_report_v10.py
