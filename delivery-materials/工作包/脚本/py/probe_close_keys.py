import json

d = json.load(open('/mnt/c/1/course-plan/run/dist/signoff_close.json'))
print('verify', d['verify'].get('release_status'), d['verify'].get('problems'))
print('sessions', json.dumps(d['sessions'], ensure_ascii=False)[:600])
for c in ('cpu', 'gpu'):
    p = d['physical'][c]
    print(c, p.get('status'), p.get('variant'), p.get('route_metrics'))
    print(c, 'report_metrics', p.get('report_metrics'))
print('our_gds cpu', {k: v for k, v in d['our_gds']['cpu'].items() if k not in ('report', 'macros', 'macro_gds')})
print('our_gds gpu', {k: v for k, v in d['our_gds']['gpu'].items() if k not in ('report', 'macros', 'macro_gds')})
print('gpu_pins', d['gpu_pins'])
print('struct cpu', json.dumps(d['structure']['cpu'], ensure_ascii=False)[:800])
print('struct gpu', json.dumps(d['structure']['gpu'], ensure_ascii=False)[:800])
print('pc cpu', {k: v for k, v in d['power_check']['cpu'].items() if k not in ('rows', 'records')})
print('pc gpu', {k: v for k, v in d['power_check']['gpu'].items() if k not in ('rows', 'records')})
print('quadrants', json.dumps(d['quadrants'], ensure_ascii=False)[:1200])
