import json, struct, sys
from pathlib import Path
b = Path('/mnt/c/1/course-plan/run/wp3-p3')
d = json.load(open(b / 'batch-pow2.json'))
bad_ids = set(r['case'] for r in d['rows'] if r.get('expect_status') == 0 and r.get('mismatch', 0) > 0)
dirmap = {}
for cdir in sorted((b / 'batch').iterdir()):
    if cdir.is_dir() and cdir.name.startswith('c'):
        m = json.loads((cdir / 'meta.json').read_text())
        dirmap.setdefault(m['case']['id'], cdir)
print('dirs', len(dirmap), 'bad', len(bad_ids))
sys.path.insert(0, str(b))
import p3_pack
for cid in list(bad_ids)[:2]:
    cdir = dirmap[cid]
    meta = json.loads((cdir / 'meta.json').read_text())
    golden = meta['golden']
    mem = (cdir / 'mem_out.bin').read_bytes()
    got = list(struct.unpack_from('<%dH' % len(golden), mem, p3_pack.OUT))
    dif = [(i, g, o) for i, (g, o) in enumerate(zip(golden, got)) if g != o]
    print(cid, 'size', len(golden), 'diffs', len(dif))
    for i, g, o in dif[:6]:
        print('  idx', i, 'g', g, 'o', o)
