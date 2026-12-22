import json
d = json.load(open('/mnt/c/1/course-plan/run/wp5-cpu/results.json'))
r = d['records'][0]
print(json.dumps(r['observation'], indent=1)[:900])
print('comparison', json.dumps(r['comparison'])[:300])
print('bindings keys', sorted(d['bindings']))
print('counts', d['counts'])
print('reason', d['reason'])
print('platform', d['platform'], 'operator', d['operator'])
