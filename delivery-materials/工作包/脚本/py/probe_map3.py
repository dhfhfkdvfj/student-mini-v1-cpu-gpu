#!/usr/bin/env python3
# -*- coding: utf-8 -*-
import os, re, json, sys

ROOT = '/mnt/c/1/course-plan'
RUN = ROOT + '/run'
WP = '/mnt/c/1/交付材料-v9/工作包'

# index of workpackage files by basename and relative path
idx = {}
rel = []
for r, ds, fs in os.walk(WP):
    for f in fs:
        p = os.path.join(r, f)
        rp = os.path.relpath(p, WP).replace('\\', '/')
        rel.append(rp)
        idx.setdefault(f, []).append(rp)

files = {
    'report': RUN + '/report/report.html',
    'repro': RUN + '/复现说明-第三方.md',
    'vb': RUN + '/版本绑定表.md',
}
pat = re.compile(r'(?:/mnt/c/1/course-plan/)?run/[A-Za-z0-9_\-./]+|最终交付/[A-Za-z0-9_\-./]+|工作包/[A-Za-z0-9_\-./]+')
for tag, fp in files.items():
    s = open(fp, encoding='utf-8').read()
    toks = sorted(set(pat.findall(s)))
    miss = []
    for t in toks:
        base = os.path.basename(t.rstrip('/'))
        # normalize candidates from basename
        cands = []
        if t.startswith('run/'):
            rest = t[4:]
            if base in idx:
                cands = idx[base]
        elif t.startswith('工作包/'):
            rest = t[4:]
            if rest in rel:
                continue
            if base in idx:
                cands = idx[base]
        elif t.startswith('最终交付/'):
            if base in idx:
                cands = idx[base]
        if not cands:
            miss.append(t)
    print('===', tag, 'tokens', len(toks), 'unresolved-by-basename', len(miss))
    for m in miss:
        print('  MISS', m)
