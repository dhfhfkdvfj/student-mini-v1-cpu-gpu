import re
from pathlib import Path
RUN = Path('/mnt/c/1/course-plan/run')
WP = Path('/mnt/c/1/交付材料-v9/工作包')
src = (RUN / 'py/build_report.py').read_text(encoding='utf-8')
cands = set(re.findall(r"['\"]([^'\"\n]+\.(?:json|log|txt|out|csv))['\"]", src))
run_names = {}
for p in RUN.rglob('*'):
    if p.is_file():
        run_names.setdefault(p.name, []).append(p)
wp_names = {p.name for p in WP.rglob('*') if p.is_file()}
seen = set()
for c in sorted(cands):
    base = c.rsplit('/', 1)[-1]
    if base in wp_names or base in seen:
        continue
    seen.add(base)
    hits = run_names.get(base, [])
    print(('FOUND' if hits else 'NO-RUN'), c, '->', [str(x.relative_to(RUN)) for x in hits][:3])
