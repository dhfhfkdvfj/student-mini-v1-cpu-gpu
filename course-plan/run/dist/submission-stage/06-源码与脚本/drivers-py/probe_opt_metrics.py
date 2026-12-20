import glob, os, re
R='/home/h18/orfs/flow/reports/sky130hd'
for d in ['p3_actcache','p3_actcache_cur','p3_actcache_cur_lo','p3_actcache_cur_pad2','p3_actcache_cur_unb','q22_pow2']:
    f=R+'/'+d+'/base/6_finish.rpt'
    if not os.path.exists(f):
        print(d,'no 6_finish'); continue
    t=open(f,errors='ignore').read()
    def g(p):
        m=re.search(p,t); return m.group(1) if m else '?'
    area=g(r'Design area (\d+)')
    ws=g(r'worst slack ([-0-9.]+)')
    pm=g(r'period_min = ([0-9.]+)')
    fmax=g(r'fmax = ([0-9.]+)')
    print(f"{d}: area={area} worst={ws} period_min={pm} fmax={fmax}")
    # power from 6_report.json
    pj=R+'/'+d+'/base/6_report.json'
    if os.path.exists(pj):
        import json
        try:
            j=json.load(open(pj))
            pm2={k:v for k,v in j.items() if 'power' in k}
            print('   power:', str(pm2)[:300])
        except Exception as e: print('   json err', e)
