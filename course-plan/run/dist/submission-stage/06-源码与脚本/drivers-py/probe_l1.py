import json, os
R='/mnt/c/1/course-plan/run'
for f in ['baseline-results.json','candidate-results.json','gpu-results.json','gpu-results-r2.json']:
    p=os.path.join(R,f)
    d=json.load(open(p))
    print('==',f, os.path.getsize(p))
    print('keys', list(d.keys())[:15])
    for k in ('platform','status','backend','counts','numeric_matches','reason','total_cycles','total_instructions'):
        if k in d: print(' ',k, str(d[k])[:200])
    r=d.get('records') or d.get('results') or []
    print(' nrec', len(r), 'rec0 status', r[0].get('status') if r else None, 'keys', list(r[0].keys())[:14] if r else None)
print('--- pkg records')
for f in ['/mnt/c/1/student-mini-v1-cpu-gpu/data/records/cpu.jsonl','/mnt/c/1/student-mini-v1-cpu-gpu/data/records/gpu.jsonl']:
    if os.path.exists(f):
        n=0; st={}
        for line in open(f, encoding='utf-8'):
            n+=1
            if n<=1:
                o=json.loads(line); print(f, 'keys', list(o.keys())); print(' rec0 status', o.get('status') or o.get('comparison',{}).get('status'))
            o2=json.loads(line)
            s=str(o2.get('status'))
            st[s]=st.get(s,0)+1
        print(' n',n,'statuses',st)
    else:
        print('missing', f)
print('--- golden')
g='/mnt/c/1/student-mini-v1-cpu-gpu/data/golden/vectors.jsonl'
print('exists', os.path.exists(g), os.path.getsize(g) if os.path.exists(g) else '')
print('--- cpu gold sample')
p='/mnt/c/1/course-plan/run/baseline-results.json'
d=json.load(open(p))
recs=d.get('records', [])
if recs:
    print(json.dumps(recs[0], ensure_ascii=False)[:600])
