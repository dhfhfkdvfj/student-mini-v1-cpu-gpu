#!/usr/bin/env bash
cd /mnt/c/1/course-plan/run || exit 1
echo "=== json files with HOLD status (first 30)"
grep -rl '"status": "HOLD"' --include='*.json' . 2>/dev/null | head -30
grep -rl '"status":"HOLD"' --include='*.json' . 2>/dev/null | head -30
echo "=== baseline/candidate results"
ls -l baseline-results.json candidate-results.json wp5-cpu/results.json 2>/dev/null
echo "=== references in py"
grep -rn 'baseline-results\|candidate-results\|gpu-results-r2\|gpu-results.json' py/*.py | head -40
echo "=== contribution/doc references"
ls -l 贡献与引用.md 2>/dev/null
grep -rn '贡献与引用\|贡献' py/build_report.py | head -20
echo "=== build_report stale strings"
grep -n '仍缺\|门级 1000 题未做\|全芯片门级 1000 题未跑\|门级两格\|未做\|外部产物\|external' py/build_report.py | head -40
echo "=== report files"
ls -l report/report.html report/data.json dist/checklist_metrics.json dist/checklist_metrics_v9.json 2>/dev/null
