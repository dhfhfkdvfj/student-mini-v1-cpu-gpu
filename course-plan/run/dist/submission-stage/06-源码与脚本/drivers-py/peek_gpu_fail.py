import json, re
from pathlib import Path
RUN = Path('/mnt/c/1/course-plan/run')
rep = json.loads((RUN / 'logs/gpu_recompute.json').read_text())
print('first failures:', rep['failures'][:6])
frozen = json.loads((RUN / 'gpu-results.json').read_text())
rec = frozen['records'][0]
print('record keys', list(rec))
print('case', json.dumps(rec['case'])[:200])
print('observation keys', list(rec['observation']))
print('comparison', json.dumps(rec.get('comparison'))[:300])
# a BUS_ERROR-ish case
for r in frozen['records'][:400]:
    if r['observation']['actual_status'] != 'OK':
        print('non-OK sample', r['case']['id'], r['observation']['actual_status'], json.dumps(r.get('comparison'))[:200])
        break
vec = {}
for line in (RUN / 'wp3-p3/vectors.jsonl').read_text().splitlines():
    if line.strip():
        v = json.loads(line)
        vec[v['case']['id']] = v
g = vec[rec['case']['id']]['golden']
print('golden keys', list(g))
print('expected_status', g.get('expected_status'), 'output_values', str(g.get('output_values'))[:120], 'output_bits', str(g.get('output_bits'))[:120])
print('actual_bits', rec['observation']['actual_bits'], 'actual', str(rec['observation'].get('actual'))[:120])
