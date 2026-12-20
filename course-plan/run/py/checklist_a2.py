import json, os
R='/mnt/c/1/course-plan/run'

def cat(n):
    return 'A2.1' if n<=12 else 'A2.2' if n<=24 else 'A2.3' if n<=30 else 'A2.4'

def gold_eq(rec):
    c=rec.get('comparison') or {}
    g=c.get('golden_bits'); a=c.get('actual_bits')
    if g is not None and a is not None:
        return list(g)==list(a)
    return None

def analyze_cpu(path, name):
    d=json.load(open(path)); recs=d['records']
    bycat={}; byop={}
    for r in recs:
        cid=r['case']['id']; op=r['case']['operator']; n=int(cid.split('-')[-1])
        eq=gold_eq(r)
        bycat.setdefault(cat(n),[]).append(eq)
        byop.setdefault(op,[]).append(eq)
    print('==',name, d.get('status'), 'n', len(recs))
    for k in sorted(bycat):
        v=bycat[k]; print('  ',k, 'n',len(v),'eq',sum(1 for x in v if x), 'none',sum(1 for x in v if x is None))
    for k in sorted(byop):
        v=byop[k]; print('  op',k,'n',len(v),'eq',sum(1 for x in v if x))

analyze_cpu(os.path.join(R,'baseline-results.json'),'cpu 优化前 RTL')
analyze_cpu(os.path.join(R,'candidate-results.json'),'cpu 优化后 RTL(candidate)')
analyze_cpu(os.path.join(R,'gpu-results.json'),'gpu 优化前 RTL')

# gpu r2 (970)
d=json.load(open(os.path.join(R,'gpu-results-r2.json'))); recs=d['records']
bycat={}
for r in recs:
    n=int(r['ordinal']); bycat.setdefault(cat((n%100)+1) if False else None, None)
print('gpu-r2 keys', recs[0].keys())
st={}
for r in recs:
    st[r['status']]=st.get(r['status'],0)+1
print('gpu-r2 statuses', st)
# case_id numbering
cats={}
for r in recs:
    cid=r['case_id']; num=int(cid.split('-')[-1])
    cats.setdefault(cat(num),{}).setdefault(r['status'],0)
    cats[cat(num)][r['status']]+=1
print('gpu-r2 bycat', cats)

# cpu arms
d=json.load(open(os.path.join(R,'logs','cpu1000_final.json')))
print('arms keys', d['arms'].keys(), 'ref', d['reference_cycles'])
for a,av in d['arms'].items():
    print(' arm',a,'flags',av.get('flags'),'total',av.get('total_cycles'),'exact',av.get('per_op_exact'),'gain',av.get('gain_vs_os_pct'))
