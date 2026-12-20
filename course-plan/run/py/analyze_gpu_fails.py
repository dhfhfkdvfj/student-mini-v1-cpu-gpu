import json
from collections import Counter
from pathlib import Path

path = Path('/home/h18/course/student-mini-v1-cpu-gpu/sources/grading/evidence/student-mini-v1/results/6c7a2c1ecb43f896f96e0d38fc0ea27c564b444e1140695c2df4bff035089073/results.json')
report = json.loads(path.read_text())
fails = [r for r in report['records'] if r['status'] == 'FAIL']
print('fails', len(fails))
print(Counter((r['case']['operator'], r['golden']['expected_status'], r['observation']['actual_status']) for r in fails))
print(Counter(r['case']['id'] for r in fails).most_common(10))
for row in fails[:4]:
    obs, gold, comp = row['observation'], row['golden'], row['comparison']
    print('---', row['case']['id'], row['seed'], row['case']['operator'])
    print('expected', gold['expected_status'], 'actual', obs['actual_status'], 'fault', obs['device_fault'])
    print('bits exp', gold.get('output_bits')[:6] if gold.get('output_bits') else None, 'got', obs['actual_bits'][:6])
    print('comparison', json.dumps(comp)[:400])
    print('selected exp', gold.get('selected_token_ids'), 'got', obs['selected'])
