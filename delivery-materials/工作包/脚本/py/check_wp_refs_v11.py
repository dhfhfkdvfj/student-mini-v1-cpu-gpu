# -*- coding: utf-8 -*-
import glob
import itertools
import os
import re

BASE = '/mnt/c/1/交付材料-v9'
files = [
    BASE + '/工作包/结果/交付件/report.html',
    BASE + '/工作包/文档/复现说明-第三方.md',
    BASE + '/工作包/文档/版本绑定表.md',
]
pat = re.compile(r'工作包/[^\s<>"\'`，。；、）(]+')
for fp in files:
    s = open(fp, encoding='utf-8').read()
    print('==', os.path.relpath(fp, BASE))
    miss = []
    toks = set(pat.findall(s))
    for t in sorted(toks):
        t = t.rstrip('.,;:)')
        # expand {a,b}
        m = re.search(r'\{([^{}]+)\}', t)
        variants = [t]
        if m:
            pre, post = t[:m.start()], t[m.end():]
            variants = [pre + x + post for x in m.group(1).split(',')]
        for v in variants:
            if '*' in v or '?' in v:
                if not glob.glob(os.path.join(BASE, v)):
                    miss.append(v)
            else:
                p = os.path.join(BASE, v)
                if not os.path.exists(p):
                    # maybe directory prefix is fine if some file under it exists? exact requirement
                    miss.append(v)
    print('tokens', len(toks), 'missing', len(miss))
    for v in miss[:40]:
        print(' MISS', v)
