#!/bin/bash
set -u
cd /mnt/c/1/course-plan/run
echo "== docs =="
ls -l WP6-物理签核重放.md WP7-功耗分析.md WP3-门级仿真与等价证据.md WP3-门级与物理静态核验.md WP6-物理实现与10ns分析.md 2>&1 | sed 's/  */ /g'
echo "== 复算项 id 列表 =="
python3 - <<'PY'
import json
s=json.load(open('/mnt/c/1/course-plan/run/复算结果.json'))
print(len(s['checks']), 'items')
print(' '.join(c['id'] for c in s['checks']))
PY
echo "== physical artifacts (orfs) =="
ls -l /home/h18/orfs/flow/results/sky130hd/sim/base/6_final.{v,def,gds,spef,sdc,odb,cdl} 2>&1 | sed 's/  */ /g'
ls -l /home/h18/orfs/flow/results/sky130hd/sim/base/*.rpt 2>/dev/null | head
echo "== wp6 json =="
python3 - <<'PY'
import json
d=json.load(open('/mnt/c/1/course-plan/run/wp6-physical-replay.json'))
def walk(o,p=''):
    if isinstance(o,dict):
        for k,v in o.items(): walk(v,p+'/'+k)
    elif isinstance(o,list):
        print(p,'list',len(o))
    else:
        s=str(o)
        if len(s)<90: print(p,'=',s)
walk(d)
PY
