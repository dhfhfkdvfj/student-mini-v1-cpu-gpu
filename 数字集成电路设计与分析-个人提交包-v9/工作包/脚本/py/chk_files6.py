import json, os, collections

run = '/mnt/c/1/course-plan/run'
for name in ('baseline-results.json', 'candidate-results.json', 'gpu-results-r2.json', 'gpu-results.json'):
    d = json.load(open(os.path.join(run, name)))
    print('=====', name)
    for k in ('schema_version', 'platform', 'status', 'formal_baseline', 'reason', 'numeric_matches',
              'backend', 'total_cycles', 'counts'):
        if k in d:
            print(' ', k, '=', str(d[k])[:300])
    recs = d.get('records') or []
    r0 = recs[0] if recs else {}
    print(' rec0 keys', list(r0)[:14])
    obs = r0.get('observation') or {}
    print(' obs keys', list(obs)[:24] if isinstance(obs, dict) else obs)
    if isinstance(obs, dict):
        print(' obs sample', {k: obs.get(k) for k in ('actual_status', 'cycles', 'instructions', 'backend', 'platform', 'operator') if k in obs})
    comp = r0.get('comparison')
    print(' comparison', str(comp)[:300])
    print(' status counter', collections.Counter(r.get('status') for r in recs))
