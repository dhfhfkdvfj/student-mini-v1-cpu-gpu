import glob, os, re
for d in ['p3_actcache', 'q22_pow2']:
    lg = f'/home/h18/orfs/flow/logs/sky130hd/{d}/base'
    print('=====', d, 'logs:')
    for f in sorted(glob.glob(lg + '/*'))[:20]:
        print(' ', os.path.basename(f), os.path.getsize(f))
    for f in sorted(glob.glob(lg + '/*')):
        t = open(f, errors='ignore').read()
        for line in t.splitlines():
            if re.search(r'Design area|Chip area for module|Core area|utilization', line):
                print('  ->', os.path.basename(f), '|', line.strip()[:140])
                break
