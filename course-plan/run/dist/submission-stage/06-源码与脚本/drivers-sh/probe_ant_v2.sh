cd /home/h18/orfs/flow || exit 1
echo "== repair_antennas.tcl =="
cat scripts/repair_antennas.tcl 2>/dev/null | head -40
echo "== FILL_CELLS / DIODE in configs =="
grep -rn 'FILL_CELLS\|DIODE\|diode' platforms/sky130hd/config.mk designs/sky130hd/*/config.mk 2>/dev/null | head -12
echo "== our sim config =="
grep -rn 'FILL_CELLS\|PLACE_DENSITY\|CORE_UTILIZATION' designs/*/config.mk 2>/dev/null | head -12
ls designs 2>/dev/null
