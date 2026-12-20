import json
d = json.load(open('/mnt/c/1/course-plan/run/wp3-p3/gate-batch-cur.json'))
for k in ('cases', 'matched', 'total_checked_cycles', 'total_mismatched_cycles',
          'gate_cycles_sum', 'rtl_cycles_sum', 'netlist_bytes'):
    print(k, d[k])
print('sha', d['netlist_sha256'])
print('min/max cycles', min(r['cycles'] for r in d['records']), max(r['cycles'] for r in d['records']))
