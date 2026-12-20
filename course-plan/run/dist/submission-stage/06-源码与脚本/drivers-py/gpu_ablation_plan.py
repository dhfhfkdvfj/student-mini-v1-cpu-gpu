#!/usr/bin/env python3
import hashlib, difflib, pathlib, re
P = pathlib.Path('/home/h18/course/student-mini-v1-cpu-gpu/sources')
cands = [
    P/'software/student_mini.cu',
    P/'software/gpu/student_mini.cu',
    P/'grading/evidence/gpu/student_mini.cu',
]
for c in cands:
    print('exists', c, c.exists())
opt = P/'build/student-mini/gpu-opt/student_mini.cu'
base = None
for c in cands:
    if c.exists():
        base = c
        break
print('opt', opt, opt.stat().st_size, hashlib.sha256(opt.read_bytes()).hexdigest()[:16])
if base:
    print('base', base, base.stat().st_size, hashlib.sha256(base.read_bytes()).hexdigest()[:16])
    a = base.read_text(errors='replace').splitlines()
    b = opt.read_text(errors='replace').splitlines()
    diff = list(difflib.unified_diff(a, b, lineterm='', n=0))
    print('diff lines', len(diff))
    # show hunk headers
    for d in diff:
        if d.startswith('@@'):
            print(d)
    # changed regions summary: print first 120 diff lines
    for d in diff[:160]:
        print(d[:200])
