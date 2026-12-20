#!/usr/bin/env bash
cd /mnt/c/1/course-plan/run/wp3-p3 || exit 1
python3 - <<'EOF'
import json, os, sys
sys.path.insert(0, '.')
import p3_pack
recs = [json.loads(l) for l in open('vectors.jsonl')]
p3 = [r for r in recs if r['case']['operator'] == 'p3']
r = p3[0]
os.makedirs('/tmp/case0', exist_ok=True)
p3_pack.pack(r, '/tmp/case0')
print('packed', r['case']['id'])
EOF
cd /tmp/case0 && /mnt/c/1/course-plan/run/wp3-p3/obj_cache/tb_cache . 2>/dev/null | head -3
