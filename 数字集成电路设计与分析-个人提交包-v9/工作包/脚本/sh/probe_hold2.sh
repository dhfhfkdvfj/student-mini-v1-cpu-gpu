#!/bin/bash
cd /mnt/c/1/course-plan/run || exit 1
echo "=== notes"
cat /mnt/c/1/student-mini-v1-cpu-gpu/.review_tmp/notes.txt 2>/dev/null
echo "=== review grep HOLD"
grep -n 'HOLD' /mnt/c/1/student-mini-v1-cpu-gpu/.review_tmp/report-v9.txt 2>/dev/null | head -20
echo "=== A2 files keys"
python3 - <<'PY'
import json
for p in ['dist/checklist_a2_rtl.json','dist/checklist_a2_rtl_arms.json']:
    d=json.load(open(p)); print(p, list(d.keys()))
    print(json.dumps(d,ensure_ascii=False)[:400])
PY
echo "=== grep HOLD in v9 self md"
grep -n 'HOLD\|baseline-results\|candidate-results' /mnt/c/1/course-plan/run/清单个人-自评-v9.md
echo "=== workpackage HOLD"
grep -rl '"HOLD"' /mnt/c/1/交付材料-v9/工作包 --include='*.json' | head -30
echo "=== all json in workpackage result cpu"
ls -la /mnt/c/1/交付材料-v9/工作包/结果/cpu/
echo "=== submission zip content 04 cpu files"
unzip -l /mnt/c/1/course-plan/run/dist/submission-final.zip | grep -E 'baseline-results|candidate-results|checklist_a2|A2|HOLD' | head -40
