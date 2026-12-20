import os, re
R='/home/h18/orfs/flow/reports/sky130hd'
for d in ['p3_actcache','q22_pow2']:
    base=R+'/'+d+'/base'
    t=open(base+'/6_finish.rpt',errors='ignore').read()
    print('=====',d,'6_finish',len(t))
    for ln in t.splitlines():
        if re.search(r'Design area|Total\s+\d|utilization|instance|stdcell|power|leakage|Critical Path', ln, re.I):
            print('  ',ln[:140])
    print('-- synth_stat')
    try:
        print(open(base+'/synth_stat.txt',errors='ignore').read()[:600])
    except Exception as e: print(e)
