import json
g = json.load(open('/mnt/c/1/course-plan/run/gpu-results.json'))
r = g['records'][0]
print('top keys', list(g))
print('record keys', list(r))
print({k: (str(v)[:80]) for k, v in r.items() if k not in ('inputs', 'observation', 'golden', 'events')})
print('case type', type(r.get('case')), 'operator in rec', r.get('operator'))
