import json, re, os, math, collections

RUN = '/mnt/c/1/course-plan/run'
logs = {
    'accel4': f'{RUN}/wp5-cpu/accel4.log',
    'accel4-pow2': f'{RUN}/wp5-cpu/accel4-pow2.log',
    'accel5-o2': f'{RUN}/wp5-cpu/accel5-o2.log',
    'accel6-o3': f'{RUN}/wp5-cpu/accel6-o3.log',
    'cpu-os': f'{RUN}/logs/cpuonly-os.log',
    'cpu-o2': f'{RUN}/logs/cpuonly-o2.log',
    'cpu-o2b': f'{RUN}/logs/cpuonly-o2b.log',
}
pat = re.compile(r'STUDENT_CPU ordinal=(\d+) status=(\d+) cycles=(\d+):(\d+)')
for tag, p in logs.items():
    if not os.path.exists(p):
        print(tag, 'MISSING', p); continue
    cyc = collections.Counter(); n = 0
    for line in open(p, errors='replace'):
        m = pat.search(line)
        if m:
            n += 1
            cyc['all'] += (int(m.group(3)) << 32) + int(m.group(4))
    print(f'{tag:14s} records={n} cycles={cyc["all"]:,}')

# per-operator split for the two accelerator arms
vec = {}
for line in open(f'{RUN}/wp3-p3/vectors.jsonl'):
    v = json.loads(line)
    vec[v['case']['id']] = v['case']['operator']
print('operators:', collections.Counter(vec.values()))
for tag in ('accel4', 'accel4-pow2'):
    p = logs[tag]
    cyc = collections.Counter(); n = 0
    for line in open(p, errors='replace'):
        m = re.search(r'ordinal=(\d+) status=\d+ cycles=(\d+):(\d+)', line)
        if m:
            n += 1
            op = vec.get(f'P3-MINI-01') # placeholder
    print(tag, 'records', n)
