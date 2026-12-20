set -e
cd /mnt/c/1/course-plan
python3 - <<'PY'
import json
for p in ['run/logs/gpu_opt_compare.json','run/dist/checklist_a2_rtl.json','run/wp3-p3/gate-batch-cur.json']:
    try:
        d=json.load(open('/mnt/c/1/course-plan/'+p))
        print('==',p, type(d).__name__)
        if isinstance(d,dict):
            keys=list(d)
            print('keys:',keys[:25])
            for k in ('summary','totals','overall','geomean','equal_weight_geomean','geomean_speedup'):
                if k in d: print(k,':',str(d[k])[:800])
        else:
            print('len',len(d))
    except Exception as e:
        print('ERR',p,e)
try:
    d=json.load(open('/mnt/c/1/course-plan/run/logs/gpu_opt_compare.json'))
    def find(o,path=''):
        if isinstance(o,dict):
            for k,v in o.items():
                if isinstance(v,(dict,list)): find(v,path+'/'+k)
                elif any(s in k.lower() for s in ('geo','speed','p3','total','cycles')): print(path+'/'+k,'=',v)
        elif isinstance(o,list):
            for i,v in enumerate(o[:3]):
                if isinstance(v,(dict,list)): find(v,path+f'[{i}]')
    find(d)
except Exception as e: print(e)
PY
echo "== gate log tail"
tail -20 run/logs/nanogpu_openq_gate.log 2>/dev/null || echo "no gate log"
echo "== report data"
python3 - <<'PY'
import json
try:
    d=json.load(open('/mnt/c/1/course-plan/run/report/data.json'))
    print(list(d)[:30])
    for k in d:
        if 'p3' in k.lower() or 'speed' in k.lower() or 'geo' in k.lower():
            print(k, str(d[k])[:300])
except Exception as e: print('ERR',e)
PY
