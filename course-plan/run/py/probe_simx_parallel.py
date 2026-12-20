import json
import re
import shlex
import subprocess
from concurrent.futures import ThreadPoolExecutor
from pathlib import Path

ROOT = Path('/home/h18/course/student-mini-v1-cpu-gpu/sources')
work = ROOT / 'build/student-mini/gpu-platform-rtl/88257956ed7b936c2843572209276a2b542c1b44491a546d27a52d29637afa97'
built = json.loads((work / 'build.json').read_text())
image = Path(built['input_directory']) / 'inputs.bin'
base = (work / 'run-command.sh').read_text().strip()
base = base.replace('VORTEX_DRIVER=rtlsim', 'VORTEX_DRIVER=simx')
base = re.sub(r'\bVORTEX_PROFILING=\d+\s*', '', base)


def one(ordinal, isolate):
    prefix = f'POCL_CACHE_DIR=/tmp/pocl-cache-{ordinal} ' if isolate else ''
    line = prefix + base.replace('@OPTS@', f'{shlex.quote(str(image))} {ordinal} 1')
    proc = subprocess.run(['bash', '-c', line], cwd=str(work), capture_output=True, text=True, timeout=600)
    ok = 'STUDENT_GPU_COMPLETE' in proc.stdout
    return ordinal, proc.returncode, ok


for isolate in (True,):
    with ThreadPoolExecutor(max_workers=8) as pool:
        results = list(pool.map(lambda o: one(o, isolate), range(8)))
    print('isolate', isolate, results)
