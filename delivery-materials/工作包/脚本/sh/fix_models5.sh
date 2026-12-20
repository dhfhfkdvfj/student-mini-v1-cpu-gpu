#!/usr/bin/env bash
cd /mnt/c/1/course-plan/run || exit 1
python3 - <<'EOF'
p='py/gen_cell_models.py'
s=open(p).read()
s=s.replace('''        clk = ffd["clk"] or "CLK"
        d = ffd["next"]''','''        clk = ffd["clk"] or "CLK"
        d = ffd["next"].replace("IQN", (qn or "Q_N")).replace("IQ", (q or "Q"))''')
open(p,'w').write(s)
print('patched')
EOF
python3 py/gen_cell_models.py wp3-p3/gatemodel/sky130_hd_models.v
bash /mnt/c/1/course-plan/run/sh/gate_lint.sh 2>&1 | tail -8
