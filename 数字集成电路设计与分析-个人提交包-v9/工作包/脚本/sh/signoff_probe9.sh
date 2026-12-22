#!/bin/bash
set -u
python3 - <<'PY'
import json
d=json.load(open('/mnt/c/1/course-plan/run/dist/signoff_power_check.json'))
rows=d['gpu']['rows']
for r in sorted(rows,key=lambda r:abs(r['delta_mw']),reverse=True)[:5]:
    print(r['operator'],r['seed'],'delta',r['delta_mw'],'top_delta',r['top_delta'],'blocks_delta',r['blocks_delta'],'total_rec',r['total_mw_record'],'resum',r['total_mw_resum'])
print('n rows',len(rows))
print('max top_delta',max(abs(r['top_delta']) for r in rows))
print('max blocks_delta',max(abs(r['blocks_delta']) for r in rows if r['blocks_delta'] is not None))
print('none blocks_delta count',sum(1 for r in rows if r['blocks_delta'] is None))
PY
