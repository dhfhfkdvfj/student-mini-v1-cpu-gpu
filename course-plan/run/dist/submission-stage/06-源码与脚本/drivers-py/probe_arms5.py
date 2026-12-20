import json, math, collections, statistics
R='/mnt/c/1/course-plan/run'
d=json.load(open(R+'/logs/cpu1000_final.json'))
for arm in ['os','o2','o2b']:
    r=d['arms'][arm]['records']
    print(arm,'len',len(r),'type',type(r[0]),'first',r[:5])
base=d['arms']['os']['records']; opt=d['arms']['o2b']['records']
rat=[base[i]/opt[i] for i in range(len(base)) if opt[i]]
print('n',len(rat),'geomean',round(math.exp(sum(math.log(x) for x in rat)/len(rat)),4))
# op split: reconstruct from cases order? use reference_records
rr=d.get('reference_records')
print('reference_records type', type(rr), (len(rr) if hasattr(rr,'__len__') else rr))
if isinstance(rr,list) and rr: print('rr0', type(rr[0]), str(rr[0])[:200])
if isinstance(rr,dict): print(list(rr.keys())[:10])
print('reference_cycles', json.dumps(d.get('reference_cycles'))[:200])
slow=[x for x in rat if x<1]; print('slow', len(slow), 'worst', round(min(rat),4))
