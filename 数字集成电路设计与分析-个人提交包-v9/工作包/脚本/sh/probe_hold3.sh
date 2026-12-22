#!/bin/bash
cd /mnt/c/1/course-plan/run || exit 1
echo "=== docs mention HOLD"
grep -rn 'HOLD' --include='*.md' . 2>/dev/null | grep -v '_inbox\|submission-stage\|\.bak' | head -60
echo "=== report HOLD"
grep -n 'HOLD' report/report.html | head -20
echo "=== v8 A2 row"
grep -n 'A2.1\|A2 计算\|baseline-results' 清单个人-自评-v8.md | head -30
echo "=== submission stage README?"
ls dist/submission-stage 2>/dev/null
echo "=== check build_submission data list"
grep -n 'baseline-results\|candidate-results\|A2\|贡献与引用\|版本绑定' py/build_submission.py py/build_final_delivery.sh py/doc_v9.py py/checklist_metrics.py py/checklist_metrics_v9.py | head -60
echo "=== report paths full"
grep -o 'run/[A-Za-z0-9_./-]*' report/report.html | sort | uniq -c | sort -rn | head -60
