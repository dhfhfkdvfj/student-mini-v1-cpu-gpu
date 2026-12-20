import json
import re
import shlex
import subprocess
import sys
from pathlib import Path

ROOT = Path('/home/h18/course/student-mini-v1-cpu-gpu/sources')
work = ROOT / 'build/student-mini/gpu-platform-rtl/88257956ed7b936c2843572209276a2b542c1b44491a546d27a52d29637afa97'
built = json.loads((work / 'build.json').read_text())
image = Path(built['input_directory']) / 'inputs.bin'
command = (work / 'run-command.sh').read_text().strip()
command = command.replace('VORTEX_DRIVER=rtlsim', 'VORTEX_DRIVER=simx')
command = re.sub(r'\bVORTEX_PROFILING=\d+\s*', '', command)
ordinal = int(sys.argv[1]) if len(sys.argv) > 1 else 0
line = command.replace('@OPTS@', f'{shlex.quote(str(image))} {ordinal} 1')
print('CMD:', line[-300:], flush=True)
proc = subprocess.run(['bash', '-c', line], cwd=str(work), capture_output=True, text=True, timeout=600)
print('RC', proc.returncode)
print('--- STDOUT ---')
print(proc.stdout[-6000:])
print('--- STDERR ---')
print(proc.stderr[-6000:])
