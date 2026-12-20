R=/home/h18/course/student-mini-v1-cpu-gpu
P=$R/physical/cpu/rom-bank-00/6_final.v.gz
python3 - "$P" <<'EOF'
import gzip, re, sys
from collections import Counter
txt = gzip.open(sys.argv[1], 'rt').read()
lines = txt.splitlines()
# find every reference to data[..
for b in range(32):
    pat = 'data[%d]' % b
    hits = [l.strip()[:160] for l in lines if pat in l]
    print('BIT', b, len(hits), ' | '.join(hits[:2]))
# list conb instances
conb=[l.strip()[:120] for l in lines if 'conb' in l]
print('conb', len(conb), conb[:5])
# list dfxtp instances with next lines
df=[i for i,l in enumerate(lines) if 'dfxtp' in l]
print('df instances', len(df), 'first idx', df[:3])
for i in df[:2]:
    print('\n'.join(lines[i:i+8]))
EOF
