import json
for chip in ('cpu', 'gpu'):
    d = json.load(open(f'/mnt/c/1/course-plan/run/physical-signoff/{chip}/signoff.json'))
    print('=' * 12, chip, 'keys:', list(d))
    for k, v in d.items():
        if isinstance(v, (list, dict)):
            s = json.dumps(v, ensure_ascii=False)
            print(f'  {k}: {type(v).__name__} len={len(v)} :: {s[:300]}')
        else:
            print(f'  {k}: {v}')
