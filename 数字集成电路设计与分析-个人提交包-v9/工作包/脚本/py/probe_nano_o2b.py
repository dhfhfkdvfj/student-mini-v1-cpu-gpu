import glob
import json
import os
import shutil
import subprocess

SRC = '/home/h18/course/student-mini-v1-cpu-gpu/sources'
PY = os.path.join(SRC, '.venv/bin/python')
doc = json.load(open('/mnt/c/1/course-plan/run/wp5-cpu-nano12.json'))
work = doc['sessions'][0]['image']
env = dict(os.environ)
env['PYTHON'] = PY
env['PATH'] = os.path.join(SRC, '.venv/bin') + ':' + env.get('PATH', '')
env.setdefault('COURSE_VERILATOR_BIN', '/usr/bin/verilator')
env.pop('COURSE_STUDENT_MINI_ACCELERATOR', None)
print('which meson', shutil.which('meson', path=env['PATH']))
shutil.rmtree(os.path.join(SRC, 'build/student-mini/native-cpu'), ignore_errors=True)
r = subprocess.run([PY, 'scripts/run_student_mini_native_cpu.py', '--image-dir', work],
                   cwd=SRC, env=env, capture_output=True, text=True, timeout=1800)
print('rc', r.returncode)
print('STDOUT tail:', r.stdout[-1500:])
print('STDERR tail:', r.stderr[-2500:])
