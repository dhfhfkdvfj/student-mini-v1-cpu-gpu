# -*- coding: utf-8 -*-
import os
import re

BASE = '/mnt/c/1/交付材料-v9'
WP = BASE + '/工作包'
files = [
    WP + '/结果/交付件/report.html',
    WP + '/文档/复现说明-第三方.md',
    WP + '/文档/版本绑定表.md',
    WP + '/一键复现/oneclick-repro.sh',
]
for fp in files:
    s = open(fp, encoding='utf-8').read()
    print('==', os.path.relpath(fp, BASE), 'bytes', os.path.getsize(fp))
    print('  run/ refs:', s.count('run/'), ' 最终交付/ refs:', s.count('最终交付/'))
    bad = []
    for tok in sorted(set(re.findall(r'工作包/[A-Za-z0-9_./\-\u4e00-\u9fff]+', s))):
        tok = tok.rstrip('.,;:)')
        if not os.path.exists(os.path.join(BASE, tok)):
            bad.append(tok)
    print('  missing 工作包 refs:', len(bad))
    for b in bad[:15]:
        print('   MISS', b)
