#!/usr/bin/env bash
set -eu
python3 /mnt/c/1/course-plan/run/py/patch_session_accel.py
echo "--- session.c call site"
sed -n '44,72p' /home/h18/course/student-mini-v1-cpu-gpu/sources/integration/litex/bios/student_mini_session.c
echo "--- primitive-bearing p3 vectors"
python3 - <<'PY'
import json, pathlib
rows = [json.loads(l) for l in pathlib.Path('/mnt/c/1/course-plan/run/wp3-p3/vectors.jsonl').read_text().splitlines() if l.strip()]
p3 = [r for r in rows if r.get('operator') == 'p3']
recs = [r for r in p3 if 'record' in r]
print('p3 vectors:', len(p3), 'with record payload:', len(recs))
prim = 0
for r in recs:
    words = r['record'] if isinstance(r['record'], list) else None
    if words is None:
        import base64
        raw = base64.b64decode(r['record'])
        words = [int.from_bytes(raw[4*i:4*i+4], 'little') for i in range(32)]
    if len(words) > 25 and words[25]:
        prim += 1
print('p3 vectors with word25!=0:', prim)
print('sample words0..4:', [hex(w) for w in words[:5]], 'w8,w9,w14:', hex(words[8]), hex(words[9]), hex(words[14]))
PY
