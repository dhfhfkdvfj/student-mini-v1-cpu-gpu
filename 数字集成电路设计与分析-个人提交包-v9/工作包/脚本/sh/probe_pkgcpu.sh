#!/usr/bin/env bash
set +e
P=/home/h18/course/student-mini-v1-cpu-gpu
echo "== sizes"
du -sh "$P/physical/cpu"; ls -l "$P/physical/cpu/top/6_final.v.gz" "$P/physical/cpu/rom-bank-00/6_final.v.gz"
echo "== macro/instances in top netlist"
zcat "$P/physical/cpu/top/6_final.v.gz" | grep -nE 'student_mini_cpu_rom_bank|vortex_sp|vortex_dp|vortex_sp_64' | head -10
zcat "$P/physical/cpu/top/6_final.v.gz" | grep -c 'student_mini_cpu_rom_bank'
zcat "$P/physical/cpu/top/6_final.v.gz" | grep -c 'vortex_sp'
echo "== rom bank-00 netlist head"
zcat "$P/physical/cpu/rom-bank-00/6_final.v.gz" | head -5
zcat "$P/physical/cpu/rom-bank-00/6_final.v.gz" | grep -c 'sky130_fd_sc_hd__'
echo "== top netlist lines"
zcat "$P/physical/cpu/top/6_final.v.gz" | wc -l
echo "== inputs.json"
cat "$P/physical/cpu/top/inputs.json" | head -50
echo "== completion variant"
python3 - <<'EOF'
import json
d=json.load(open('/home/h18/course/student-mini-v1-cpu-gpu/physical/cpu/top/completion.json'))
for k in ['variant','status','clock_period_ns','reason','physical_evidence_complete']:
    print(k, d.get(k))
print('keys', list(d)[:40])
EOF
