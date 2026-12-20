#!/usr/bin/env python3
"""Inspect the report JSON: rubric / kpi / records / lanes structure."""
import json
import sys

D = json.load(open('/mnt/c/1/course-plan/run/_report_D.json'))
for k, v in D.items():
    n = len(v) if hasattr(v, '__len__') else '-'
    print('%-12s %-8s %s' % (k, type(v).__name__, n))
print()
rub = D.get('rubric')
print('== rubric type', type(rub).__name__)
if isinstance(rub, dict):
    for k, v in rub.items():
        print('  key', k, type(v).__name__, (len(v) if hasattr(v, '__len__') else ''))
print(json.dumps(rub, ensure_ascii=False)[:3000])
