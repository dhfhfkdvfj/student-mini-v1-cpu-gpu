cd /home/h18/orfs/reports/sky130hd/sim/base 2>/dev/null || { echo NO_REPORTS; exit 1; }
ls -lt | head -12
echo "== worst setup paths (6_finish) =="
grep -n -A18 'worst slack max\|worst slack min' 6_finish.rpt 2>/dev/null | head -40
