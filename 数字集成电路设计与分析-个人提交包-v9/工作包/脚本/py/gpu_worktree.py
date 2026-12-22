import os

W = '/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/gpu-platform-rtl/056d127d99484abdb6a669b4282c0bfb21de142106cf29e5c592ca0aed2bf875'
for name in sorted(os.listdir(W)):
    p = os.path.join(W, name)
    if os.path.islink(p):
        print(f'LINK {name} -> {os.readlink(p)} (exists={os.path.exists(p)})')
    elif os.path.isdir(p):
        n = sum(len(fs) for _, _, fs in os.walk(p))
        sz = 0
        for r, _, fs in os.walk(p):
            for f in fs:
                q = os.path.join(r, f)
                try:
                    sz += os.path.getsize(q)
                except OSError:
                    pass
        print(f'DIR  {name}: {n} files {sz/1e9:.2f} GB')
    else:
        print(f'FILE {name}: {os.path.getsize(p)}')
