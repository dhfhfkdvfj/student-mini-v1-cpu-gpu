cd /mnt/c/1/course-plan || exit 1
V=/home/h18/orfs/flow/results/sky130hd/sim/base/6_final.v
echo "== readmemh/initial in full-chip netlist =="
grep -c '\$readmemh' "$V" || true
grep -c 'initial' "$V" || true
echo "== 'sim_rom' / 'sim_mem' module names =="
grep -o '^module sim_[a-z0-9_]*' "$V" | sort | uniq -c | head
echo "== mocked memories report =="
sed -n '1,20p' /home/h18/orfs/flow/reports/sky130hd/sim/base/synth_mocked_memories.txt 2>/dev/null
echo "== gatesim binary + help =="
ls -l /home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/*/gatesim 2>/dev/null | head -3
which gatesim 2>/dev/null
echo "== gatesim readmemh support (source) =="
grep -rn 'readmemh\|readmem' /home/h18/course/student-mini-v1-cpu-gpu/sources/software/gatesim* 2>/dev/null | head -5
