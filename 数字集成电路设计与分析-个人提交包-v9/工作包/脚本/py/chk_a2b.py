import json, os, re, collections

run = '/mnt/c/1/course-plan/run'
pkg = '/mnt/c/1/student-mini-v1-cpu-gpu'


def load(name):
    return json.load(open(os.path.join(run, name)))


b = load('baseline-results.json')
print('baseline keys', list(b)[:12])
for k in ('platform', 'status'):
    print(' ', k, b.get(k))
print(' baseline counts', b.get('counts'), 'cmp', b.get('comparison_counts') or b.get('comparison'))
recs = b.get('records') or b.get('rows') or []
print(' records', len(recs), list(recs[0])[:20] if recs else '')
if recs:
    print(' rec0', json.dumps(recs[0], ensure_ascii=False)[:500])

c = load('candidate-results.json')
print('candidate keys', list(c)[:12], 'counts', c.get('counts'), 'status', c.get('status'))
cr = c.get('records') or c.get('rows') or []
print(' candidate records', len(cr), 'status', collections.Counter(r.get('status') for r in cr),
      'cmp', collections.Counter((r.get('comparison') or {}).get('status') if isinstance(r.get('comparison'), dict) else r.get('comparison') for r in cr))

g = load('gpu-results.json')
print('gpu-results keys', list(g)[:12], 'status', g.get('status'), 'counts', g.get('counts'), 'backend', g.get('backend'))
gr = g.get('records') or g.get('rows') or []
print(' gpu rec', len(gr), 'status', collections.Counter(r.get('status') for r in gr))
print(' gpu rec0', json.dumps(gr[0], ensure_ascii=False)[:500])

g2 = load('gpu-results-r2.json')
print('gpu-r2 keys', list(g2)[:12], 'status', g2.get('status'), 'counts', g2.get('counts'))
gr2 = g2.get('records') or g2.get('rows') or []
print(' gpu2 rec', len(gr2), 'status', collections.Counter(r.get('status') for r in gr2))

# goldens
gold = {}
cpus = '/mnt/c/1/student-mini-v1-cpu-gpu/data/golden/vectors.jsonl'
print('golden exists', os.path.exists(cpus))
with open(cpus) as f:
    n = 0
    for line in f:
        d = json.loads(line)
        gold[(d['case'].get('id') if isinstance(d.get('case'), dict) else d.get('case_id'))] = d
        n += 1
print('golden lines', n, 'sample keys', list(next(iter(gold.values())))[:12])
k0 = next(iter(gold))
print(' golden sample', json.dumps(gold[k0], ensure_ascii=False)[:500])

# class mapping from case id suffix
ids = sorted({(r.get('case') or {}).get('id') if isinstance(r.get('case'), dict) else r.get('case_id') for r in (recs + gr2)})
print('n ids', len(ids), ids[:8], ids[-5:])
