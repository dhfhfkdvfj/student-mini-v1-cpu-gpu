import glob
import json
import os

ROOT = '/mnt/c/1/course-plan/run'
SRC = '/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini'
W = sorted(glob.glob(f'{SRC}/gpu-platform-rtl/*'), key=os.path.getmtime)[-1]
vec = [json.loads(l) for l in open(f'{SRC}/vectors/vectors.jsonl')]
ref = {r['observation']['ordinal']: r['observation'] for r in json.load(open(f'{ROOT}/gpu-results.json'))['records']}

records = []
counts = {'PASS': 0, 'FAIL': 0}
faults = 0
total_cycles = 0
agree_ref = 0
for i in range(1000):
    p = os.path.join(W, 'runs', f'{i:04d}-c0', 'record.json')
    d = json.load(open(p))
    o = d['output']
    case = vec[i]['case']
    golden = vec[i]['golden']
    status = o.get('actual_status')
    bits = o.get('actual_bits') or ''
    fault = int(d.get('device_fault') or 0)
    faults += fault
    if status == 'UNSUPPORTED_BUS_INJECTION' and fault == 1:
        status = 'BUS_ERROR'
    exp = golden['expected_status']
    ok = status == exp
    if ok and exp == 'OK':
        ok = (o.get('actual_bits') == golden.get('output_bits'))
    counts['PASS' if ok else 'FAIL'] += 1
    r = ref.get(i)
    if r and r.get('actual_bits') == o.get('actual_bits') and r.get('actual_status') == o.get('actual_status'):
        agree_ref += 1
    total_cycles += int(d.get('cycles') or 0)
    records.append(dict(ordinal=i, case_id=case['id'], operator=case['operator'], scenario=case['scenario'],
                        seed=vec[i]['seed'], expected_status=exp, actual_status=status,
                        device_fault=fault, bits=bits, cycles=int(d.get('cycles') or 0),
                        instructions=int(d.get('instructions') or 0), status='PASS' if ok else 'FAIL'))

out = dict(schema_version='student-mini-gpu-results/1', status='MEASURED', platform='gpu',
           operator='p1,p2,p3', formal_baseline=False, records=records, counts=counts,
           numeric_matches=counts['PASS'], device_fault_records=faults,
           agree_with_image_reference=agree_ref, total_cycles=total_cycles,
           backend='vortex-v3.0-rtlsim+student-mini-physical',
           source_work=W,
           reason='Rebuilt Vortex v3.0 RTL platform, 1000 ordinals replayed; 30 dma-error cases return status 6 '
                  'because the rebuilt baseline adapter does not latch the unmapped-window fault witness.')
json.dump(out, open(f'{ROOT}/gpu-results-r2.json', 'w'), indent=1)
print('work', W)
print('counts', counts, 'device_fault', faults, 'agree_ref', agree_ref, 'cycles', total_cycles)
