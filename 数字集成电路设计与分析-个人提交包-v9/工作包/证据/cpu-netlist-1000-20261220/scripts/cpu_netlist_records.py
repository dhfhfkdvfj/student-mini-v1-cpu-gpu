#!/usr/bin/env python3
"""Convert a CPU netlist (Verilator) run log into checklist-compatible records.

Inputs : STUDENT_CPU lines (Verilator netlist co-sim) + optional nano token lines.
Golden : run/wp3-p3/vectors.jsonl (status + output_bits).
Outputs: JSON with records (PASS/FAIL), counts, cycles, nano tokens.
"""
import os
import argparse, json, re, sys
from pathlib import Path
sys.path.insert(0, os.environ.get('CP_RUN', '/mnt/c/1/course-plan/run') + '/py')
import a2_rtl_arms as A

ap = argparse.ArgumentParser()
ap.add_argument('--log', required=True)
ap.add_argument('--out', required=True)
ap.add_argument('--label', required=True)
ap.add_argument('--backend', default='verilator-verilog-netlist')
a = ap.parse_args()

vecs = [json.loads(l) for l in open(A.VEC)]
rows = A.parse_log(a.log)
toks = []
tok_steps = []
complete_line = None
for line in open(a.log, errors='replace'):
    m = re.search(r'STUDENT_NATIVE_TOKEN step=(\d+) token=(\d+)', line)
    if m:
        tok_steps.append((int(m.group(1)), int(m.group(2))))
    if 'STUDENT_NATIVE_CPU_COMPLETE' in line:
        complete_line = line.strip()
recs = []
passn = 0
for i, v in enumerate(vecs):
    g = v['golden']
    got = rows.get(i)
    exp_st = A.STATUS.get(g['expected_status'], -1)
    exp_bits = A.golden_bits(g)
    ok = bool(got) and got['status'] == exp_st and got['bits'] == exp_bits
    cid = (v.get('case') or {}).get('id')
    op = (v.get('case') or {}).get('operator')
    recs.append({
        'platform': 'cpu', 'ordinal': i, 'case': v.get('case'), 'case_id': cid,
        'operator': op, 'seed': v.get('seed'),
        'golden': {'expected_status': g.get('expected_status'),
                   'output_bits': g.get('output_bits'),
                   'selected_token_ids': g.get('selected_token_ids')},
        'comparison': {'status': 'PASS' if ok else 'FAIL',
                       'actual_status': got['status'] if got else None,
                       'actual_status_code': got['status'] if got else None,
                       'actual_bits': got['bits'] if got else None},
        'status': 'PASS' if ok else 'FAIL',
        'observation': {'cycles': got['cycles'] if got else None,
                        'instructions': got['instrs'] if got else None,
                        'primitive': got['primitive'] if got else None,
                        'backend': a.backend},
    })
    passn += ok
tokens = [t for _, t in sorted(tok_steps)]
out = {
    'schema_version': 1, 'status': 'MEASURED', 'platform': 'cpu',
    'label': a.label, 'backend': a.backend, 'source_log': a.log,
    'counts': {'total': len(recs), 'PASS': passn, 'FAIL': len(recs) - passn},
    'sum_cycles': sum(rows[i]['cycles'] for i in rows),
    'sum_instructions': sum(rows[i]['instrs'] for i in rows),
    'nano_tokens': tokens,
    'nano_complete': complete_line,
    'records': recs,
}
Path(a.out).write_text(json.dumps(out, ensure_ascii=False, indent=1))
print(json.dumps({k: v for k, v in out.items() if k != 'records'}, ensure_ascii=False))
