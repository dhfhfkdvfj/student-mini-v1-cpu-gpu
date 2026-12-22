#!/usr/bin/env bash
set -u
cd /mnt/c/1/course-plan
python3 - <<'EOF'
import json
for p in ['run/wp5-cpu/files.json','run/wp5-cpu-rerun.json']:
    d=json.load(open(p))
    print('==', p, type(d), list(d.keys())[:20] if isinstance(d,dict) else len(d))
    print(json.dumps(d, ensure_ascii=False)[:1200])
EOF
ls run/wp5-cpu | grep -i 'nano\|scalar\|build' | head -30
grep -rn 'wp5-cpu-nano12' run/sh run/py 2>/dev/null | head -10
