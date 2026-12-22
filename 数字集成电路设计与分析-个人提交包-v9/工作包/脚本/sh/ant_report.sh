cd /mnt/c/1/course-plan || exit 1
L=run/logs/ant_sim.log
echo "size: $(stat -c %s $L)"
echo "== markers =="
grep -n 'ANT_STAGE\|ANT_BEFORE_END\|ANT_REPAIR_END\|ANT_AFTER_END\|WRITE_END\|DONE\|rc=\|start \|end ' "$L" | tail -12
echo "== antenna violations after =="
grep -n 'Found .* violations' "$L" | tail -6
echo "== repair summary lines =="
grep -n -i 'antenna' "$L" | grep -iv 'warning\|info (grt\|violations' | tail -12
echo "== db written? =="
ls -l /home/h18/orfs/flow/results/sky130hd/sim/base/6_final_antfixed.odb 2>/dev/null || echo "no antfixed odb"
echo "== design area =="
grep -n -A4 'report_design_area\|Design area' "$L" | tail -8
