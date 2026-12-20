#!/bin/bash
cd /mnt/c/1/course-plan/run
echo "== patch scripts =="
ls -1 py/patch_report*.py
echo "== which rebuild chains exist =="
grep -l 'patch_report' sh/*.sh | head
echo "== patch_report_gpu_opt targets =="
grep -n 'build_report.py\|report.html\|open(' py/patch_report_gpu_opt.py | head -12
