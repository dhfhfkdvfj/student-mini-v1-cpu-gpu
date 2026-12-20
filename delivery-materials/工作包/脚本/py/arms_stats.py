import json, statistics, pathlib
root = pathlib.Path('/mnt/c/1/course-plan')
# our CPU 1000 arm logs
import re
pat = re.compile(r'STUDENT_CPU ordinal=(\d+) status=(\d+) cycles=(\d+) instrs=(\d+)')
ends = re.compile(r'STUDENT_CPU_COMPLETE')
for arm in ('os','o2','o2b'):
    p = root/'run/logs'/f'cpuonly-{arm}.log'
    if not p.exists():
        print(arm, 'MISSING', p); continue
    rows = {}
    for line in p.read_text(errors='replace').splitlines():
        m = pat.search(line)
        if m:
            rows[int(m.group(1))] = dict(status=int(m.group(2)), cycles=int(m.group(3)), instrs=int(m.group(4)))
    # operator mapping from cases: p1/p2/p3 by ordinal ranges from summary earlier: p1 0-329? use run data
    print(arm, 'n', len(rows), 'total_cycles', sum(r['cycles'] for r in rows.values()), 'status0', sum(1 for r in rows.values() if r['status']==0))
# package baselines for cpu
import csv
p = pathlib.Path('/home/h18/course/student-mini-v1-cpu-gpu/data/summary/baselines.csv')
if p.exists():
    print(p.read_text()[:2000])
# gatesim.json of package
for n in ('power/cpu/replay/gatesim.json',):
    q = pathlib.Path('/home/h18/course/student-mini-v1-cpu-gpu')/n
    if q.exists():
        d = json.loads(q.read_text())
        print('gatesim keys', sorted(d.keys()))
        for k,v in d.items():
            if not isinstance(v,(dict,list)):
                print(' ', k, '=', v)
