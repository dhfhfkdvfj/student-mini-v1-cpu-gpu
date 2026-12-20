import re
from collections import defaultdict
from pathlib import Path
R = Path('/home/h18/course/student-mini-v1-cpu-gpu/sources/shared/rtl')
d = defaultdict(list)
for f in R.glob('*.sv'):
    txt = f.read_text(errors='ignore')
    for m in re.finditer(r'^\s*module\s+(\w+)', txt, re.M):
        d[m.group(1)].append(f.name)
for k, v in d.items():
    if len(v) > 1:
        print(k, v)
