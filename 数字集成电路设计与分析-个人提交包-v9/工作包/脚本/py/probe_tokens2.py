#!/usr/bin/env python3
import os, re, sys, json
sys.path.insert(0, '/mnt/c/1/course-plan/run/py')
from v9_pathmap import PathMapper
mp = PathMapper()
files = ['/mnt/c/1/course-plan/run/report/report.html',
         '/mnt/c/1/course-plan/run/复现说明-第三方.md',
         '/mnt/c/1/course-plan/run/版本绑定表.md',
         '/mnt/c/1/course-plan/run/贡献与引用.md']
tok = re.compile(r'(?:/mnt/c/1/course-plan/)?run/([A-Za-z0-9_\-./\u4e00-\u9fff*{}]+)')
seen = {}
for fp in files:
    s = open(fp, encoding='utf-8').read()
    for m in tok.finditer(s):
        rel = m.group(1).rstrip('.,;:)/')
        seen.setdefault(rel, set()).add(os.path.basename(fp))
for rel in sorted(seen):
    if mp.resolve(rel):
        continue
    exists = os.path.exists('/mnt/c/1/course-plan/run/' + rel)
    # try wildcard basename
    base = rel.rsplit('/', 1)[-1]
    cands = mp.by_base.get(base, [])
    print(f'{"Y" if exists else "N"} {rel} | {sorted(seen[rel])} | wp={cands[:4]}')
