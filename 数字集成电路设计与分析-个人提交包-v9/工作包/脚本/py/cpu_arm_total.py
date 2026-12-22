#!/usr/bin/env python3
"""Summarise a STUDENT_CPU RTL/netlist log: totals, non-OK, bits vs golden."""
import json, re, sys
PAT = re.compile(r'STUDENT_CPU ordinal=(\d+) status=(\d+) cycles=(\d+):(\d+) '
                 r'instructions=(\d+):(\d+) ibus_bytes=(\d+):(\d+) dbus_bytes=(\d+):(\d+) '
                 r'dma_bytes=(\d+):(\d+) primitive=(-?\d+) bits=([0-9a-f,]*) selected=([0-9,]*)')
def parse(path):
    rows = {}
    for line in open(path, errors='replace'):
        m = PAT.search(line)
        if m:
            g = m.groups()
            rows[int(g[0])] = dict(status=int(g[1]), cycles=(int(g[2]) << 32) | int(g[3]),
                                   instrs=(int(g[4]) << 32) | int(g[5]),
                                   bits=[int(b, 16) for b in g[13].split(',') if b],
                                   selected=[int(s) for s in g[14].split(',') if s != ''])
    return rows
def main():
    vecs = [json.loads(l) for l in open('/mnt/c/1/course-plan/run/wp3-p3/vectors.jsonl')]
    for path in sys.argv[1:]:
        rows = parse(path)
        tot = sum(r['cycles'] for r in rows.values())
        bad = [i for i, r in rows.items() if r['status'] != 0]
        bits_bad = []
        for i, v in enumerate(vecs):
            g = v['golden']
            raw = g.get('output_bits')
            if isinstance(raw, str):
                exp = [int(b, 16) for b in re.findall(r'[0-9a-fA-F]+', raw)]
            else:
                exp = list(raw or [])
            exp = [int(b, 16) if isinstance(b, str) else int(b) for b in exp]
            r = rows.get(i)
            if r is None or r['bits'] != exp:
                bits_bad.append(i)
        print(path, 'records', len(rows), 'total_cycles', tot, 'nonzero_status', len(bad),
              'bits_bad', len(bits_bad), 'first_bad', bits_bad[:5])
        for line in open(path, errors='replace'):
            if 'COMPLETE' in line:
                print('  ', line.strip()[:300])
if __name__ == '__main__':
    main()
