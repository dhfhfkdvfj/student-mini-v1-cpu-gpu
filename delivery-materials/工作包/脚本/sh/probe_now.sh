#!/bin/bash
cd /mnt/c/1/course-plan/run || exit 1
echo "=== HOLD json"
grep -rl '"status": "HOLD"' --include='*.json' . 2>/dev/null | head -40
echo "=== refs in builders"
grep -n 'HOLD\|baseline-results\|candidate-results' py/build_report.py py/checklist_metrics.py py/doc_v9.py 2>/dev/null | head -60
echo "=== report D5 lines"
grep -n 'D\.5\|代价\|变慢\|slow\|面积' report/report.html | head -60
echo "=== report stale"
grep -n '仍缺\|门级 1000 题未做\|全芯片门级\|门级.*未跑\|L6' report/report.html | head -40
echo "=== workpackage oneclick"
sed -n '1,60p' /mnt/c/1/交付材料-v9/工作包/一键复现/oneclick-repro.sh 2>/dev/null | head -60
echo "=== final delivery layout"
ls -la /mnt/c/1/course-plan/最终交付 2>/dev/null | head
ls -la /mnt/c/1/交付材料-v9 2>/dev/null | head -20
