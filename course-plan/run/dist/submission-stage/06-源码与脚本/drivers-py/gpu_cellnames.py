import gzip, re, sys
from pathlib import Path
base = Path('/home/h18/course/student-mini-v1-cpu-gpu/physical/gpu')
out = set()
for f in [base/'top/6_final.v.gz'] + sorted(base.glob('vortex_physical_top_q*/6_final.v.gz')):
    txt = gzip.open(f, 'rt', errors='replace').read()
    out.update(re.findall(r'\b(sky130_fd_sc_hd__\w+)\b', txt))
Path(sys.argv[1]).write_text('\n'.join(sorted(out)) + '\n')
print(len(out))
