#!/bin/bash
set -u
cd /mnt/c/1/student-mini-v1-cpu-gpu || exit 1
echo "== soc.py / actcache sv in package =="
ls -l integration/litex/soc.py sources/shared/rtl/p3_dma_operator_actcache.sv 2>&1 | head
find . -name 'soc.py' -not -path './build/*' 2>/dev/null | head -5
echo "== sha =="
find . -name 'soc.py' -not -path './build/*' 2>/dev/null | head -3 | xargs -r sha256sum
echo "== nano sessions =="
python3 - <<'PY'
import json
d = json.load(open('data/nano/sessions.json'))
for k, v in d.items():
    ss = v['sessions']
    print(k, 'count=', len(ss))
    for s in ss:
        print('  ', s['index'], s['domain'], repr(s['question']), '->', s['expected_tokens'], s.get('status'))
PY
