#!/bin/bash
cd /mnt/c/1/course-plan/run || exit 1
echo "=== v9 HOLD lines"
grep -n 'HOLD\|baseline-results\|candidate-results\|a2_rtl\|checklist_a2' 清单个人-自评-v9.md | head -40
echo "=== v9 A2 section"
grep -n 'A2' 清单个人-自评-v9.md | head -30
echo "=== checklist metrics A2 keys"
python3 - <<'PY'
import json
m=json.load(open('/mnt/c/1/course-plan/run/dist/checklist_metrics.json'))
print([k for k in m if 'A2' in k or 'a2' in k])
print(json.dumps(m.get('A2_inputs'),ensure_ascii=False)[:2000])
PY
echo "=== a2 arms json"
head -c 1200 dist/checklist_a2_rtl_arms.json 2>/dev/null
echo
echo "=== checklist_a2_rtl.json"
head -c 800 dist/checklist_a2_rtl.json 2>/dev/null
echo
echo "=== files with a2 in name"
ls -la dist/*a2* 2>/dev/null
ls -la *a2* 2>/dev/null
echo "=== baseline-results status"
python3 - <<'PY'
import json
for p in ['baseline-results.json','candidate-results.json','baseline-results-rerun.json','candidate-results-2215.json','wp5-cpu/results.json']:
    try:
        d=json.load(open('/mnt/c/1/course-plan/run/'+p))
        print(p, d.get('status'), d.get('counts'), d.get('reason','')[:120], len(d.get('records',[])))
    except Exception as e: print(p,e)
PY
