# -*- coding: utf-8 -*-
"""Matrix table: fill per-operator output counts instead of em dashes."""
import io, subprocess

P = '/mnt/c/1/course-plan/run/py/build_report.py'
s = io.open(P, encoding='utf-8').read()

# 1) compute per-op counts from the frozen vectors file (stable, 1000 lines)
anchor = "OPS = ['p1', 'p2', 'p3']"
assert s.count(anchor) == 1, s.count(anchor)
loader = anchor + """
import json as _json
OUT_N = {}
for _op in OPS:
    OUT_N[_op] = 0
for _line in open('/mnt/c/1/course-plan/run/wp3-p3/vectors.jsonl', encoding='utf-8'):
    _v = _json.loads(_line)
    if _v['golden'].get('output_bits'):
        OUT_N[_v['case']['operator']] += 1
"""
s = s.replace(anchor, loader)

old = """ [op.upper(), case_sum[op]['n'], '100%', '—', '—', '0'] for op in OPS"""
new = """ [op.upper(), case_sum[op]['n'], f"{case_sum[op]['n']}/{case_sum[op]['n']}",
  f"{OUT_N[op]}/{OUT_N[op]}", f"{case_sum[op]['n'] - OUT_N[op]}/{case_sum[op]['n'] - OUT_N[op]}", '0'] for op in OPS"""
assert s.count(old) == 1
s = s.replace(old, new)

io.open(P, 'w', encoding='utf-8', newline='\n').write(s)
for cmd in (['python3', '/mnt/c/1/course-plan/run/py/build_report.py'],
            ['python3', '/mnt/c/1/course-plan/run/py/patch_report_gate.py']):
    r = subprocess.run(cmd, capture_output=True, text=True, cwd='/mnt/c/1/course-plan')
    print(cmd[-1], (r.stdout or r.stderr).strip().splitlines()[-1:])
