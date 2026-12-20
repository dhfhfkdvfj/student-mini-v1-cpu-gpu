import json, math, collections
R='/mnt/c/1/course-plan/run'
base=json.load(open(R+'/baseline-results.json'))['records']
cand=json.load(open(R+'/candidate-results.json'))['records']
cb={}
for r in base:
    cid=(r.get('case') or {}).get('id') or r.get('case_id'); s=r.get('seed')
    cb[(cid,s)]=(r.get('observation') or {}).get('cycles')
cc={}
for r in cand:
    cid=(r.get('case') or {}).get('id') or r.get('case_id'); s=r.get('seed')
    cc[(cid,s)]=(r.get('observation') or {}).get('cycles')
print('cpu keys', len(cb), len(cc), list(cb.items())[:2])
rat=[cb[k]/cc[k] for k in cb if k in cc and cb[k] and cc[k]]
print('cpu n', len(rat), 'geomean', round(math.exp(sum(math.log(x) for x in rat)/len(rat)),4))
byop=collections.defaultdict(list)
for k in cb:
    if k in cc and cb[k] and cc[k]:
        op=k[0].split('-')[0].lower(); byop[op].append(cb[k]/cc[k])
for o,v in sorted(byop.items()):
    print(' ',o,len(v),round(math.exp(sum(math.log(x) for x in v)/len(v)),4))
slow=[x for x in rat if x<1]
print('slower', len(slow), 'worst', round(min(rat),4) if rat else None)
nb=sum(cb.values()); nc=sum(cc.values()); print('total cycles', nb, nc, round(nb/nc,3))

g=json.load(open(R+'/logs/gpu_opt_compare.json'))
rows=g['rows'] if isinstance(g,dict) and 'rows' in g else g
print('gpu opt rows', len(rows), type(rows[0]))
print('geomean', g.get('geomean_cycle_ratio'), 'total', g.get('base_total_cycles'), g.get('opt_total_cycles'), 'identical', g.get('identical'))
if isinstance(rows,list):
    byop=collections.defaultdict(list)
    for r in rows:
        o=r.get('operator'); byop[o].append(r.get('ratio'))
    for o,v in sorted(byop.items()):
        print(' gpu',o,len(v),round(math.exp(sum(math.log(x) for x in v)/len(v)),4))

for tag in ['os','o2b','o2','o3']:
    try:
        d=json.load(open(R+f'/wp5-cpu-nano12-{tag}.json'))
    except Exception as e:
        continue
    rows=d.get('rows') or d.get('sessions')
    print('cpu nano',tag,'total',d.get('total_cycles'),'rows',len(rows))
    print('  row0 keys', list(rows[0].keys())[:12])
    break
d=json.load(open(R+'/wp5-cpu-nano12-os.json'))
print('cpu nano os row0', json.dumps(d['rows'][0], ensure_ascii=False)[:400])
d=json.load(open(R+'/logs/nanogpu_cmp_os_o2b.json'))
print('gpu nano cmp', json.dumps(d, ensure_ascii=False)[:500])
