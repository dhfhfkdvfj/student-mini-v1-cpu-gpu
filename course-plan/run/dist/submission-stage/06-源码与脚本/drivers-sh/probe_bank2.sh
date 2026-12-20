R=/home/h18/course/student-mini-v1-cpu-gpu
P=$R/physical/cpu/rom-bank-00/6_final.v.gz
python3 - "$P" <<'EOF'
import gzip, re, sys
from collections import Counter
txt = gzip.open(sys.argv[1], 'rt').read()
lines = txt.splitlines()
# header
for i,l in enumerate(lines[:60]):
    if l.strip().startswith(('module','input','output','inout','wire')) or i<5:
        print('H', i, l[:160])
# all cell types (including non sky130)
types = Counter(re.findall(r'^\s*([A-Za-z_][\w$]*)\s+(?:\\[\w$\[\]\.\\]+|[A-Za-z_][\w$\[\]\.]*)\s*\(', txt, flags=re.M))
print('types', types.most_common(20))
print('flops:', sum(v for k,v in types.items() if '__df' in k or '__dl' in k or 'dfrt' in k))
print('literals', len(re.findall(r"1'b[01]", txt)), txt.count("assign"))
# count outputs connections
for sig in ('data[0]','data[31]','address[0]','address[8]','sys_clk'):
    esc = '\\'+sig+' ' if False else None
    n = txt.count(sig)
    print('signal mentions', sig, n)
# find lines containing data[0] pin conn or output
hits=[l.strip()[:150] for l in lines if 'data[0]' in l][:10]
for h in hits: print('D', h)
# find output decl
for i,l in enumerate(lines):
    if re.search(r'\boutput\b', l) and 'data' in l:
        print('OUTDECL', i, l.strip()[:200])
# show wire decl sample
wc = [l.strip()[:140] for l in lines if l.strip().startswith('wire')][:5]
print('wires', *wc, sep='\n')
EOF
