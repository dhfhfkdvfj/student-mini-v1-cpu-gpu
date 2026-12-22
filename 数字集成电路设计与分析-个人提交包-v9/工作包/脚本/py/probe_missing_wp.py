import os
WP = '/mnt/c/1/交付材料-v9/工作包'
pats = ['l6_coldstart', 'b1_power2', 'quant_model', 'manifest-', 'sta_cpu.tcl', 'sta_gpu.tcl',
        'n4e', 'wp3-p3', 'wp5-cpu', 'contrib', '贡献', 'nl80211', 'antloop']
for pat in pats:
    hits = []
    for root, dirs, files in os.walk(WP):
        for f in files:
            if pat in f:
                hits.append(os.path.relpath(os.path.join(root, f), WP))
    print('===', pat, len(hits))
    for h in hits[:10]:
        print(' ', h)
print('=== run files')
for p in ['/mnt/c/1/course-plan/run/贡献与引用.md',
          '/mnt/c/1/course-plan/run/logs/b1_power2.json',
          '/mnt/c/1/course-plan/run/logs/l6_coldstart.json',
          '/mnt/c/1/course-plan/run/logs/quant_model.json',
          '/mnt/c/1/course-plan/run/report/data.json']:
    print(os.path.exists(p), os.path.getsize(p) if os.path.exists(p) else '-', p)
print('=== release latest')
rel = '/mnt/c/1/course-plan/run/release'
for f in sorted(os.listdir(rel))[-8:]:
    print(f)
