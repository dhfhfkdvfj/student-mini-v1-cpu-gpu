#!/bin/bash
set -u
python3 - <<'PY'
import json,gzip,os
P='/home/h18/course/student-mini-v1-cpu-gpu'
s=json.load(open(P+'/data/nano/sessions.json'))
print('sessions type', type(s), list(s)[:6] if isinstance(s,dict) else len(s))
print(json.dumps(s, ensure_ascii=False)[:500])
for plat in ('cpu','gpu'):
    ln=open(f'{P}/data/records/{plat}.jsonl').readline()
    d=json.loads(ln); print(plat,'rec keys',list(d)[:20], json.dumps(d,ensure_ascii=False)[:300])
    c=json.load(open(f'{P}/power/{plat}/completion.json'))
    for k in ('boundary','window','macro_power','lineage','double_counting','replay_port_order','program','hierarchy'):
        if k in c: print(' ',plat,k,json.dumps(c[k],ensure_ascii=False)[:600])
    for f in [f'{P}/physical/{plat}/top/logs/audit.log.gz',f'{P}/physical/{plat}/top/logs/5_2_route.json']:
        if f.endswith('.gz'):
            try: print(plat, os.path.basename(f), gzip.open(f,'rt',errors='replace').read()[:800])
            except Exception as e: print('err',e)
        else:
            d=json.load(open(f)); print(plat,'5_2_route keys', list(d)[:40]); print('  drc', [(k,d[k]) for k in d if 'drc' in k.lower()][:8]); print('  antenna', [(k,d[k]) for k in d if 'antenna' in k.lower()][:8])
PY
