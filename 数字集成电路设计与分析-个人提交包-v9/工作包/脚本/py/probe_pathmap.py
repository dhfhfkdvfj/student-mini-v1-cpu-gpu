import re, os, json, unicodedata
from collections import defaultdict
WP = '/mnt/c/1/交付材料-v9/工作包'
RUN = '/mnt/c/1/course-plan/run'
idx = defaultdict(list)
for root, dirs, files in os.walk(WP):
    for f in files:
        rel = os.path.relpath(os.path.join(root, f), WP).replace('\\', '/')
        idx[f].append(rel)
s = open('/mnt/c/1/course-plan/run/report/report.html', encoding='utf-8').read()
# path tokens starting with run/ (unicode, stop at HTML/space/quotes/brackets)
toks = sorted(set(re.findall(r'run/[^\s<>"\'`,;()\[\]{}]+', s)))
print('tokens', len(toks))
for t in toks:
    rest = t[4:]
    base = os.path.basename(rest)
    cands = idx.get(base, [])
    if not cands and '{' in t:
        print('BRACE', t)
        continue
    print(f'{t} -> {cands[:4]}')
print('--- files in run not in wp basenames ---')
missing_local = []
for root, dirs, files in os.walk(RUN):
    if '/.venv' in root or '/__pycache__' in root: continue
    for f in files:
        rel = os.path.relpath(os.path.join(root, f), RUN).replace('\\', '/')
        if rel.startswith('wp6/libs/') or rel.startswith('release/'):
            continue
        if not idx.get(f):
            missing_local.append(rel)
print(len(missing_local), missing_local[:50])
