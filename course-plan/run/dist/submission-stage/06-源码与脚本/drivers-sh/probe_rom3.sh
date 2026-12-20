#!/bin/bash
F=/home/h18/orfs/flow/results/sky130hd/sim/base/6_final.v
L=/home/h18/orfs/flow/results/sky130hd/sim/base/1_1_yosys.log
echo "== netlist counts =="
grep -c 'readmemh' "$F"
grep -c '^initial' "$F"
grep -c 'initial ' "$F"
echo "== netlist rom mentions =="
grep -n -i 'rom' "$F" | head -5
echo "== yosys log readmem =="
grep -n -i 'readmem\|Can.t open\|sim_rom' "$L" 2>/dev/null | head -10
ls -l "$L" 2>/dev/null
echo "== how big init file, where is cwd =="
ls -l /home/h18/orfs/flow/sim_rom.init 2>/dev/null || echo "no sim_rom.init in flow root"
