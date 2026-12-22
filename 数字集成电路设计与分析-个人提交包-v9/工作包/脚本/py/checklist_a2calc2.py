import json, collections
R='/mnt/c/1/course-plan/run'
def cls(n):
    return 'A2.1' if n<=12 else 'A2.2' if n<=24 else 'A2.3' if n<=30 else 'A2.4'
def rec_pass(rec):
    c=rec.get('comparison') or {}
    return c.get('status')=='PASS'
for fn in ['gpu-results-r2.json']:
    d=json.load(open(R+'/'+fn))
    recs=d['records']
    print('==',fn,'keys',list(d.keys()))
    print('status',d.get('status'),'counts',d.get('counts'))
    cases=collections.defaultdict(list)
    for r in recs:
        cid=(r.get('case') or {}).get('id') or r.get('case_id')
        op=(r.get('case') or {}).get('operator') or r.get('operator')
        cases[(op,cid)].append(rec_pass(r))
    bycls=collections.defaultdict(list); byop=collections.defaultdict(lambda: collections.defaultdict(list))
    for (op,cid),l in cases.items():
        n=int(cid.split('-')[-1]); c=cls(n)
        ok=all(l) and len(l)==10
        bycls[c].append((cid,ok)); byop[c][op].append(ok)
    for c in sorted(bycls):
        fails=[cid for cid,ok in bycls[c] if not ok]
        rates={o:(sum(v)/len(v)) for o,v in byop[c].items()}
        print(' ',c,'cases',len(bycls[c]),'pass',sum(1 for _,ok in bycls[c] if ok),'rate',round(sum(1 for _,ok in bycls[c] if ok)/len(bycls[c]),4),'byop',{k:round(v,4) for k,v in rates.items()},'fails',fails[:5])
