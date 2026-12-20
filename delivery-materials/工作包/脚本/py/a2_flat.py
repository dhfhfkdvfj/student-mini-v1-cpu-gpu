import json, collections, glob, os
R='/mnt/c/1/course-plan/run'
def cls(n):
    return 'A2.1' if n<=12 else 'A2.2' if n<=24 else 'A2.3' if n<=30 else 'A2.4'
def pass_flat(r):
    if 'comparison' in r:
        return (r.get('comparison') or {}).get('status')=='PASS'
    return r.get('status')=='PASS'
d=json.load(open(R+'/gpu-results-r2.json'))
recs=d['records']
cases=collections.defaultdict(list)
for r in recs:
    cid=r.get('case_id') or (r.get('case') or {}).get('id')
    op=r.get('operator') or (r.get('case') or {}).get('operator')
    cases[(op,cid)].append((r.get('seed'), pass_flat(r)))
bycls=collections.defaultdict(list); byop=collections.defaultdict(lambda: collections.defaultdict(list))
for (op,cid),l in cases.items():
    n=int(cid.split('-')[-1]); c=cls(n)
    ok=all(p for _,p in l) and len(l)==10
    bycls[c].append((cid,ok)); byop[c][op].append(ok)
print('GPU r2 (重建 Vortex v3.0) per class:')
for c in sorted(bycls):
    fails=[cid for cid,ok in bycls[c] if not ok]
    print(' ',c,'cases',len(bycls[c]),'pass',sum(1 for _,ok in bycls[c] if ok),'rate',round(sum(1 for _,ok in bycls[c] if ok)/len(bycls[c]),4),'fails',fails)
print()
print('GPU r2 record statuses:', collections.Counter(r.get('status') for r in recs))
print('fail ordinals:', [ (r['ordinal'], r['case_id'], r['operator'], r['seed'], r.get('actual_status'), r.get('expected_status'), r.get('device_fault')) for r in recs if r.get('status')!='PASS'][:8])
# GPU optimized results? find files
for f in sorted(glob.glob(R+'/*.json'))+sorted(glob.glob(R+'/logs/*.json')):
    b=os.path.basename(f)
    if 'gpu' in b.lower() or 'opt' in b.lower():
        try:
            s=os.path.getsize(f)
        except: continue
        print('file', b, s)
