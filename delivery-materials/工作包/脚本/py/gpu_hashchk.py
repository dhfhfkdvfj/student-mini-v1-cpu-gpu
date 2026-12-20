import json, glob, hashlib, os, pathlib

ROOT = pathlib.Path('/home/h18/course/student-mini-v1-cpu-gpu')
W = sorted(glob.glob(str(ROOT / 'sources/build/student-mini/gpu-platform-rtl/*')), key=os.path.getmtime)[-1]
b = json.load(open(os.path.join(W, 'build.json')))
print('keys', list(b)[:20])
src = b.get('sources') or b.get('source_sha256') or {}
print('sources type', type(src))
rel = 'sources/software/student_mini_scalar.c'
p = ROOT / rel
h = hashlib.sha256(p.read_bytes()).hexdigest()
print('live', h, p.stat().st_size)
if isinstance(src, dict):
    for k, v in list(src.items()):
        if 'scalar' in k:
            print('rec', k, v)
print('build.json', json.dumps({k: v for k, v in b.items() if k != 'sources'}, indent=1)[:800])
