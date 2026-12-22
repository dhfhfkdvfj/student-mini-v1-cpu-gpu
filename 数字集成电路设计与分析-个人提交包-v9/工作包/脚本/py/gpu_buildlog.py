import os, glob

base = '/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/gpu-platform-rtl'
dirs = sorted(glob.glob(base + '/*'), key=os.path.getmtime)
W = dirs[-1]
print('work:', W)
for f in sorted(os.listdir(W)):
    p = os.path.join(W, f)
    if os.path.isfile(p):
        print(f'{f:24} {os.path.getsize(p)}')
for f in ('configure.log', 'kernel.log', 'compile.log', 'library.log'):
    p = os.path.join(W, f)
    if os.path.isfile(p):
        txt = open(p, errors='replace').read()
        print(f'\n===== {f} (tail) =====')
        print(txt[-3000:])
