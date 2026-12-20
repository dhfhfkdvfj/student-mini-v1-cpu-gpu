import json, glob, os

d = json.load(open('/mnt/c/1/course-plan/run/gpu-results.json'))
recs = d['records']
print('records', len(recs), 'platform', d.get('platform'), 'counts', d.get('counts'))
o = recs[0]['observation']
print('ref ordinal0', {k: o.get(k) for k in ('cycles', 'instructions', 'actual_status', 'selected', 'primitive')})
tot = sum(r['observation']['cycles'] for r in recs)
print('ref total cycles', f'{tot:,}')
print('keys', list(recs[0])[:8])
