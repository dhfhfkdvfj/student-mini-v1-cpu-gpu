#!/usr/bin/env python3
# -*- coding: utf-8 -*-
"""Map report/复现说明/版本绑定表 path references to v9 工作包 paths."""
import hashlib, os, re
from collections import Counter
from pathlib import Path

R = Path('/mnt/c/1/course-plan/run')
WP = Path('/mnt/c/1/交付材料-v9/工作包')

def sha(p):
    h = hashlib.sha256()
    with open(p, 'rb') as f:
        for b in iter(lambda: f.read(1 << 20), b''):
            h.update(b)
    return h.hexdigest()

wp_hash = {}
wp_name = {}
for p in WP.rglob('*'):
    if p.is_file():
        wp_hash.setdefault(sha(p), []).append(p.relative_to(WP).as_posix())
        wp_name.setdefault(p.name, []).append(p.relative_to(WP).as_posix())

texts = {
    'report': (R / 'report/report.html').read_text(encoding='utf-8', errors='ignore'),
    'repro': Path('/mnt/c/1/course-plan/run/复现说明-第三方.md').read_text(encoding='utf-8'),
    'version': Path('/mnt/c/1/course-plan/run/版本绑定表.md').read_text(encoding='utf-8'),
}
pat_run = re.compile(r'(?:/mnt/c/1/course-plan/)?run/([A-Za-z0-9_./{}\-+,*]+)')
pat_final = re.compile(r'最终交付/([A-Za-z0-9_./{}\-+,*]+)')
for name, txt in texts.items():
    refs = Counter()
    for m in pat_run.finditer(txt):
        refs['run/' + m.group(1).rstrip('.,);:')] += 1
    for m in pat_final.finditer(txt):
        refs['最终交付/' + m.group(1).rstrip('.,);:')] += 1
    print(f'=== {name}: {len(refs)} distinct, {sum(refs.values())} occurrences ===')
    unresolved = []
    for ref, n in refs.most_common():
        if ref.startswith('run/'):
            rel = ref[4:]
            cands = []
            p = R / rel
            if p.is_file():
                cands = wp_hash.get(sha(p), [])
            if not cands:
                cands = wp_name.get(Path(rel).name, [])
            if cands:
                print(f'  {n:3d} {ref} -> {cands[0]}' + (f' (+{len(cands)-1})' if len(cands) > 1 else ''))
            else:
                unresolved.append((ref, n))
        else:
            print(f'  {n:3d} {ref}')
    if unresolved:
        print('  UNRESOLVED:', unresolved[:60])
        for ref, n in unresolved:
            rel = ref[4:]
            p = R / rel
            print('    ->', ref, 'exists_in_run=', p.exists(), 'size=', p.stat().st_size if p.exists() and p.is_file() else ('dir' if p.exists() else '-'))
