import json

new = json.load(open('/mnt/c/1/course-plan/run/wp5-cpu-promo1.json'))
recs = new['records'] if isinstance(new, dict) and 'records' in new else new
per = {}
for r in recs:
    obs = r.get('observation', r)
    op = r.get('case', {}).get('operator') or obs.get('operator')
    per.setdefault(op, {'cycles': 0, 'instr': 0, 'n': 0})
    per[op]['cycles'] += obs['cycles']
    per[op]['instr'] += obs.get('instructions', 0)
    per[op]['n'] += 1
tot = sum(v['cycles'] for v in per.values())
base = {'p1': 6652053, 'p2': 11282879, 'p3': 24719515}
base_tot = sum(base.values())
for op, v in sorted(per.items()):
    b = base.get(op, 0)
    print(op, 'n', v['n'], 'cycles', v['cycles'], 'base', b, 'speedup', round(b / v['cycles'], 4) if v['cycles'] else None, 'instr', v['instr'])
print('total', tot, 'base', base_tot, 'speedup', round(base_tot / tot, 4))
