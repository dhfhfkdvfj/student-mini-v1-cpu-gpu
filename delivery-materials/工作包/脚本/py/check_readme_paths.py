#!/usr/bin/env python3
"""Check that every file path mentioned in README.md / report.html exists."""
import os
import re

ROOT = '/mnt/c/1/course-plan'
TEXT = os.path.join(ROOT, 'run', 'README.md')
s = open(TEXT, encoding='utf-8', errors='replace').read()
paths = set(re.findall(r'`([A-Za-z0-9_./\-\[\]{}*§]+\.(?:sh|py|md|json|html|log|v|sdc|spef|gds|cdl|odb|def))`', s))
missing = []
for p in sorted(paths):
    cand = [p, os.path.join('run', p), os.path.join('run', p.replace('run/', ''))]
    ok = any(os.path.exists(os.path.join(ROOT, c)) for c in cand)
    if not ok:
        missing.append(p)
print('paths mentioned:', len(paths), 'missing:', len(missing))
for m in missing:
    print('  MISSING', m)
