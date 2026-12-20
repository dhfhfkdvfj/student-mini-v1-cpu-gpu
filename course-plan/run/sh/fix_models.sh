#!/usr/bin/env bash
cd /mnt/c/1/course-plan/run || exit 1
python3 - <<'EOF'
import re
p = 'py/gen_cell_models.py'
s = open(p).read()
s = s.replace('''        pname = m.group(1).strip()''', '''        pname = m.group(1).strip().strip('"')''')
s = s.replace('''        dm = re.search(r'direction\\s*:\\s*(\\w+)', pb)''', '''        dm = re.search(r'direction\\s*:\\s*"?([a-z]+)"?', pb)''')
open(p,'w').write(s)
print('patched')
EOF
python3 py/gen_cell_models.py wp3-p3/gatemodel/sky130_hd_models.v
head -8 wp3-p3/gatemodel/sky130_hd_models.v
grep -c '^module' wp3-p3/gatemodel/sky130_hd_models.v
