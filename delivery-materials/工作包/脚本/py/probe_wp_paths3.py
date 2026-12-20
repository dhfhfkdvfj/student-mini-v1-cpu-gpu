#!/usr/bin/env python3
# -*- coding: utf-8 -*-
import os, re, json
WP = '/mnt/c/1/交付材料-v9/工作包'
RUN = '/mnt/c/1/course-plan/run'
files = []
for root, dirs, fs in os.walk(WP):
    for f in fs:
        files.append(os.path.relpath(os.path.join(root, f), WP).replace(os.sep, '/'))
bybase = {}
for rel in files:
    bybase.setdefault(os.path.basename(rel), []).append(rel)
print('WP files', len(files))
for p in ['report/report.html', '复现说明-第三方.md', '版本绑定表.md']:
    fn = os.path.join(RUN, p)
    if not os.path.exists(fn):
        print('MISSING', fn); continue
    txt = open(fn, encoding='utf-8').read()
    refs = {}
    for m in re.finditer(r'run/([^\s<>`"\'\u3001\uff0c\uff1b()\[\]{}]+)', txt):
        s = m.group(1).rstrip('.,;:')
        refs[s] = refs.get(s, 0) + 1
    print('\n===', p, 'refs', len(refs))
    for s, c in sorted(refs.items(), key=lambda kv: (-kv[1], kv[0])):
        base = os.path.basename(s)
        hit = bybase.get(base, [])
        if hit:
            cand = hit[0]
            print(f'{c:3d}  run/{s}  ->  {cand}' + (f'   [{len(hit)} hits]' if len(hit) > 1 else ''))
        else:
            print(f'{c:3d}  run/{s}  ->  NO BASENAME MATCH')
