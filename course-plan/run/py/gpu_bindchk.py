import json, glob, hashlib, os, pathlib

ROOT = pathlib.Path('/home/h18/course/student-mini-v1-cpu-gpu')
W = sorted(glob.glob(str(ROOT / 'sources/build/student-mini/gpu-platform-rtl/*')), key=os.path.getmtime)[-1]
b = json.load(open(os.path.join(W, 'build.json')))


def sha(p):
    return hashlib.sha256(pathlib.Path(p).read_bytes()).hexdigest()


bad = []
for name, digest in b['bindings'].items():
    p = pathlib.Path(name) if os.path.isabs(name) else ROOT / name
    if not p.exists():
        bad.append((name, 'MISSING', digest))
        continue
    h = sha(p)
    if h != digest:
        bad.append((name, h, digest))
print('bindings', len(b['bindings']), 'mismatch', len(bad))
for row in bad[:20]:
    print(row[0], 'live', row[1][:12], 'rec', row[2][:12])
