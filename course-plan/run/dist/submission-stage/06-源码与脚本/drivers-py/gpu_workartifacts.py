import os

W = '/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/gpu-platform-rtl/056d127d99484abdb6a669b4282c0bfb21de142106cf29e5c592ca0aed2bf875'
total = 0
count = 0
for root, dirs, files in os.walk(W):
    for f in files:
        p = os.path.join(root, f)
        total += os.path.getsize(p)
        count += 1
print('work size', total / 1e9, 'GB', count, 'files')
for sub in ('vortex-build', 'source', 'build'):
    p = os.path.join(W, sub)
    print(sub, 'exists' if os.path.isdir(p) else 'missing')
for root, dirs, files in os.walk(W):
    for f in files:
        if f.endswith('.so') or f in ('rtlsim', 'simx', 'kernel.vxbin') or 'libvortex' in f:
            p = os.path.join(root, f)
            print(f'{os.path.getsize(p):>12} {p[len(W)+1:]}')
