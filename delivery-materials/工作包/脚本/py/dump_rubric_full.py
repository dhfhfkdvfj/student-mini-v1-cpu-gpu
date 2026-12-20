#!/usr/bin/env python3
"""Dump the full rubric (minus long markdown) and the records summary."""
import json

D = json.load(open('/mnt/c/1/course-plan/run/_report_D.json'))
R = D['rubric']
for k in ['total', 'bands', 'coverage_factor_zh', 'not_only_speedup_zh', 'detail_md',
          'self_assessment_report', 'self_assessment_note_zh', 'self_assessment_totals',
          'auto', 'structure_report', 'source']:
    v = R.get(k)
    if isinstance(v, str) and len(v) > 600:
        v = v[:600] + '...[truncated %d]' % len(v)
    print('==', k)
    print(json.dumps(v, ensure_ascii=False, indent=1)[:2500])
print()
print('== rules (all)')
for i, r in enumerate(R.get('rules', []), 1):
    print(i, r)
print()
print('== examples')
print(json.dumps(R.get('examples'), ensure_ascii=False, indent=1)[:2000])
print()
print('== detail_tables keys')
for k, v in (R.get('detail_tables') or {}).items():
    print(' ', k, type(v).__name__, (len(v) if hasattr(v, '__len__') else ''))
print()
print('== records')
rec = D['records']
for k, v in rec.items():
    print(' ', k, type(v).__name__, (len(v) if hasattr(v, '__len__') else ''))
print(json.dumps(rec, ensure_ascii=False)[:2500])
