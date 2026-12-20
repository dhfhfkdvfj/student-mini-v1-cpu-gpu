import os

W = '/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/gpu-platform-rtl/056d127d99484abdb6a669b4282c0bfb21de142106cf29e5c592ca0aed2bf875'
VB = os.path.join(W, 'vortex-build')
print('top:', sorted(os.listdir(VB))[:20])
hits = []
for r, d, fs in os.walk(VB):
    for f in fs:
        p = os.path.join(r, f)
        try:
            sz = os.path.getsize(p)
        except OSError:
            continue
        rel = p[len(VB) + 1:]
        if '/sim/' in '/' + rel or f.endswith('.so') or f in ('rtlsim', 'simx') or 'libvortex' in f or f.endswith('.vxbin'):
            hits.append((sz, rel))
hits.sort(reverse=True)
for sz, rel in hits[:40]:
    print(f'{sz:>12} {rel}')
print('--- runs ---')
R = os.path.join(W, 'runs')
print(sorted(os.listdir(R))[:10], '...', len(os.listdir(R)))
print('--- crash attempts ---')
C = os.path.join(W, 'startup-crash-attempts')
print(sorted(os.listdir(C))[:10])
