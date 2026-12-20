#!/bin/bash
set -e
cd /mnt/c/1/course-plan
echo "=== checklist_metrics.py"
python3 run/py/checklist_metrics.py 2>&1 | tail -20
echo "=== checklist_metrics_v9.py"
python3 run/py/checklist_metrics_v9.py 2>&1 | tail -20
echo "=== doc_openq.py"
python3 run/py/doc_openq.py 2>&1 | tail -20
echo "=== doc_v9.py"
python3 run/py/doc_v9.py 2>&1 | tail -20
echo "=== check json"
python3 - <<'PY'
import json
m=json.load(open('/mnt/c/1/course-plan/run/dist/checklist_metrics.json'))
for k in ('A2_score','A2_coefficient','v9_note','self_score_v9'):
    print(k, m.get(k))
print('A3_2_openq', json.dumps(m.get('A3_2_openq'), ensure_ascii=False)[:600])
print('raw_ev', len(m.get('A2_inputs',{}).get('raw_evidence_sha256',{})))
PY
