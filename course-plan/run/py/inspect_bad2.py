import json, struct
from pathlib import Path
b = Path('/mnt/c/1/course-plan/run/wp3-p3')
d = json.load(open(b / 'batch-pow2.json'))
rows = d['rows']
bad = [r for r in rows if r.get('expect_status') == 0 and r.get('mismatch', 0) > 0]
print('bad numeric', len(bad), 'of', sum(1 for r in rows if r.get('expect_status') == 0))
for r in bad[:6]:
    print(r['case'], 'rows', r['rows'], 'interm', r['interm'], 'mism', r['mismatch'], 'cycles', r['cycles'])
r = bad[0]
import sys
sys.path.insert(0, '/mnt/c/1/course-plan/run/wp3-p3')
import p3_pack
cdir = b / 'batch' / r['case']
meta = json.loads((cdir / 'meta.json').read_text())
golden = meta['golden']
mem = (cdir / 'mem_out.bin').read_bytes()
got = list(struct.unpack_from('<%dH' % len(golden), mem, p3_pack.OUT))
dif = [(i, g, o) for i, (g, o) in enumerate(zip(golden, got)) if g != o]
print('diffs', len(dif))
for i, g, o in dif[:8]:
    print('idx', i, 'golden', hex(g), 'got', hex(o), 'as i16', struct.unpack('<h', struct.pack('<H', g))[0], struct.unpack('<h', struct.pack('<H', o))[0])
