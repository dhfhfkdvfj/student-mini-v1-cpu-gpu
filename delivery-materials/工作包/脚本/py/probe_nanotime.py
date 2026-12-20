# -*- coding: utf-8 -*-
import json
R='/mnt/c/1/course-plan/run/logs/'
for f in ['nanogpu12_os.json','nanogpu_first12_os.json']:
    d=json.load(open(R+f))
    print('==',f,type(d).__name__)
    if isinstance(d,dict):
        print('keys',list(d)[:12])
        for k,v in d.items():
            if isinstance(v,list) and v and isinstance(v[0],dict):
                print('first row',k,{kk:(v[0].get(kk) if not isinstance(v[0].get(kk),list) else 'len%d'%len(v[0][kk])) for kk in list(v[0])[:14]})
            elif isinstance(v,dict):
                print('dict',k,list(v)[:10])
            else:
                print(k, str(v)[:120])
    else:
        print('len',len(d),'first',str(d[0])[:400] if d else None)
