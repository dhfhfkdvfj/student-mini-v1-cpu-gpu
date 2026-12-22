cd /home/h18/orfs/flow || exit 1
echo "== global_route.tcl antenna =="
grep -n -B3 -A12 'repair_antennas' scripts/global_route.tcl | head -50
echo "== detail_route.tcl antenna =="
grep -n -B3 -A12 'repair_antennas' scripts/detail_route.tcl | head -60
