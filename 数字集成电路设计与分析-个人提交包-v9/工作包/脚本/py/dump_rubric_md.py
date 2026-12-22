#!/usr/bin/env python3
"""Dump rubric: auto, structure_report, detail_tables, and the full detail_md text."""
import json
import re

D = json.load(open('/mnt/c/1/course-plan/run/_report_D.json'))
R = D['rubric']
print('== auto')
print(json.dumps(R.get('auto'), ensure_ascii=False, indent=1)[:3000])
print()
print('== structure_report')
print(json.dumps(R.get('structure_report'), ensure_ascii=False, indent=1)[:3000])
print()
print('== detail_tables')
dt = R.get('detail_tables') or {}
for k, v in dt.items():
    print('---', k, type(v).__name__)
    print(json.dumps(v, ensure_ascii=False)[:1200])
print()
md = R.get('detail_md') or ''
print('== detail_md len', len(md))
print(md[:6000])
