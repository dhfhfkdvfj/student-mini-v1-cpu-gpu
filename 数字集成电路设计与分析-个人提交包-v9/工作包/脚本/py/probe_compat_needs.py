import os, re, json
from pathlib import Path
RUN = Path('/mnt/c/1/course-plan/run')
WP = Path('/mnt/c/1/交付材料-v9/工作包')
src = (RUN / 'py/build_report.py').read_text(encoding='utf-8')
# extract quoted tokens that look like file basenames
cands = set(re.findall(r"['\"]([A-Za-z0-9_][A-Za-z0-9_.\-]*\.(?:json|log|txt))['\"]", src))
run_names = {}
for p in RUN.rglob('*'):
    if p.is_file():
        run_names.setdefault(p.name, []).append(p)
wp_names = {p.name for p in WP.rglob('*') if p.is_file()}
for c in sorted(cands):
    if c in wp_names:
        continue
    hits = run_names.get(c, [])
    if hits:
        print('MISSING-IN-WP', c, '<-', [str(x.relative_to(RUN)) for x in hits][:3])
