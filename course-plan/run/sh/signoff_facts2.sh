#!/usr/bin/env bash
python3 - <<'PY'
import json
for plat in ('cpu','gpu'):
    p=f'/mnt/c/1/student-mini-v1-cpu-gpu/physical/{plat}/top/completion.json'
    d=json.load(open(p))
    print('=====',plat,d.get('status'))
    for k in ('route_metrics','report_metrics','route_drc_errors','stage_seconds','physical_evidence_complete','reason'):
        v=d.get(k)
        if isinstance(v,dict):
            print(k, {kk:v[kk] for kk in list(v)[:25]})
        elif v is not None:
            print(k,'=',str(v)[:200])
PY
