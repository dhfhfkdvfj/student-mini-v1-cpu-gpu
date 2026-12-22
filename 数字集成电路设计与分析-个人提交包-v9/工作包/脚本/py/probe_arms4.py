import json, math, collections
R='/mnt/c/1/course-plan/run'
d=json.load(open(R+'/logs/cpu1000_final.json'))
a=d['arms']['os']['records']
print('rec0 type', type(a[0]), list(a[0].keys()) if isinstance(a[0],dict) else str(a[0])[:200])
print(json.dumps(a[0], ensure_ascii=False)[:500])
def cyc(v):
    if isinstance(v, dict):
        return v.get('cycles') or (v.get('observation') or {}).get('cycles')
    return None
os={}
for r in d['arms']['os']['records']:
    os[(r.get('case_id') or (r.get('case') or {}).get('id'), r.get('seed'))]=cyc(r)
b={}
for r in d['arms']['o2b']['records']:
    b[(r.get('case_id') or (r.get('case') or {}).get('id'), r.get('seed'))]=cyc(r)
print('os n', len(os), 'o2b n', len(b), 'sample', list(os.items())[:2])
rat=[os[k]/b[k] for k in os if k in b and os[k] and b[k]]
print('cpu geomean os/o2b', round(math.exp(sum(math.log(x) for x in rat)/len(rat)),4), 'n', len(rat))
byop=collections.defaultdict(list)
for k in os:
    if k in b and os[k] and b[k]:
        byop[(k[0].split('-')[0])].append(os[k]/b[k])
for o,v in sorted(byop.items()):
    print(' ',o,len(v),round(math.exp(sum(math.log(x) for x in v)/len(v)),4))
print('slow', sum(1 for x in rat if x<1), 'worst', round(min(rat),4))
for arm in ['o2','o2b']:
    print(arm,'total', d['arms'][arm]['total_cycles'], 'gain', d['arms'][arm]['gain_vs_os_pct'], 'exact', d['arms'][arm]['per_op_exact'], 'cycles', d['arms'][arm]['per_op_cycles'])
print('os exact', d['arms']['os']['per_op_exact'], 'os cycles', d['arms']['os']['per_op_cycles'])
