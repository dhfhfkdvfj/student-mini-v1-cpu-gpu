#!/usr/bin/env python3
import hashlib
import os
import zipfile
from pathlib import Path

BASE = Path('/mnt/c/1/交付材料')
PKG = BASE / '工作包'
ZIP = BASE / '工作包.zip'


def sha256(p: Path) -> str:
    h = hashlib.sha256()
    with open(p, 'rb') as f:
        for chunk in iter(lambda: f.read(1 << 20), b''):
            h.update(chunk)
    return h.hexdigest()


tmp = BASE / '工作包.zip.tmp'
with zipfile.ZipFile(tmp, 'w', zipfile.ZIP_DEFLATED, compresslevel=6) as zf:
    for p in sorted(PKG.rglob('*')):
        if p.is_file():
            zf.write(p, Path('工作包') / p.relative_to(PKG))
os.replace(tmp, ZIP)

lines = []
for p in sorted(BASE.rglob('*')):
    if not p.is_file():
        continue
    if p == BASE / 'SHA256SUMS.txt':
        continue
    lines.append(f'{sha256(p)}  {p.relative_to(BASE).as_posix()}')
(BASE / 'SHA256SUMS.txt').write_text('\n'.join(lines) + '\n', encoding='utf-8')
print('REFRESH_OK', ZIP.stat().st_size, len(lines))
