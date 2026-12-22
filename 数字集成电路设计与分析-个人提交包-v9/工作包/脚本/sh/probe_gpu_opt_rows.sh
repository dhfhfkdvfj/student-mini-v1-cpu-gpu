python3 - <<'PY'
import json,collections
R='/mnt/c/1/course-plan/run/'
g=json.load(open(R+'logs/gpu_opt_compare.json'))
print('goc keys', list(g.keys()))
rows=g.get('rows') or []
print('nrows', len(rows)); print('row0', rows[0]); print('row1', rows[1])
ops=collections.Counter(r.get('operator') for r in rows); print('ops',ops)
ords=sorted(r.get('ordinal') for r in rows)[:5], sorted(r.get('ordinal') for r in rows)[-5:]
print('ord range sample',ords)
# distribution ordinal vs operator
m=collections.defaultdict(collections.Counter)
for r in rows[:40]:
    m[r.get('operator')][r['ordinal']//100]+=1
print('op-ordblock', dict(m))
gr=json.load(open(R+'gpu-results.json'))['records']
print('gr0', gr[0])
print('gr keys', list(gr[0].get('case',{}).keys()), gr[0].get('case'))
# check case id numbering and operator for gpu-results
ids=collections.Counter((r.get('case',{}).get('operator'), r.get('case',{}).get('id')) for r in gr)
print('nunique (op,id)', len(ids), 'seeds per', collections.Counter(ids.values()))
# check gpu-results-r2
g2=json.load(open(R+'gpu-results-r2.json'))['records']
print('g2 sample', g2[0]); print('g2 ops', collections.Counter(r['operator'] for r in g2))
print('g2 case ids sample', [r['case_id'] for r in g2[:5]], [r['case_id'] for r in g2[995:]])
print('g2 ord->case sample', [(r['ordinal'],r['operator'],r['case_id'],r['seed']) for r in g2[:3]], [(r['ordinal'],r['operator'],r['case_id'],r['seed']) for r in g2[995:]])
PY
