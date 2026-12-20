#!/usr/bin/env python3
import re, sys
import os
sys.path.insert(0, '/mnt/c/1/course-plan/run/py')
from v9_pathmap import PathMapper, map_text

mp = PathMapper()
for fp in ['/mnt/c/1/course-plan/run/report/report.html',
           '/mnt/c/1/course-plan/run/复现说明-第三方.md',
           '/mnt/c/1/course-plan/run/版本绑定表.md']:
    s = open(fp, encoding='utf-8').read()
    new, st = map_text(s, mp)
    print('====', fp, st['mapped'], 'mapped', st['unresolved'])
    # show unresolved lines after mapping
    lines = new.splitlines()
    for i, ln in enumerate(lines, 1):
        hits = re.findall(r'(?:工作包/)?(?:run/|最终交付/)[^\s<>"，。；）)\'"]*', ln)
        if hits:
            # only print lines containing run/ or 最终交付/
            print(i, ln.strip()[:300])
