#!/usr/bin/env python3
"""Add v5 self-assessment to submission docs list."""
from pathlib import Path

ROOT = Path('/mnt/c/1/course-plan/run')
p = ROOT / 'py' / 'build_submission.py'
t = p.read_text(encoding='utf-8')
if '清单个人-自评-v5.md' in t:
    print('already has v5 doc')
else:
    old = "'清单个人-自评-v4.md'"
    new = "'清单个人-自评-v4.md', '清单个人-自评-v5.md'"
    if old not in t:
        raise SystemExit('anchor not found')
    t = t.replace(old, new, 1)
    p.write_text(t, encoding='utf-8')
    print('patched docs list')
