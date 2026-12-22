#!/usr/bin/env python3
import glob, re, os
root = '/mnt/c/1/course-plan'
files = [
    f'{root}/run/清单个人-自评-v9.md',
    f'{root}/run/整芯片签核实证补齐.md',
    f'{root}/run/physical-signoff/cpu/SIGNOFF.md',
    f'{root}/run/physical-signoff/gpu/SIGNOFF.md',
    f'{root}/run/physical-signoff/README.md',
    f'{root}/交付说明.md',
    f'{root}/run/README.md',
    f'{root}/run/进度看板.md',
    f'{root}/run/SOC项目方向执行台账.md',
    f'{root}/run/执行报告.md',
]
pats = [r'7\.4/16', r'93\.7', r'0\.6071', r'60\.71%', r'71\.43%', r'85\.71%', r'89\.29%', r'\+1\.1408', r'系数\s*0\.7', r'1\.140825', r'14/14 PASS', r'13 PASS / 1 PARTIAL']
for f in files:
    if not os.path.exists(f):
        print('MISSING', f); continue
    s = open(f, encoding='utf-8', errors='ignore').read()
    hits = []
    for p in pats:
        for m in re.finditer(p, s):
            line = s.count('\n', 0, m.start()) + 1
            hits.append((line, p, s[max(0,m.start()-40):m.end()+40].replace('\n',' ')))
    if hits:
        print('==', f, len(hits))
        for h in hits[:25]:
            print('  L%d [%s] %s' % h)
