import json, os, statistics
run = '/mnt/c/1/course-plan/run'
for f in ['wp5-cpu-nano12.json', 'wp5-cpu-nano12-os.json', 'wp5-cpu-nano12-o2b.json', 'logs/nanogpu12_os.json', 'logs/nanogpu12_o2b.json', 'nano-noaccel.json']:
    p = os.path.join(run, f)
    if not os.path.exists(p):
        print('missing', f); continue
    d = json.load(open(p))
    print('=====', f, 'keys', list(d)[:16])
    rows = d.get('rows') or d.get('sessions') or []
    print('nrows', len(rows), 'total', d.get('total_cycles') or d.get('total'))
    if rows:
        r = rows[0]
        print('row keys', list(r))
        print('row0', json.dumps(r, ensure_ascii=False)[:600])
    for k in ('repeats', 'match_expected', 'match_host', 'bit_exact', 'seconds', 'flags', 'platform'):
        if k in d: print(' ', k, '=', str(d[k])[:200])
