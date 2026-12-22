#!/usr/bin/env python3
"""Final CPU-platform evidence: three arms (-Os / -O2 / -O2+aggressive flags),
bit-exactness vs goldens, per-op cycles vs the package reference, and the
optimisation ladder used for attribution."""
import json
import re
import collections

RUN = '/mnt/c/1/course-plan/run'
ARMS = [('os', '-Os (upstream, no override)'),
        ('o2', '-O2 -finline-functions'),
        ('o2b', '-O2 -finline-functions -funroll-loops -fpeel-loops -flto')]
STATUS = {'OK': 0, 'BAD_DESCRIPTOR': 1, 'BAD_LENGTH': 2, 'BAD_PAGE': 3,
          'NUMERIC_ERROR': 4, 'BUS_ERROR': 5}
PAT = re.compile(r'STUDENT_CPU ordinal=(\d+) status=(\d+) cycles=(\d+):(\d+) '
                 r'.*?bits=([0-9a-f,]*)')
VEC = '%s/wp3-p3/vectors.jsonl' % RUN
REF = '%s/wp5-cpu/results.json' % RUN
OUT = '%s/logs/cpu1000_final.json' % RUN


def parse(path):
    rows = {}
    for line in open(path, errors='replace'):
        m = PAT.search(line)
        if m:
            rows[int(m.group(1))] = (int(m.group(2)),
                                     (int(m.group(3)) << 32) | int(m.group(4)),
                                     [int(b, 16) for b in m.group(5).split(',') if b])
    return rows


def main():
    vecs = [json.loads(l) for l in open(VEC)]
    ref = json.load(open(REF))
    refc = collections.defaultdict(int)
    for r in ref['records']:
        refc[r['case']['operator']] += r['observation']['cycles']

    gold = []
    for v in vecs:
        g = v['golden']
        raw = g.get('output_bits')
        bits = ([int(b, 16) for b in re.findall(r'[0-9a-fA-F]+', raw)]
                if isinstance(raw, str) else list(raw or []))
        gold.append((v['case']['operator'], STATUS.get(g['expected_status'], -1), bits))

    out = {'reference_cycles': dict(refc),
           'reference_records': len(ref['records']),
           'arms': {}}
    base_total = None
    for tag, desc in ARMS:
        rows = parse('%s/logs/cpuonly-%s.log' % (RUN, tag))
        per = collections.defaultdict(int)
        exact = collections.Counter()
        for i, (op, st, bits) in enumerate(gold):
            got = rows.get(i)
            if got is None:
                continue
            per[op] += got[1]
            if got[2] == bits and got[0] == st:
                exact[op] += 1
        total = sum(per.values())
        if base_total is None:
            base_total = total
        out['arms'][tag] = {
            'flags': desc,
            'records': len(rows),
            'total_cycles': total,
            'per_op_cycles': dict(per),
            'per_op_exact': dict(exact),
            'per_op_ref_ratio': {k: per[k] / refc[k] for k in per},
            'gain_vs_os_pct': (base_total - total) / base_total * 100,
        }
    json.dump(out, open(OUT, 'w'), indent=2)
    for tag, desc in ARMS:
        a = out['arms'][tag]
        print('%-4s %-6s total=%d gain=%6.2f%% exact=%d/1000 ref-ratio=%s'
              % (tag, a['flags'][:6], a['total_cycles'], a['gain_vs_os_pct'],
                 sum(a['per_op_exact'].values()),
                 {k: round(v, 4) for k, v in a['per_op_ref_ratio'].items()}))
    print('wrote', OUT)


if __name__ == '__main__':
    main()
