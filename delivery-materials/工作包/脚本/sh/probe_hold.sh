#!/usr/bin/env bash
cd /mnt/c/1/course-plan/run
echo "== HOLD json in run"
grep -rl '"HOLD"' --include='*.json' . 2>/dev/null | head -60
echo "== workpackage hold"
find /mnt/c/1/交付材料-v9/工作包 -name '*baseline-results*' -o -name '*candidate-results*' -o -name '*results-rerun*' | head -30
echo "== wp5-cpu"
ls -la wp5-cpu/ | head -20
echo "== root json"
ls -la *.json | head -40
