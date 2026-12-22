#!/bin/bash
cd /mnt/c/1/course-plan/run
python3 - <<'EOF'
import json
for f in ['logs/ablation_ladder.json','wp5-cpu-attribution.json']:
    try:
        d=json.load(open(f))
    except Exception as e:
        print(f, 'ERR', e); continue
    print('=====', f, type(d))
    print(json.dumps(d, ensure_ascii=False)[:3000])
    print()
EOF
