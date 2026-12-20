#!/usr/bin/env bash
cd /mnt/c/1/course-plan/run || exit 1
python3 py/checklist_metrics.py > /tmp/cm.out 2>&1
tail -1 /tmp/cm.out
python3 - <<'EOF'
import json
m = json.load(open('/mnt/c/1/course-plan/run/dist/checklist_metrics.json'))
print(json.dumps(m.get('D_4_gpu'), ensure_ascii=False, indent=1))
print('keys:', list(m.keys()))
EOF
