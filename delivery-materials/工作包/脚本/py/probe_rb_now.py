import json, os
R='/mnt/c/1/course-plan'
P='/mnt/c/1/student-mini-v1-cpu-gpu'
def head(p, keys):
    try:
        d=json.load(open(p,encoding='utf-8'))
    except Exception as e:
        print(p, 'ERR', e); return
    print('==', os.path.basename(p), os.path.getsize(p), type(d).__name__)
    if isinstance(d, dict):
        for k in keys:
            v=d.get(k)
            if isinstance(v,(list,dict)) and len(str(v))>300:
                print(' ', k, type(v).__name__, len(v))
            else:
                print(' ', k, '=', str(v)[:200])
for f in ['run/baseline-results.json','run/candidate-results.json','run/gpu-results.json','run/gpu-results-r2.json','run/wp5-cpu/results.json']:
    p=os.path.join(R,f)
    if os.path.exists(p):
        head(p, ['platform','status','backend','counts','numeric_matches','reason','run_record_sha256','total_cycles','instructions','summary','kind','note','records','meta'])
print('== route text in report.html')
h=open(R+'/run/report/report.html',encoding='utf-8').read()
import re
for m in re.finditer(r'route [AB]', h):
    print(h[max(0,m.start()-80):m.start()+80].replace('\n',' ')[:200])
    print('--')
print('== 970 mentions', h.count('970'), '1000/1000', h.count('1000/1000'))
