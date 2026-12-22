import glob, re, os
base = '/home/h18/orfs/flow/reports/sky130hd'
for d in ['p3_actcache', 'p3_actcache_cur', 'p3_actcache_cur_lo', 'p3_actcache_cur_pad2', 'p3_actcache_cur_unb', 'q22_pow2']:
    f = os.path.join(base, d, 'base', '6_finish.rpt')
    if not os.path.exists(f):
        print(d, 'NO 6_finish.rpt', sorted(os.listdir(os.path.join(base, d, 'base')))[:10] if os.path.isdir(os.path.join(base, d, 'base')) else 'nodir')
        continue
    txt = open(f, errors='ignore').read()
    print('=====', d, len(txt))
    for kw in ['area', 'Area', 'util', 'period_min', 'fmax', 'Total ']:
        for line in txt.splitlines():
            if kw in line:
                print('  ', line.strip()[:150])
                break
