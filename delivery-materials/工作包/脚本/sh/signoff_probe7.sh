#!/bin/bash
set -u
python3 - <<'PY'
import json
d=json.load(open('/mnt/c/1/course-plan/run/dist/signoff_power_check.json'))
for plat in ('cpu','gpu'):
    rows=d[plat]['rows']
    rows_sorted=sorted(rows,key=lambda r:abs(r['delta_mw']),reverse=True)
    print('==',plat,'top5 deltas')
    for r in rows_sorted[:5]:
        print(r['operator'],r['seed'],'delta',r['delta_mw'],'top_delta',r['top_delta'],'blocks_delta',r['blocks_delta'],'top_rec',r['top_mw_record'],'blocks_rec',r['blocks_mw_record'])
    print(plat,'max top_delta',max(abs(r['top_delta']) for r in rows),'max blocks_delta',max(abs(r['blocks_delta']) for r in rows if r['blocks_delta'] is not None))
PY
