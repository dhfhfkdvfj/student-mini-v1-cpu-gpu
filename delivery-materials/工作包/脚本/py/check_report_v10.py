# -*- coding: utf-8 -*-
import os
import re

R = '/mnt/c/1/course-plan/run'
WP = '/mnt/c/1/交付材料-v9'
html = open(R + '/report/report.html', encoding='utf-8').read()
print('bytes', len(html), 'chars', len(html))
print('sections', html.count('<section'), html.count('</section>'))
stale_pat = re.compile(r'门级\s*1000\s*题未|全芯片门级[^<]{0,20}未跑|仍缺[^<]{0,20}L6|93\.7|215\s*个文件|52/52|\{.{0,40}external')
for i, line in enumerate(html.splitlines(), 1):
    if stale_pat.search(line):
        print('STALE', i, line.strip()[:200])
print('run/ refs', html.count('run/'))
bad = []
for tok in sorted(set(re.findall(r'工作包/[A-Za-z0-9_./\-]+', html))):
    p = os.path.join(WP, tok)
    if not os.path.exists(p):
        bad.append(tok)
print('bad 工作包 refs', len(bad))
for b in bad[:40]:
    print('MISS', b)
