#!/bin/bash
/home/h18/course/student-mini-v1-cpu-gpu/sources/.venv/bin/python - <<'EOF'
import json
d=json.load(open('/mnt/c/1/course-plan/run/wp5-cpu-nano12.json'))
for s in d['sessions']:
    print(s['index'], s['question'], s['image'].split('/')[-1][:8], 'exp=', s['expected_tokens'], 'prompt=', s.get('prompt_tokens'))
EOF
