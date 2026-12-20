set -e
C=/mnt/c/1/student-mini-v1-cpu-gpu
echo "== counts"
wc -l $C/data/records/cpu.jsonl $C/data/records/gpu.jsonl
echo "== gpu sample keys"
python3 - <<'PY'
import json
p='/mnt/c/1/student-mini-v1-cpu-gpu/data/records/gpu.jsonl'
rows=[json.loads(l) for l in open(p)]
print('rows',len(rows))
print('row0 keys',list(rows[0]))
s=json.dumps(rows[0],ensure_ascii=False)[:900]
print(s)
# dma-error case
for r in rows:
    cid=r.get('case_id') or r.get('case')
    if cid and 'MINI-30' in str(cid):
        print('== MINI-30 row', {k:r.get(k) for k in ('case_id','case','seed','operator','status') if k in r})
        obs=r.get('observation') or {}
        print('obs keys',list(obs))
        print(json.dumps({k:obs.get(k) for k in obs if k in ('status','device_fault','actual_status','actual_bits','selected','prng')},ensure_ascii=False)[:500])
        print('comparison', json.dumps(r.get('comparison'),ensure_ascii=False)[:400])
        break
# status summary
from collections import Counter
c=Counter((r.get('status') or '') for r in rows)
print('status',c)
PY
echo "== nano sessions"
python3 - <<'PY'
import json
p='/mnt/c/1/student-mini-v1-cpu-gpu/data/nano/sessions.json'
d=json.load(open(p))
print(type(d), list(d)[:20] if isinstance(d,dict) else len(d))
s=json.dumps(d,ensure_ascii=False)
print(s[:1500])
PY
echo "== build-clean resources"
python3 - <<'PY'
import json
p='/mnt/c/1/student-mini-v1-cpu-gpu/data/resources/gpu-platform-rtl-build-clean-20261014.json'
d=json.load(open(p))
print(list(d))
print(json.dumps(d,ensure_ascii=False)[:1200])
PY
