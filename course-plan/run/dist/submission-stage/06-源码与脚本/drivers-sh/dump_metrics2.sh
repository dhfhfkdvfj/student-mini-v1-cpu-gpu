#!/usr/bin/env bash
set -u
cd /mnt/c/1/course-plan/run
echo "=== checklist_metrics.py 120-380"
sed -n 120,380p py/checklist_metrics.py
echo "=== a2_rtl_arms.py"
sed -n 1,140p py/a2_rtl_arms.py
