import json
d = json.load(open('/mnt/c/1/course-plan/run/wp6-physical-replay.json'))
print(json.dumps(d['environment'], indent=1, ensure_ascii=False))
print(json.dumps(d['top']['gpu'], indent=1, ensure_ascii=False))
print(json.dumps(d['top']['cpu'], indent=1, ensure_ascii=False))
print('blocks:', len(d['blocks']))
for k, v in list(d['blocks'].items())[:3]:
    print(k, v['route_metrics'])
