import os
import shutil
import subprocess
SRC = '/home/h18/course/student-mini-v1-cpu-gpu/sources'
print('PATH0', os.environ.get('PATH'))
print('venv meson exists', os.path.exists(os.path.join(SRC, '.venv/bin/meson')))
print('which', shutil.which('meson'))
env = dict(os.environ)
env['PATH'] = os.path.join(SRC, '.venv/bin') + ':' + env.get('PATH', '')
print('PATH1', env['PATH'][:120])
print('which1', shutil.which('meson', path=env['PATH']))
try:
    print('version', subprocess.check_output(['meson', '-v'], env=env).decode().strip())
except Exception as exc:
    print('version error', type(exc).__name__, exc)
