set -e
S=/home/h18/course/student-mini-v1-cpu-gpu/sources
echo "== baseline functional dir"
ls -la $S/build/student-mini/gpu/13df1469c4afe4af04124c496a45cfb79940a1b1312cade3c295aac27ed95dfc
echo "== tail baseline vs host.inc"
python3 - <<'PY'
from pathlib import Path
S=Path('/home/h18/course/student-mini-v1-cpu-gpu/sources')
cu_b=(S/'build/student-mini/gpu/13df1469c4afe4af04124c496a45cfb79940a1b1312cade3c295aac27ed95dfc/student_mini.cu').read_text()
cu_o=(S/'build/student-mini/gpu-opt/student_mini.cu').read_text()
inc=(S/'integration/vortex/student_mini_host.inc').read_text()
finc=(S/'integration/vortex/student_mini_host_fault.inc').read_text()
print('baseline ends host.inc', cu_b.endswith(inc), len(cu_b), len(inc))
print('opt ends host.inc', cu_o.endswith(inc), len(cu_o))
print('fault inc len', len(finc))
print('base head', cu_b[:150].replace('\n','|'))
print('fault inc head', finc[:300].replace('\n','|'))
PY
echo "== run_gpu_platform_rtl.py CLI"
sed -n '1,60p' $S/scripts/run_student_mini_gpu_platform_rtl.py
echo "== argparse"
grep -n 'add_argument' $S/scripts/run_student_mini_gpu_platform_rtl.py | head -40
echo "== our run_full"
sed -n '1,60p' /mnt/c/1/course-plan/run/sh/gpu_opt_run_full.sh
