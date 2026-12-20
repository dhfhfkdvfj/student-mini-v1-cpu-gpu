import json
r=json.load(open('/mnt/c/1/course-plan/run/gpu-fault-opt-results.json'))
print(list(r.keys()))
print(len(r['records']), list(r['records'][0].keys()))
print(r['records'][0].get('case'))
print(r['records'][0].get('observation',{}).get('ordinal'), r['records'][0].get('case',{}).get('id') if isinstance(r['records'][0].get('case'),dict) else r['records'][0].get('case_id'))
print(r['counts'])