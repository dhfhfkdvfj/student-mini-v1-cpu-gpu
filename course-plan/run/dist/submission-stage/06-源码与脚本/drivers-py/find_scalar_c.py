import hashlib, pathlib, glob, os

TARGET = 'f2a3e9aebd71'
paths = []
for root in ('/mnt/c/1', '/mnt/d', '/home/h18/course'):
    for dirpath, dirnames, filenames in os.walk(root):
        depth = dirpath.count(os.sep) - root.count(os.sep)
        if depth > 6:
            dirnames[:] = []
            continue
        if 'student_mini_scalar.c' in filenames:
            paths.append(os.path.join(dirpath, 'student_mini_scalar.c'))
print('found', len(paths))
for p in paths:
    h = hashlib.sha256(open(p, 'rb').read()).hexdigest()
    print(('MATCH ' if h.startswith(TARGET) else '     '), h[:16], os.path.getsize(p), p)
