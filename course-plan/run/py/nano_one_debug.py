# -*- coding: utf-8 -*-
import json
import subprocess
import os

d = json.load(open('/mnt/c/1/course-plan/run/wp5-cpu-nano12.json'))
rec = [r for r in d['sessions'] if r['index'] == 1][0]
print('image', rec.get('image'))
work = rec['image']
SRC = '/home/h18/course/student-mini-v1-cpu-gpu/sources'
env = dict(os.environ)
env['PYTHON'] = os.path.join(SRC, '.venv/bin/python')
env['PATH'] = os.path.join(SRC, '.venv/bin') + ':' + env.get('PATH', '')
env.setdefault('COURSE_VERILATOR_BIN', '/usr/bin/verilator')
r = subprocess.run([env['PYTHON'], 'scripts/run_student_mini_native_cpu.py', '--image-dir', work],
                   cwd=SRC, env=env, capture_output=True, text=True, timeout=600)
print('rc', r.returncode)
print('OUT', r.stdout[-1500:])
print('ERR', r.stderr[-1500:])
