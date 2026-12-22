import json, os, collections
R='/mnt/c/1/course-plan/run'

def cls(n):
    return 'A2.1' if n<=12 else 'A2.2' if n<=24 else 'A2.3' if n<=30 else 'A2.4'

def rec_pass(rec):
    c=rec.get('comparison') or {}
    st=c.get('status')
    if st is not None:
        return st=='PASS'
    return rec.get('status')=='PASS'

def analyze(path, name):
    d=json.load(open(path)); recs=d['records']
    cases=collections.defaultdict(list)
    for r in recs:
        case=r.get('case') or {}
        cid=case.get('id') or r.get('case_id')
        op=case.get('operator') or r.get('operator')
        cases[(op,cid)].append((r.get('seed'), rec_pass(r)))
    bycls=collections.defaultdict(list)
    byop_cls=collections.defaultdict(lambda: collections.defaultdict(list))
    for (op,cid),lst in cases.items():
        n=int(cid.split('-')[-1]); c=cls(n)
        ok=all(p for _,p in lst) and len(lst)==10
        bycls[c].append(ok); byop_cls[c][op].append(ok)
    out={}
    print('==',name,'records',len(recs),'cases',len(cases))
    for c in sorted(bycls):
        rates={op: (sum(v)/len(v) if v else None) for op,v in sorted(byop_cls[c].items())}
        avg=sum(rates.values())/len(rates)
        out[c]={'cases':len(bycls[c]),'pass':sum(bycls[c]),'rate':sum(bycls[c])/len(bycls[c]),'byop':{k:round(v,4) for k,v in rates.items()},'avg':avg}
        print('  ',c,'cases',out[c]['cases'],'pass',out[c]['pass'],'rate',round(out[c]['rate'],4),'avg',round(avg,4),'byop',out[c]['byop'])
    return out

res={}
res['cpu_pre']=analyze(os.path.join(R,'baseline-results.json'),'CPU 优化前 RTL (baseline-results)')
res['cpu_post']=analyze(os.path.join(R,'candidate-results.json'),'CPU 优化后 RTL (candidate-results)')
res['gpu_pre']=analyze(os.path.join(R,'gpu-results.json'),'GPU 优化前 RTL (gpu-results)')
json.dump(res, open(os.path.join(R,'dist','checklist_a2_rtl.json'),'w'), ensure_ascii=False, indent=1)
print('wrote run/dist/checklist_a2_rtl.json')
