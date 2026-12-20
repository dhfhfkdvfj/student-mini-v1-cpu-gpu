#!/usr/bin/env python3
"""Dump the .correctness and .optimization sections of the report JSON."""
import json

D = json.load(open('/mnt/c/1/course-plan/run/_report_D.json'))
for sec in ['correctness', 'optimization']:
    print('=' * 20, sec)
    S = D[sec]
    for k, v in S.items():
        print('--', k, type(v).__name__)
        s = json.dumps(v, ensure_ascii=False)
        print(s[:1800])
        print()
