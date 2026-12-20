#!/usr/bin/env python3
import hashlib
from pathlib import Path
BASE = Path('/mnt/c/1/交付材料')
def sha256(p):
    h = hashlib.sha256()
    with open(p, 'rb') as f:
        for chunk in iter(lambda: f.read(1 << 20), b''):
            h.update(chunk)
    return h.hexdigest()
lines = []
for p in sorted(BASE.rglob('*')):
    if not p.is_file():
        continue
    if p == BASE / 'SHA256SUMS.txt':
        continue
    lines.append(f'{sha256(p)}  {p.relative_to(BASE).as_posix()}')
(BASE / 'SHA256SUMS.txt').write_text('\n'.join(lines) + '\n', encoding='utf-8')
print('SUMS_REGEN', len(lines))
