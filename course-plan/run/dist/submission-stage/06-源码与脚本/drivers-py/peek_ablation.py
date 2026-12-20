import json

d = json.load(open('/mnt/c/1/course-plan/run/logs/ablation_ladder.json'))
print(list(d.keys()))
for k, v in d.items():
    print('==', k, type(v).__name__)
    if isinstance(v, list):
        for r in v:
            print('  ', {kk: vv for kk, vv in r.items() if kk in ('arm', 'desc', 'p1', 'p2', 'p3', 'total', 'vs_base_pct', 'p3_x', 'p1_x', 'p2_x', 'vs_os_pct')})
    elif isinstance(v, dict):
        print('  keys', list(v.keys())[:20])
