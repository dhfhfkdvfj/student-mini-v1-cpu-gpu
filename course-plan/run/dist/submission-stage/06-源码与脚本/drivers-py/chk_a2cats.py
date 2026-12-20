import json, re, collections

def cat_of(case_id):
    m = re.search(r'(\d+)$', str(case_id))
    if not m:
        return 'unknown'
    n = int(m.group(1))
    if 1 <= n <= 12: return 'basic'
    if 13 <= n <= 24: return 'numeric'
    if 25 <= n <= 30: return 'layout'
    return 'protocol'

# gpu r2
g = json.load(open('/mnt/c/1/course-plan/run/gpu-results-r2.json'))
recs = g.get('records') or g.get('rows')
print('gpu r2 keys', list(g)[:8], 'n', len(recs))
def pass_of(r):
    for k in ('status','result','comparison'):
        v = r.get(k)
        if isinstance(v, str): return v
    return None
print('gpu r2 sample keys', list(recs[0])[:15])
cnt = collections.Counter()
for r in recs:
    cid = r.get('case_id') or r.get('case')
    st = r.get('status') or r.get('comparison') or r.get('result')
    cnt[(cat_of(cid), bool(st))] += 1
print('gpu r2 status counter', collections.Counter(r.get('status') for r in recs).most_common(5))

# cpu results
for p in ['run/wp5-cpu/results.json','run/logs/cpu1000_final.json']:
    d = json.load(open('/mnt/c/1/course-plan/'+p))
    print(p, 'keys', list(d)[:10])
