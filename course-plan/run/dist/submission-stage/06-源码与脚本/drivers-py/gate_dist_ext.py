# -*- coding: utf-8 -*-
"""Register dist artifacts + gate-replay netlist in EXTERNAL; remove stray mangled file."""
import io, os, subprocess, glob

P = '/mnt/c/1/course-plan/run/py/release_gate.py'
s = io.open(P, encoding='utf-8').read()
anchor = "    '/home/h18/orfs/flow/results/sky130hd/sim/base/route.guide',\n]"
assert s.count(anchor) == 1
add = ("    '/home/h18/orfs/flow/results/sky130hd/sim/base/route.guide',\n"
       "    '/home/h18/orfs/flow/results/sky130hd/p3_actcache_cur_unb/base/6_final.v',\n"
       "    '/mnt/c/1/course-plan/run/dist/report.pdf',\n"
       "    '/mnt/c/1/course-plan/run/dist/report-top.png',\n]")
s = s.replace(anchor, add)
io.open(P, 'w', encoding='utf-8', newline='\n').write(s)
print('external entries added')

# remove the stray file whose name literally contains a Windows absolute path
for p in glob.glob('/mnt/c/1/course-plan/run/C:*'):
    print('stray:', p, os.path.getsize(p))
    os.remove(p)
    print('removed')

for cmd in (['python3', '/mnt/c/1/course-plan/run/py/release_gate.py', 'freeze'],
            ['python3', '/mnt/c/1/course-plan/run/py/release_gate.py', 'verify']):
    r = subprocess.run(cmd, capture_output=True, text=True, cwd='/mnt/c/1/course-plan')
    print(cmd[-1], (r.stdout or r.stderr).strip().splitlines()[-1:])
