import re
from pathlib import Path

BASE = Path('/mnt/c/1/交付材料-v9')
ROOT = Path('/mnt/c/1/course-plan/run')
FILES = [
    ROOT / 'report/report.html',
    ROOT / '复现说明-第三方.md',
    ROOT / '版本绑定表.md',
    ROOT / '贡献与引用.md',
]
PAT = re.compile(r'工作包/[^\s<>"\'`）)，,；;。]+')
for f in FILES:
    text = f.read_text(encoding='utf-8', errors='replace')
    toks = sorted(set(PAT.findall(text)))
    bad = []
    for t in toks:
        t = t.rstrip('.:')
        if any(ch in t for ch in '*{}'):
            continue
        p = BASE / t
        if not p.exists():
            bad.append(t)
    print(f'== {f.name}: {len(toks)} tokens, missing {len(bad)}')
    for t in bad:
        print('  MISSING', t)
