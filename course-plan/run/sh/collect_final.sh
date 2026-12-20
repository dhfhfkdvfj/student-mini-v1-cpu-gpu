#!/bin/bash
cd /home/h18/orfs/flow || exit 1
printf 'read_db ./results/sky130hd/p3_actcache/base/6_final.odb\nreport_cell_usage\n' > /tmp/cu.tcl
/opt/or/bin/openroad -no_init -exit /tmp/cu.tcl 2>/dev/null | grep -E 'sky130_fd_sc_hd__|Total' | head -4
echo "--- path ---"
grep -A3 'data arrival time' /tmp/finalm.log | head -4
echo "--- batch ---"
cd /mnt/c/1/course-plan/run/wp3-p3
python3 - <<'PY'
import json
s = json.load(open('batch-pow2.json'))['summary']
print('cycles', s.get('cycles_numeric'), 'cases', s['cases'], 'status', s['status_match'],
      'bits', s['bits_match'], '/', s['numeric_cases'])
PY
