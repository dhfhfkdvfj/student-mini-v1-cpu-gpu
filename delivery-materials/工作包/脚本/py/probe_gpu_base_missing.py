import json, pathlib
d = pathlib.Path('/home/h18/sta-tmp/gate-gpu-base-1000/results')
have = {}
for p in sorted(d.glob('*.json')):
    r = json.loads(p.read_text())
    have[int(p.stem)] = r.get('complete')
missing = [i for i in range(1000) if i not in have]
bad = {i: v for i, v in have.items() if v is not True}
print('files', len(have), 'missing', missing[:20], len(missing))
print('incomplete', list(bad.items())[:20], len(bad))
for i in missing[:5]:
    p = pathlib.Path('/home/h18/sta-tmp/gate-gpu-base-1000/runs') / f'{i:04d}' / 'transcript.log'
    print('---', i, p.exists(), p.stat().st_size if p.exists() else 0)
    if p.exists():
        print(p.read_text()[-600:])
