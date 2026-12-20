import json
R='/mnt/c/1/course-plan/run'
d=json.load(open(R+'/logs/cpu1000_final.json'))
print('top keys', list(d.keys())[:20])
arms=d.get('arms') or {}
print('arms type', type(arms), (list(arms.keys()) if isinstance(arms,dict) else len(arms)))
if isinstance(arms, dict):
    for a,v in arms.items():
        print('arm', a, 'keys', list(v.keys())[:20] if isinstance(v,dict) else type(v))
        if isinstance(v, dict):
            for k2,v2 in v.items():
                if isinstance(v2,(int,float,str)) and len(str(v2))<60:
                    print('   ',k2,v2)
                elif isinstance(v2,list):
                    print('   list',k2,len(v2))
                elif isinstance(v2,dict):
                    print('   dict',k2,list(v2.keys())[:10])
c=json.load(open(R+'/candidate-results.json'))
print('cand top', {k:(v if isinstance(v,(int,str,float,dict)) and len(str(v))<200 else type(v).__name__) for k,v in c.items() if k!='records'})
