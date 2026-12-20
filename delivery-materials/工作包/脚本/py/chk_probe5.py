import csv, json, os, collections, re
pkg = '/mnt/c/1/student-mini-v1-cpu-gpu'
p = os.path.join(pkg, 'data/summary/cases.csv')
rows = list(csv.DictReader(open(p)))
print('cases.csv cols', rows[0].keys())
print('n', len(rows))
print('first', {k: rows[0][k] for k in list(rows[0])[:8]})
print('last', {k: rows[-1][k] for k in list(rows[-1])[:8]})
for col in ('scenario', 'operator'):
    if col in rows[0]:
        print(col, collections.Counter(r[col] for r in rows))
ids = [(r.get('platform'), r.get('id') or r.get('case_id')) for r in rows[:5]]
print(ids)
# check class numbering via id
seen = [(r.get('platform'), r.get('operator'), r.get('id')) for r in rows if r.get('platform') == 'cpu'][:10]
print(seen)
