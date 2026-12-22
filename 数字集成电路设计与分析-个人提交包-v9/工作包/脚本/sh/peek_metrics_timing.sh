#!/usr/bin/env bash
cd /mnt/c/1/course-plan/run
grep -rn 'first_token\|first_token_cycles\|per_token\|首 token\|session_cycles' py/checklist_metrics.py 2>/dev/null | head -30
echo === json
python3 - <<'EOF'
import json
d=json.load(open('/mnt/c/1/course-plan/run/dist/checklist_metrics.json'))
print(list(d.keys())[:30])
for k,v in d.items():
    if 'nano' in k.lower() or 'token' in k.lower():
        print(k, json.dumps(v, ensure_ascii=False)[:500])
EOF
echo === cpu nano doc
ls /mnt/c/1/course-plan/run/logs | grep -i 'nano' | head
