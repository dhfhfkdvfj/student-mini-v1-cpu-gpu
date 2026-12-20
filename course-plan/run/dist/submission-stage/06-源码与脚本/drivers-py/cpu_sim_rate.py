#!/usr/bin/env python3
import sys, time, os, re
sys.path.insert(0, '/mnt/c/1/course-plan/run/py')
import a2_rtl_arms as A
p = '/home/h18/sta-tmp/cpu-netlist-sim/run.log'
rows = A.parse_log(p)
n = len(rows)
sc = sum(r['cycles'] for r in rows.values())
print('ordinals', n, 'sum_cycles', sc)
if n >= 2:
    ks = sorted(rows)
    print('last ordinal', ks[-1], 'last cycles', rows[ks[-1]]['cycles'])
# sum of full golden arm cycles known: os 42654314
print('rate ordinals/min approx unknown; last mtime', time.strftime('%H:%M:%S', time.localtime(os.path.getmtime(p))))
