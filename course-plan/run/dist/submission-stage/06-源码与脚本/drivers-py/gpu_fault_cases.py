import json, glob, os

vec = [json.loads(l) for l in open('/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/vectors/vectors.jsonl')]
ref = {r['observation']['ordinal']: r for r in json.load(open('/mnt/c/1/course-plan/run/gpu-results.json'))['records']}
for i in (0, 290, 291, 319, 320, 500):
    v = vec[i]
    r = ref[i]
    print(i, 'case', v['case']['operator'], v['case']['scenario'], 'golden_status', v['golden']['expected_status'],
          'ref_obs', r['observation']['actual_status'], 'cmp', json.dumps(r.get('comparison'))[:120], 'status', r.get('status'))
print('fault ordinals', [i for i, r in ref.items() if r['observation'].get('device_fault') == 1])
