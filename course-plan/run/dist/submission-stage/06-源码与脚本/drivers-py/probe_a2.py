import json, os
R='/mnt/c/1/course-plan/run'
def cls(case_id):
    # case id like P1-MINI-01 ... need ordinal-based class from case id number
    return cid
srcs={}
b=json.load(open(os.path.join(R,'baseline-results.json')))
srcs['cpu_pre_RTL']=b
c=json.load(open(os.path.join(R,'candidate-results.json')))
srcs['cpu_post_RTL']=c
g=json.load(open(os.path.join(R,'gpu-results.json')))
srcs['gpu_pre_RTL']=g
# gpu-r2 has ordinal
g2=json.load(open(os.path.join(R,'gpu-results-r2.json')))
srcs['gpu_post_RTL']=None
for name,d in srcs.items():
    if not d: continue
    recs=d['records']
    r0=recs[0]
    print('==',name, 'status', d.get('status'), 'n', len(recs))
    print('  rec keys', list(r0.keys()))
    case=r0.get('case') or {}
    print('  case id', case.get('id'), 'op', case.get('operator'))
    comp=r0.get('comparison')
    print('  comparison', json.dumps(comp, ensure_ascii=False)[:300] if comp else None)
    print('  observation keys', list((r0.get('observation') or {}).keys())[:10])
    # count statuses
    st={}
    for r in recs:
        s=r.get('status'); st[s]=st.get(s,0)+1
    print('  statuses', st)
    # count by category from case id serial
    cats={}
    for r in recs:
        cid=(r.get('case') or {}).get('id')
        n=int(cid.split('-')[-1]) if cid else 0
        c='A2.1' if n<=12 else 'A2.2' if n<=24 else 'A2.3' if n<=30 else 'A2.4'
        d0=cats.setdefault(c,{})
        s=r.get('status'); d0[s]=d0.get(s,0)+1
    print('  by cat', cats)
