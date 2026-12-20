import os, glob, re

base = '/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/gpu-platform-rtl'
W = sorted(glob.glob(base + '/*'), key=os.path.getmtime)[-1]
p = os.path.join(W, 'library.log')
txt = open(p, errors='replace').read()
errs = [l for l in txt.splitlines() if l.startswith('%Error') or 'Error ' in l or l.startswith('make') or l.startswith('make[')]
print('work', os.path.basename(W), 'lines', len(txt.splitlines()))
for l in errs[-25:]:
    print(l[:300])
