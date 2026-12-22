#!/usr/bin/env python3
"""Convert GPU gate-level result rows into checklist-compatible 1000-case records."""
import os
import argparse, json, pathlib

ap = argparse.ArgumentParser()
ap.add_argument('--gate', required=True)
ap.add_argument('--rtl', required=True)
ap.add_argument('--out', required=True)
a = ap.parse_args()
g = json.load(open(a.gate))
rows = {r['ordinal']: r for r in g['records']}
ref = json.load(open(a.rtl))['records']
out = []
for o, rec in enumerate(ref):
    r = rows.get(o)
    # reference records order equals ordinal order for the fault arms
    if r is None:
        # fall back: find by matching case id/seed not possible; report missing
        out.append(dict(rec, comparison=dict(rec.get('comparison') or {}, status='FAIL'),
                        status='FAIL', gate_run=None))
        continue
    ok = bool(r.get('match_rtl'))
    nr = dict(rec)
    nr['comparison'] = dict(rec.get('comparison') or {})
    nr['comparison']['status'] = 'PASS' if ok else 'FAIL'
    nr['comparison']['actual_status'] = r.get('status')
    nr['comparison']['actual_bits'] = r.get('bits')
    nr['comparison']['selected_match'] = (r.get('selected') == rec.get('golden', {}).get('selected_token_ids', [None])[0]
                                          if isinstance(rec.get('golden'), dict) else None)
    nr['status'] = 'PASS' if ok else 'FAIL'
    nr['observation'] = dict(rec.get('observation') or {})
    nr['observation']['cycles'] = r.get('cycles')
    nr['observation']['instructions'] = r.get('instructions')
    nr['gate_run'] = {k: r.get(k) for k in ('status', 'bits', 'selected', 'primitive', 'instructions', 'cycles',
                                             'device_fault', 'device_launches', 'elapsed_s', 'match_rtl',
                                             'cycle_ratio_vs_rtl')}
    out.append(nr)
summary = dict(schema_version=1, status='MEASURED', platform='gpu',
               backend=g.get('backend'), case=g.get('case'), source_gate=a.gate,
               counts=dict(gate=g.get('counts'), checklist=dict(
                   PASS=sum(1 for r in out if r['status'] == 'PASS'),
                   FAIL=sum(1 for r in out if r['status'] != 'PASS'),
                   total=len(out))),
               records=out)
pathlib.Path(a.out).write_text(json.dumps(summary, indent=1))
print(json.dumps({k: v for k, v in summary.items() if k != 'records'}, ensure_ascii=False))
