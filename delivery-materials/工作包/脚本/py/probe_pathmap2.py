import re, os, json
from collections import defaultdict
WP = '/mnt/c/1/交付材料-v9/工作包'
RUN = '/mnt/c/1/course-plan/run'
idx = defaultdict(list)
for root, dirs, files in os.walk(WP):
    for f in files:
        rel = os.path.relpath(os.path.join(root, f), WP).replace('\\', '/')
        idx[f].append(rel)
s = open('/mnt/c/1/course-plan/run/report/report.html', encoding='utf-8').read()
toks = sorted(set(re.findall(r'run/[^\s<>"\'`,;()\[\]{}]+', s)))
# print context for unresolved / partials and check run source existence
for t in toks:
    rest = t[4:]
    if any(x in rest for x in ['{', '…', '..', '(', ')']): continue
    base = os.path.basename(rest.rstrip('/'))
    if not base: continue
    if idx.get(base):
        continue
    src = os.path.join(RUN, rest)
    if os.path.isdir(src):
        continue
    print('UNRES', t, 'source_exists=', os.path.exists(src), os.path.getsize(src) if os.path.isfile(src) else '')
# specific files check
for name in ['wp5-cpu/accel4-pow2.log','wp5-cpu/accel6-o3.log','wp5-cpu/results.json','logs/quant_model.json','logs/l6_coldstart.json','logs/b1_power2.json','dist/report-top.png','dist/submission-final.zip','dist/submission-final-filelist.csv','logs/sta_path_pow2_fresh.log']:
    p=os.path.join(RUN,name)
    print(name, os.path.exists(p), os.path.getsize(p) if os.path.exists(p) else '')
print('--- run/sh version_bind*')
for f in os.listdir(os.path.join(RUN,'sh')):
    if 'version_bind' in f: print(f)
print('--- run/wp3-p3 files')
for root,dirs,files in os.walk(os.path.join(RUN,'wp3-p3')):
    for f in files[:10]:
        print(os.path.relpath(os.path.join(root,f),RUN), os.path.getsize(os.path.join(root,f)))
print('--- run/release manifests')
print(sorted(os.listdir(os.path.join(RUN,'release')))[-4:])
print('--- run/report data sizes')
for p in ['report/data.json','report/report.html','report/report.pdf']:
    print(p,os.path.exists(os.path.join(RUN,p)),os.path.getsize(os.path.join(RUN,p)) if os.path.exists(os.path.join(RUN,p)) else '')
print('--- signoff dirs')
for d in ['block-signoff','gates-20261213','gates-20261213b','ladder-20261214.json']:
    p=os.path.join(RUN,'signoff',d)
    print(d, os.path.exists(p), (os.path.getsize(p) if os.path.isfile(p) else 'dir'))
