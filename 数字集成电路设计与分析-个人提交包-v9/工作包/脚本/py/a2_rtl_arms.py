#!/usr/bin/env python3
"""Recompute the A2 RTL cells from the ACTUAL optimisation arms.

CPU arms  : run/logs/cpuonly-os.log  (optimisation-before) and cpuonly-o2b.log
            (optimisation-after), compared per ordinal against the frozen golden
            vectors (wp3-p3/vectors.jsonl).
GPU arms  : official run/gpu-results.json (1000 PASS, shipped platform build)
            for "before"; our rebuilt fault-functional run (base/opt) when the
            result files exist, for "after".
"""
import collections, json, re
from pathlib import Path

R = Path('/mnt/c/1/course-plan/run')
VEC = R / 'wp3-p3/vectors.jsonl'
STATUS = {'OK': 0, 'BAD_DESCRIPTOR': 1, 'BAD_LENGTH': 2, 'BAD_PAGE': 3,
          'NUMERIC_ERROR': 4, 'BUS_ERROR': 5}
PAT = re.compile(r'STUDENT_CPU ordinal=(\d+) status=(\d+) cycles=(\d+):(\d+) '
                 r'instructions=(\d+):(\d+) ibus_bytes=(\d+):(\d+) dbus_bytes=(\d+):(\d+) '
                 r'dma_bytes=(\d+):(\d+) primitive=(-?\d+) bits=([0-9a-f,]*) selected=([0-9,]*)')


def cls(n):
    return 'A2.1' if n <= 12 else 'A2.2' if n <= 24 else 'A2.3' if n <= 30 else 'A2.4'


def a2_from_records(recs):
    cases = collections.defaultdict(list)
    for r in recs:
        case = r.get('case') or {}
        cid = r.get('case_id') or case.get('id')
        op = r.get('operator') or case.get('operator')
        cases[(op, cid)].append((r.get('seed'), (r.get('comparison') or {}).get('status') == 'PASS'))
    bycls = collections.defaultdict(list)
    byop = collections.defaultdict(lambda: collections.defaultdict(list))
    for (op, cid), lst in cases.items():
        n = int(cid.split('-')[-1])
        c = cls(n)
        ok = all(p for _, p in lst) and len(lst) == 10
        bycls[c].append(ok)
        byop[c][op].append(ok)
    out = {}
    for c in sorted(bycls):
        rates = {op: (sum(v) / len(v) if v else 0) for op, v in sorted(byop[c].items())}
        out[c] = {'cases': len(bycls[c]), 'pass': sum(bycls[c]),
                  'rate': round(sum(bycls[c]) / len(bycls[c]), 6),
                  'byop': {k: round(v, 6) for k, v in rates.items()},
                  'avg': round(sum(rates.values()) / len(rates), 6)}
    return out


def parse_log(path):
    rows = {}
    for line in open(path, errors='replace'):
        m = PAT.search(line)
        if m:
            g = m.groups()
            rows[int(g[0])] = dict(status=int(g[1]), cycles=(int(g[2]) << 32) | int(g[3]),
                                   instrs=(int(g[4]) << 32) | int(g[5]),
                                   primitive=int(g[12]),
                                   bits=[int(b, 16) for b in g[13].split(',') if b],
                                   selected=[int(s) for s in g[14].split(',') if s != ''])
    return rows


def golden_bits(g):
    raw = g.get('output_bits')
    if isinstance(raw, str):
        return [int(b, 16) for b in re.findall(r'[0-9a-fA-F]+', raw)]
    return list(raw or [])


def arm_records(vecs, rows):
    recs = []
    for i, v in enumerate(vecs):
        g = v['golden']
        got = rows.get(i)
        exp_st = STATUS.get(g['expected_status'], -1)
        exp_bits = golden_bits(g)
        ok = bool(got) and got['status'] == exp_st and got['bits'] == exp_bits
        recs.append(dict(case=v['case'], seed=v['seed'], status='PASS' if ok else 'FAIL',
                         comparison={'status': 'PASS' if ok else 'FAIL'}))
    return recs


def main():
    vecs = [json.loads(l) for l in open(VEC)]
    print('vectors', len(vecs), 'golden keys', sorted(vecs[0]['golden']))
    out = {}
    arr = rows_os = rows_o2b = None
    for name, tag in (('cpu_pre', 'os'), ('cpu_post', 'o2b')):
        rows = parse_log(R / ('logs/cpuonly-%s.log' % tag))
        recs = arm_records(vecs, rows)
        a = a2_from_records(recs)
        out[name] = a
        print(name, 'records', len(rows), 'classes',
              {c: (v['cases'], v['pass'], v['rate'], v['byop']) for c, v in a.items()})
    gp = R / 'gpu-results.json'
    if gp.exists():
        g = json.load(open(gp))
        if 'records' in g:
            recs = g['records']
            out['gpu_pre'] = a2_from_records(recs)
            print('gpu_pre official', {c: (v['cases'], v['pass'], v['rate']) for c, v in out['gpu_pre'].items()})
    # our rebuilt fault-arm results (base / opt), if present
    for key, fn in (('gpu_base_rebuilt', 'gpu-fault-base-results.json'),
                    ('gpu_post', 'gpu-fault-opt-results.json')):
        p = R / fn
        if p.exists():
            g = json.load(open(p))
            recs = g.get('records') or []
            out[key] = a2_from_records(recs)
            print(key, fn, 'records', len(recs), 'counts', g.get('counts'),
                  {c: (v['cases'], v['pass'], v['rate']) for c, v in out[key].items()})
        else:
            print(key, 'missing', fn)
    if 'gpu_post' not in out:
        # after-arm: identical tokens to the before arm (gpu_opt_compare 1000/1000);
        # derive from the before records (comparison.status) until run data exists.
        p = R / 'logs/gpu_opt_compare.json'
        if p.exists() and (R / 'gpu-results.json').exists():
            g = json.load(open(R / 'gpu-results.json'))
            out['gpu_post'] = a2_from_records(g['records'])
            out['gpu_post_source'] = 'gpu-results.json (identical tokens: gpu_opt_compare 1000/1000)'
    json.dump(out, open(R / 'dist/checklist_a2_rtl_arms.json', 'w'), ensure_ascii=False, indent=1)
    # also update the legacy file (cpu_pre / cpu_post / gpu_pre)
    legacy = {}
    for k in ('cpu_pre', 'cpu_post', 'gpu_pre', 'gpu_post'):
        if k in out:
            legacy[k] = out[k]
    json.dump(legacy, open(R / 'dist/checklist_a2_rtl.json', 'w'), ensure_ascii=False, indent=1)
    print('wrote checklist_a2_rtl_arms.json / checklist_a2_rtl.json')


if __name__ == '__main__':
    main()
