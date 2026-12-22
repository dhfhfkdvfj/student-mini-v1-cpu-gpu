import re
from pathlib import Path

src = Path('/home/h18/course/student-mini-v1-cpu-gpu/sources/scripts/prepare_student_mini_gpu.py')
dst = Path('/home/h18/course/student-mini-v1-cpu-gpu/sources/grading_tools/prepare_student_mini_gpu_fault.py')
text = src.read_text()

text = text.replace(
    'def prepare(input_dir):',
    "def prepare(input_dir, fault=False):\n    host = ROOT/'integration/vortex'/('student_mini_host_fault.inc' if fault else 'student_mini_host.inc')")
text = text.replace(
    "paths=[Path(__file__),ROOT/'integration/vortex/platform_full.cu',ROOT/'integration/vortex/student_mini_host.inc',",
    "paths=[Path(__file__),ROOT/'integration/vortex/platform_full.cu',host,")
text = text.replace(
    "(ROOT/'integration/vortex/student_mini_host.inc').read_text())",
    "host.read_text())")
text = text.replace(
    "args=parser.parse_args();prepare(args.input_dir.resolve())",
    "parser.add_argument('--fault',action='store_true',help='issue the reserved-window load for bus-fault cases');args=parser.parse_args();prepare(args.input_dir.resolve(),args.fault)")
dst.write_text(text)
assert 'host.read_text()' in dst.read_text() and '--fault' in dst.read_text()
print('wrote', dst)
