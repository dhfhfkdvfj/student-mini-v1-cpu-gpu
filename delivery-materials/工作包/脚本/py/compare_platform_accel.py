import json, re
LOG = '/tmp/accel4.log'
VEC = '/mnt/c/1/course-plan/run/wp3-p3/vectors.jsonl'
STATUS = {'OK': 0, 'BAD_DESCRIPTOR': 1, 'NUMERIC_ERROR': 4, 'BUS_ERROR': 5}
vecs = [json.loads(l) for l in open(VEC)]
pat = re.compile(r'STUDENT_CPU ordinal=(\d+) status=(\d+) cycles=(\d+):(\d+) instructions=(\d+):(\d+).*? bits=([0-9a-f,]*)')
rows = {}
for line in open(LOG, errors='ignore'):
    m = pat.search(line)
    if m:
        o = int(m.group(1))
        rows[o] = dict(status=int(m.group(2)), cycles=(int(m.group(3)) << 32) | int(m.group(4)),
                       bits=[int(x, 16) for x in m.group(7).split(',') if x])
match = checked = 0
cyc = 0
bad = []
for o, rec in enumerate(vecs):
    if rec['case']['operator'] != 'p3':
        continue
    checked += 1
    g = rec['golden']
    exp_status = STATUS.get(g.get('expected_status', 'OK'), 0)
    got = rows.get(o)
    cyc += got['cycles'] if got else 0
    ok = got is not None and got['status'] == exp_status and got['bits'] == g['output_bits']
    match += ok
    if not ok and len(bad) < 6:
        bad.append(dict(ordinal=o, case=rec['case']['id'], exp=exp_status,
                        got=got['status'] if got else None,
                        exp_bits=g['output_bits'][:5], got_bits=(got or {}).get('bits', [])[:5]))
base_p3 = 24719515
res = dict(p3_checked=checked, p3_bit_exact=match, p3_cycles=cyc,
           p3_speedup=base_p3 / cyc if cyc else 0, bad=bad)
json.dump(res, open('/mnt/c/1/course-plan/run/wp5-cpu-integrated-accel.json', 'w'), indent=1)
print(json.dumps(res, indent=1)[:900])
