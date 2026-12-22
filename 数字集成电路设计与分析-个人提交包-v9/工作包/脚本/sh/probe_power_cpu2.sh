python3 - <<'PY'
import json, collections
for plat in ['cpu','gpu']:
    p=f'/home/h18/course/student-mini-v1-cpu-gpu/power/{plat}/completion.json'
    d=json.load(open(p))
    recs=d.get('records',[])
    print('==',plat,'records',len(recs))
    if recs:
        print('record keys', sorted(recs[0].keys()))
        print('ops', collections.Counter(r.get('operator') for r in recs))
        print('cases', collections.Counter(r.get('case_id') for r in recs))
        print('seeds', sorted(set(r.get('seed') for r in recs)))
        print('sample', {k: recs[0][k] for k in list(recs[0])[:25]})
        # count checked cycles / mismatches
        for k in ['checked_output_cycles','mismatched_cycles','output_mismatches','rtl_cycles_counter','begin_cycle','end_cycle']:
            vals=[r.get(k) for r in recs if k in r]
            if vals: print(k, 'present', len(vals), 'min/max', min(vals), max(vals))
    for k in ['program','window','summary','replay','lineage','boundary','corner','frequency_hz']:
        if k in d: print(k, str(d[k])[:300])
PY
