import re
from pathlib import Path
RUN = Path('/mnt/c/1/course-plan/run')
WP = Path('/mnt/c/1/交付材料-v9/工作包')
src = (RUN / 'py/build_report.py').read_text(encoding='utf-8')
wp_names = {p.name for p in WP.rglob('*') if p.is_file()}
# any string literal with .json/.log/.txt/.out/.csv or logs/
cands = sorted(set(re.findall(r"['\"]([^'\"\n]+)['\"]", src)))
for c in cands:
    if ('.json' in c or '.log' in c or '.txt' in c or '.out' in c or '.csv' in c or '/logs/' in c) and not c.startswith('http'):
        base = c.rsplit('/', 1)[-1]
        if base in wp_names:
            continue
        # check run existence by basename
        hits = [str(p.relative_to(RUN)) for p in RUN.rglob(base)] if ('*' not in base and '%' not in base) else []
        if hits or ('logs/' in c and '%' not in c and '*' not in c):
            print(c, '->', hits[:4])
