# -*- coding: utf-8 -*-
import json
R='/mnt/c/1/course-plan/run/logs/'
t=json.load(open(R+'nanogpu12_os.json'))['rows']
f=json.load(open(R+'nanogpu_first12_os.json'))['rows']
for a,b in zip(t,f):
    print('%2d %-10s total=%10d first=%10d frac=%.3f'%(b['index'],b['question'],a['cycles'],b['cycles'],b['cycles']/a['cycles']))
print('sum frac',sum(b['cycles'] for b in f)/sum(a['cycles'] for a in t))
