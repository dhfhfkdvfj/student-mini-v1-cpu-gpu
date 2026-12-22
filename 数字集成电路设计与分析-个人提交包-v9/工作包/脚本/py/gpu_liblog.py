import os, glob, sys

base = '/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/gpu-platform-rtl'
dirs = sorted(glob.glob(base + '/*'), key=os.path.getmtime)
W = dirs[-1]
print('work:', os.path.basename(W))
for f in ('library.log', 'compile.log'):
    p = os.path.join(W, f)
    if os.path.isfile(p):
        txt = open(p, errors='replace').read()
        print(f'\n===== {f} ({len(txt)} B) tail =====')
        print(txt[-4000:])
