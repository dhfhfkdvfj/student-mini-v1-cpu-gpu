#!/usr/bin/env bash
set -u
cd /mnt/c/1/course-plan/run
echo "=== checklist_metrics.py (first 120 lines)"
sed -n 1,120p py/checklist_metrics.py
echo "=== grep parsing funcs"
grep -nE 'def |golden|output_bits|selected' py/checklist_metrics.py | head -60
