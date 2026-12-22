#!/usr/bin/env python3
import re, sys, os
sys.path.insert(0, '/mnt/c/1/course-plan/run/py')
import v9_pathmap as V
mp = V.PathMapper()
for fp in ['/mnt/c/1/course-plan/run/report/report.html',
           '/mnt/c/1/course-plan/run/复现说明-第三方.md',
           '/mnt/c/1/course-plan/run/版本绑定表.md']:
    s=open(fp,encoding='utf-8').read()
    print('==========',fp)
    tok=re.compile(r'((?:/mnt/c/1/course-plan/)?run/|最终交付/)([^\s<>"\'()`,;:，。；]+)')
    for i,line in enumerate(s.splitlines(),1):
        for m in tok.finditer(line):
            rel=m.group(2)
            # keep only up to non path? print unique
            if mp.resolve(rel):
                continue
            # print around context
            a=max(0,m.start()-40); b=min(len(line),m.end()+50)
            print(f'{i}: {line[a:b]}')
