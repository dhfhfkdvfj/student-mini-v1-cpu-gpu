import json
for chip in ('cpu','gpu'):
    d=json.load(open(f'/mnt/c/1/course-plan/run/physical-signoff/{chip}/signoff.json'))
    print('=====', chip, 'keys', list(d.keys()))
    gs=d.get('gates') or d.get('G') or []
    if isinstance(gs, dict):
        for k,v in gs.items(): print(k, v)
    else:
        for g in gs: print(g)
    for k in ('verdict','completeness','score','n_pass','n_partial','n_fail','n_nv','chip','summary'):
        if k in d: print('FIELD',k,'=',d[k])
