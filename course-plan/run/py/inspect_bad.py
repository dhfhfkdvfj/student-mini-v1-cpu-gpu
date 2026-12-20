import json
from pathlib import Path
b = Path('/mnt/c/1/course-plan/run/wp3-p3')
d = json.load(open(b / 'batch-pow2.json'))
print({k: v for k, v in d.items() if not isinstance(v, list)})
bad = d.get('mismatches') or d.get('bad') or []
print('bad count', len(bad), bad[:5])
if bad:
    cid = bad[0] if isinstance(bad[0], str) else bad[0].get('case')
    print('first bad', cid)
    cdir = b / 'batch' / cid
    g = (cdir / 'mem.bin').read_bytes()
    o = (cdir / 'mem_out.bin').read_bytes()
    diffs = [(i, g[i], o[i]) for i in range(len(g)) if g[i] != o[i]]
    print('diff bytes', len(diffs), diffs[:12])
