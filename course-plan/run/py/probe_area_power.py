import glob, re, os
base = '/home/h18/orfs/flow/reports/sky130hd'
for d in ['p3_actcache', 'q22_pow2', 'sim']:
    print('=====', d)
    for f in sorted(glob.glob(os.path.join(base, d, 'base', '*'))):
        print(' ', os.path.basename(f), os.path.getsize(f))
    for pat in ['*finish*.rpt', '6_report.json']:
        for f in glob.glob(os.path.join(base, d, 'base', pat)):
            txt = open(f, errors='ignore').read()
            for line in txt.splitlines():
                if re.search(r'Design area|utilization|Chip area|Total area|instance__area|stdcell', line, re.I):
                    print('   ', os.path.basename(f), '|', line.strip()[:160])
