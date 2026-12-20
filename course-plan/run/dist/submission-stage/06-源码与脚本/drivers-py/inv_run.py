import os, json, pathlib
root = pathlib.Path('/mnt/c/1/course-plan/run')
print('--- top-level json/md files:')
for p in sorted(root.glob('*')):
    if p.is_file():
        print(f'{p.name}\t{p.stat().st_size}')
print('--- wp5-cpu dir:')
d = root/'wp5-cpu'
if d.exists():
    for p in sorted(d.iterdir())[:40]:
        print(p.name, p.stat().st_size if p.is_file() else '<dir>')
print('--- logs json count:', len(list((root/'logs').glob('*.json'))))
print('--- logs json names (gpu/nano/cpu):')
for p in sorted((root/'logs').glob('*.json')):
    n = p.name.lower()
    if any(k in n for k in ['gpu','nano','cpu','gate','accel']):
        print(' ', p.name, p.stat().st_size)
