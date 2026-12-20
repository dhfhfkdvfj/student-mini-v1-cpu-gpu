# -*- coding: utf-8 -*-
import json, os, glob, collections
RUN='/mnt/c/1/course-plan/run'
# 1) check cpu1000 records for split values
for fn in ['cpu1000_final.json','baseline-results.json','candidate-results.json']:
    p=os.path.join(RUN,fn)
    if not os.path.exists(p):
        print(fn,'MISSING'); continue
    j=json.load(open(p))
    print(fn, type(j).__name__, list(j)[:12] if isinstance(j,dict) else len(j))
    if isinstance(j,dict):
        for k,v in j.items():
            if isinstance(v,dict):
                print('  ', k, 'keys', list(v)[:15])
            elif isinstance(v,list):
                print('  ', k, 'list', len(v), 'first', list(v[0].keys())[:20] if v and isinstance(v[0],dict) else '')
# 2) sources for split
SRC='/home/h18/course/student-mini-v1-cpu-gpu/sources'
for pat in ['data/**/*.json*','data/**/*.csv']:
    for f in glob.glob(os.path.join(SRC,pat), recursive=True)[:40]:
        print('DATA', f)
