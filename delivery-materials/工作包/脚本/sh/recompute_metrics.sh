#!/bin/bash
set -e
cd /mnt/c/1/course-plan/run
python3 py/checklist_metrics_v9.py
python3 py/show_d5.py
