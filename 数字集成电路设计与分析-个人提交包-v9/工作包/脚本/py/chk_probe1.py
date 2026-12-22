import json, math, re, collections

print('--- gpu-results-r2')
d = json.load(open('gpu-results-r2.json'))
print(list(d)[:15])
recs = d.get('records') or d.get('rows') or d.get('results')
print('nrec', len(recs) if recs else None)
if recs:
    print('keys', list(recs[0])[:25])
    print('r0', {k: recs[0][k] for k in list(recs[0])[:10]})

print('--- wp5-cpu results')
d2 = json.load(open('wp5-cpu/results.json'))
print(list(d2)[:15])
r2 = d2.get('records') or d2.get('rows') or d2.get('results')
print('nrec', len(r2) if r2 else None, (list(r2[0])[:25] if r2 else ''))

print('--- nano rows')
n = json.load(open('wp5-cpu-nano12-os.json'))
print({k: (type(v).__name__) for k, v in n['rows'][0].items()})
print('cycles', n['rows'][0].get('cycles'))
print('total_cycles', n['rows'][0].get('total_cycles'), n.get('total_cycles'))

print('--- nanogpu rows')
g = json.load(open('logs/nanogpu12_os.json'))
print({k: (type(v).__name__) for k, v in g['rows'][0].items()})
print('row0', {k: g['rows'][0][k] for k in ('index', 'tokens', 'instrs', 'cycles', 'seconds')})
