#!/bin/bash
cd /mnt/c/1/student-mini-v1-cpu-gpu || exit 1
echo "== README head"
head -30 README.md
echo
echo "== release.json"
python3 - <<'PY'
import json
d = json.load(open('release.json'))
print('keys:', list(d)[:30])
for k in list(d)[:10]:
    v = json.dumps(d[k], ensure_ascii=False)
    print(k, '=', v[:300])
PY
