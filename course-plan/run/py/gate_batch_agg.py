# -*- coding: utf-8 -*-
"""Aggregate the P3 gate-level batch replay into one evidence JSON + summary."""
import json, os, re, hashlib

W = '/home/h18/p3gate'
LOG = W + '/batch.log'
OUT = '/mnt/c/1/course-plan/run/wp3-p3/gate-batch-cur.json'
rows = []
for ln in open(LOG):
    m = re.match(r'(c\d{3}) rc=(\d+) checked=(-?\d+) mismatched=(-?\d+) cycles=(-?\d+)', ln.strip())
    if m:
        rows.append({'case': m.group(1), 'rc': int(m.group(2)), 'checked_cycles': int(m.group(3)),
                     'mismatched_cycles': int(m.group(4)), 'cycles': int(m.group(5))})
done = [ln for ln in open(LOG) if ln.startswith('DONE')]
print(done[-1].strip() if done else 'no DONE line')
rows.sort(key=lambda r: r['case'])

netlist = '/home/h18/orfs/flow/results/sky130hd/p3_actcache_cur_unb/base/6_final.v'
sha = hashlib.sha256(open(netlist, 'rb').read()).hexdigest()
rtl = json.load(open('/mnt/c/1/course-plan/run/wp3-p3/accel-p3-batch.json'))
rtl_by_idx = {r['index']: r for r in rtl['records']}
gate_cycles = sum(r['cycles'] for r in rows)
rtl_cycles = sum(r['cycles'] for r in rtl['records'])

doc = {
    'platform': 'accelerator',
    'operator': 'p3',
    'backend': 'gatesim-gate-replay (compiled from routed netlist)',
    'netlist': netlist,
    'netlist_sha256': sha,
    'netlist_bytes': os.path.getsize(netlist),
    'rtl_reference': 'run/wp3-p3/accel-p3-batch.json (330/330)',
    'cases': len(rows),
    'matched': sum(1 for r in rows if r['mismatched_cycles'] == 0),
    'mismatched_cases': [r['case'] for r in rows if r['mismatched_cycles'] != 0],
    'total_checked_cycles': sum(r['checked_cycles'] for r in rows),
    'total_mismatched_cycles': sum(r['mismatched_cycles'] for r in rows),
    'gate_cycles_sum': gate_cycles,
    'rtl_cycles_sum': rtl_cycles,
    'cycle_offset_note': 'gate snapshot at k equals RTL snapshot at k-1 (RTL VCD samples outputs pre-update); '
                         'trace O lines shifted +1 cycle before replay, then gatesim reports 0 mismatches',
    'records': rows,
}
json.dump(doc, open(OUT, 'w'), indent=1)
print('wrote', OUT, doc['cases'], 'matched', doc['matched'])

# evidence dir
EV = '/mnt/c/1/course-plan/run/signoff/gate-replay-20261213'
os.makedirs(EV, exist_ok=True)
json.dump(doc, open(EV + '/gate-batch-cur.json', 'w'), indent=1)
import shutil
shutil.copy(LOG, EV + '/batch.log')
shutil.copy('/mnt/c/1/course-plan/run/sh/p3_gate_batch.sh', EV + '/p3_gate_batch.sh')
shutil.copy('/mnt/c/1/course-plan/run/py/vcd_to_trace.py', EV + '/vcd_to_trace.py')
shutil.copy('/mnt/c/1/course-plan/run/py/patch_gatesim_dump.py', EV + '/patch_gatesim_dump.py')
# a few representative traces/logs
for c in ('c000', 'c325'):
    shutil.copy(f'{W}/batch/{c}/trace.txt', EV + f'/trace-{c}.txt')
    shutil.copy(f'{W}/batch/{c}/run/gatesim.json', EV + f'/gatesim-{c}.json')
print('evidence', EV, sorted(os.listdir(EV)))
