#!/usr/bin/env python3
# -*- coding: utf-8 -*-
"""Probe how run/... tokens map into the v9 workpackage."""
import re
from pathlib import Path

RUN = Path('/mnt/c/1/course-plan/run')
WP = Path('/mnt/c/1/交付材料-v9/工作包')
files = [p.relative_to(WP).as_posix() for p in WP.rglob('*') if p.is_file()]
by_base = {}
for rel in files:
    by_base.setdefault(Path(rel).name, []).append(rel)

pat = re.compile(r'run/([A-Za-z0-9_\-./\u4e00-\u9fff]+)')


def resolve(rel):
    rel = rel.rstrip('/.,;:)]}\'"')
    first = rel.split('/', 1)[0]
    rest = rel.split('/', 1)[1] if '/' in rel else ''
    if first == 'py' and rest and ('脚本/py/' + rest) in files:
        return '工作包/脚本/py/' + rest
    if first == 'sh' and rest and ('脚本/sh/' + rest) in files:
        return '工作包/脚本/sh/' + rest
    if first == 'logs' and rest and ('日志/' + rest) in files:
        return '工作包/日志/' + rest
    if first == 'physical-signoff' and rest and ('证据/chip-signoff/' + rest) in files:
        return '工作包/证据/chip-signoff/' + rest
    if first == 'signoff' and rest:
        if ('证据/' + rest) in files or any(f.startswith('证据/' + rest) for f in files):
            return '工作包/证据/' + rest
    if first == 'dist' and rest:
        for d in ('结果/清单与审计', '结果/评分自评', '结果/交付件'):
            if (d + '/' + rest) in files:
                return '工作包/' + d + '/' + rest
        cands = by_base.get(Path(rest).name, [])
        if len(cands) == 1:
            return '工作包/' + cands[0]
    if first == 'run' or (first not in ('py', 'sh', 'logs', 'dist', 'report', 'signoff', 'physical-signoff', 'wp3-p3', 'wp5-cpu', 'abl', 'orwork', 'release', 'wp5-gpu')):
        pass
    # arbitrary path: direct match in workpackage
    if rel in files:
        return '工作包/' + rel
    if first == 'wp3-p3' and rest:
        if rest == 'vectors.jsonl':
            return '工作包/课程包依赖/data/golden/vectors.jsonl'
    if first == 'wp5-cpu' and rest:
        if rest == 'student_mini_scalar.c':
            return '工作包/代码/cpu/student_mini_scalar.c'
        if rest == 'student_mini_scalar.c.candidate-rerun':
            return '工作包/代码/cpu/baseline_student_mini_scalar.c'
    if first == 'wp5-gpu' and rest:
        if rest == 'student_mini_opt.cu':
            return '工作包/代码/gpu/student_mini.gpu-opt.cu'
    if first == 'report' and rest:
        for d in ('结果/评分自评', '结果/交付件'):
            if (d + '/' + rest) in files:
                return '工作包/' + d + '/' + rest
    # basename fallback
    base = Path(rel).name
    cands = by_base.get(base, [])
    if len(cands) == 1:
        return '工作包/' + cands[0]
    if cands:
        # prefer evidence/logs/results order
        return '工作包/' + cands[0] + '  [AMBIG:%d:%s]' % (len(cands), ','.join(cands[:3]))
    # directory-ish token (e.g. run/signoff/)
    prefix = '工作包/证据/' + rel if first == 'signoff' else None
    if prefix and any(f.startswith(prefix) for f in files):
        return prefix
    return None


docs = ['report/report.html', '复现说明-第三方.md', '版本绑定表.md']
for d in docs:
    txt = (RUN / d).read_text(encoding='utf-8', errors='replace')
    toks = sorted(set(pat.findall(txt)))
    print('=' * 30, d, len(toks))
    unm = []
    for t in toks:
        r = resolve(t)
        if not r:
            unm.append(t)
    print('UNRESOLVED', len(unm))
    for t in unm:
        print('  ', t, '| base candidates:', by_base.get(Path(t).name, [])[:3])
    print('SAMPLE MAP')
    for t in toks[:25]:
        print('  run/' + t, '->', resolve(t))
