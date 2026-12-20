cd /home/h18/orfs/flow/reports/sky130hd/sim/base || exit 1
echo "== report_checks blocks count =="
grep -c 'Startpoint' 6_finish.rpt
echo "== first 3 worst paths (start/end/slack) =="
awk '/Startpoint/{c++} c>=1 && c<=3' 6_finish.rpt | grep -E 'Startpoint|Endpoint|slack|^\s+[0-9.]+' | head -40
echo "== summary section =="
grep -n -B2 -A12 'report_checks.*summary\|worst slack' 6_finish.rpt | head -30
