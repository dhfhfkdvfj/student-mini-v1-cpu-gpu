import os
base = '/home/h18/orfs/flow/reports/sky130hd'
for d in ['p3_actcache', 'q22_pow2', 'sim']:
    for f in ['synth_stat.txt', 'synth_check.txt']:
        p = os.path.join(base, d, 'base', f)
        if os.path.exists(p):
            print('=====', d, f)
            print(open(p, errors='ignore').read()[:1500])
