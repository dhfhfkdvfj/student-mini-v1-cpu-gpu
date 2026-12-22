#!/usr/bin/env python3
# -*- coding: utf-8 -*-
import os
import re

RUN = '/mnt/c/1/course-plan/run'
WP = '/mnt/c/1/交付材料-v9/工作包'
html = open(os.path.join(RUN, 'report/report.html'), encoding='utf-8').read()
pat = re.compile(r'run/[^<\s`"\'),;，。；]+')
refs = sorted(set(pat.findall(html)))
print('refs', len(refs))
idx = {}
for root, dirs, files in os.walk(WP):
    for f in files:
        rel = os.path.relpath(os.path.join(root, f), WP).replace(os.sep, '/')
        idx.setdefault(f, []).append(rel)
for r in refs:
    base = r.split('/')[-1]
    if base in idx:
        print('OK', r, '->', idx[base][:4])
    else:
        print('MISS', r)

print('--- version binding refs ---')
vt = open(os.path.join(RUN, '版本绑定表.md'), encoding='utf-8').read()
for r in sorted(set(pat.findall(vt))):
    base = r.split('/')[-1]
    print(('OK ' if base in idx else 'MISS '), r, idx.get(base, [])[:3])

print('--- repro refs ---')
rp = open(os.path.join(RUN, '复现说明-第三方.md'), encoding='utf-8').read()
for r in sorted(set(pat.findall(rp))):
    base = r.split('/')[-1]
    print(('OK ' if base in idx else 'MISS '), r, idx.get(base, [])[:3])
