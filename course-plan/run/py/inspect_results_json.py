#!/usr/bin/env python3
"""Inspect wp5-cpu/results.json and console.log for baseline/candidate/nano evidence."""
import json

p = '/mnt/c/1/course-plan/run/wp5-cpu/results.json'
D = json.load(open(p))
print('type', type(D).__name__)
if isinstance(D, dict):
    for k, v in D.items():
        print(' ', k, type(v).__name__, (len(v) if hasattr(v, '__len__') else ''))
    # peek one record
    for k, v in D.items():
        if isinstance(v, list) and v:
            print('\n-- first item of', k)
            print(json.dumps(v[0], ensure_ascii=False)[:1500])
            break
print()
print('== console.log tail')
txt = open('/mnt/c/1/course-plan/run/wp5-cpu/console.log', errors='replace').read()
print('len', len(txt))
print(txt[-2500:])
