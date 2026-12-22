#!/usr/bin/env python3
"""Build checklist-compatible 1000-case results for the CPU routed-netlist Verilator runs.

Usage: python3 cpu_netlist_results.py --log <run.log> --out <results.json> --tag <base|opt>
"""
import argparse, json, re, pathlib

OFFICIAL = pathlib.Path('/mnt/c/1/student-mini-v1-cpu-gpu/data/records/cpu.jsonl')
STATUS = {'OK': 0, 'BAD_DESCRIPTOR': 1, 'BAD_LENGTH': 2, 'BAD_PAGE': 3,
          'NUMERIC_ERROR': 4, 'BUS_ERROR': 5}
PAT = re.compile(r'STUDENT_CPU ordinal=(\d+) status=(-?\d+) cycles=0:(\d+) '
                 r'instructions=0:(\d+) ibus_bytes=0:(\d+) dbus_bytes=0:(\d+) '
                 r'dma_bytes=0:(\d+) primitive=(-?\d+) bits=([0-9a-f,]*) selected=([0-9,]*)')


def parse_log(path):
    rows = {}
    nano = {'tokens': [], 'begin': None, 'complete': None, 'status_lines': []}
    for line in open(path, errors='replace'):
        m = PAT.search(line)
        if m:
            g = m.groups()
            rows[int(g[0])] = dict(status=int(g[1]), cycles=int(g[2]), instrs=int(g[3]),
                                   ibus=int(g[4]), dbus=int(g[5]), dma=int(g[6]),
                                   primitive=int(g[7]),
                                   bits=[int(b, 16) for b in g[8].split(',') if b],
                                   selected=[int(s) for s in g[9].split(',') if s != ''])
        if 'STUDENT_NATIVE_CPU_BEGIN' in line:
            nano['begin'] = line.strip()
        if 'STUDENT_NATIVE_CPU ' in line and 'COMPLETE' not in line:
            nano['status_lines'].append(line.strip()[:300])
        if 'STUDENT_NATIVE_TOKEN' in line:
            tm = re.search(r'token=(\d+)', line)
            if tm:
                nano['tokens'].append(int(tm.group(1)))
        if 'STUDENT_NATIVE_CPU_COMPLETE' in line:
            nano['complete'] = line.strip()[:300]
    return rows, nano


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('--log', required=True)
    ap.add_argument('--out', required=True)
    ap.add_argument('--tag', required=True)
    a = ap.parse_args()
    rows, nano = parse_log(a.log)
    golden = [json.loads(l) for l in open(OFFICIAL) if l.strip()]
    records = []
    n_pass = n_fail = 0
    for rec in golden:
        o = rec['ordinal']
        got = rows.get(o)
        g = rec['golden']
        exp_st = STATUS.get(g['expected_status'], -1)
        ok = bool(got) and got['status'] == exp_st and got['bits'] == g['output_bits'] \
            and got['selected'] == list(g['selected_token_ids'][0])
        n_pass += 1 if ok else 0
        n_fail += 0 if ok else 1
        out = dict(rec)
        out['comparison'] = dict(rec.get('comparison') or {})
        out['comparison']['status'] = 'PASS' if ok else 'FAIL'
        out['comparison']['status_match'] = bool(got) and got['status'] == exp_st
        out['comparison']['actual_status'] = got['status'] if got else None
        out['comparison']['actual_bits'] = got['bits'] if got else None
        out['comparison']['selected_match'] = bool(got) and got['selected'] == list(g['selected_token_ids'][0])
        out['status'] = 'PASS' if ok else 'FAIL'
        out['observation'] = dict(rec.get('observation') or {})
        if got:
            out['observation']['cycles'] = got['cycles']
            out['observation']['instructions'] = got['instrs']
        out['netlist_run'] = a.tag
        records.append(out)
    summary = dict(schema_version=1, status='MEASURED', platform='cpu',
                   backend='verilator-routed-netlist-' + a.tag,
                   case=('shipped CPU top + shipped 25 ROM banks (baseline firmware)' if a.tag == 'base'
                         else 'shipped CPU top + re-synthesised 25 ROM banks (optimized firmware)'),
                   log=a.log,
                   counts=dict(PASS=n_pass, FAIL=n_fail, total=len(records)),
                   sum_cycles=sum(got['cycles'] for got in rows.values()),
                   n_ordinals=len(rows),
                   nano=nano,
                   records=records)
    pathlib.Path(a.out).write_text(json.dumps(summary, indent=1))
    print(json.dumps({k: v for k, v in summary.items() if k != 'records'}, ensure_ascii=False)[:1200])


if __name__ == '__main__':
    main()
