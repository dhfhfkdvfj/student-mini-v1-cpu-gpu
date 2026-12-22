# -*- coding: utf-8 -*-
p = '/mnt/c/1/course-plan/run/py/build_report.py'
s = open(p, encoding='utf-8').read()
s = s.replace('run/logs/{cpuonly-os.log, cpuonly-opt-src.log}', 'run/logs/{cpuonly-os.log,cpuonly-opt-src.log}')
s = s.replace('run/wp5-cpu/{accel4-pow2.log, accel5-o2.log, accel6-o3.log}',
              'run/wp5-cpu/{accel4-pow2.log,accel5-o2.log,accel6-o3.log}')
s = s.replace('run/logs/{structural_lvs.json, gds_stats.txt}', 'run/logs/{structural_lvs.json,gds_stats.txt}')
open(p, 'w', encoding='utf-8', newline='\n').write(s)
print('brace patched')
