import json, os, re
R='/home/h18/orfs/flow/reports/sky130hd'
for d in ['p3_actcache','q22_pow2']:
    base=R+'/'+d+'/base'
    print('=====', d, sorted(os.listdir(base))[:20])
    jf=base+'/6_report.json'
    if os.path.exists(jf):
        j=json.load(open(jf))
        ks=[k for k in j if 'power' in k or 'area' in k or 'wns' in k or 'slack' in k or 'clock' in k or 'period' in k]
        for k in ks: print('  ', k, j[k])
    for f in ['5_2_route.log','5_1_grt.log']:
        p=base+'/'+f
        if os.path.exists(p):
            t=open(p,errors='ignore').read()
            for m in re.findall(r'Design area \d+ um\^2 \d+% utilization', t)[-2:]:
                print('  ',f,'|',m)
