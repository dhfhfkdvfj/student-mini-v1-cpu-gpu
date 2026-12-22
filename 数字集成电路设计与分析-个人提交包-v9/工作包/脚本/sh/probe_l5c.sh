cd /home/h18/orfs/flow/reports/sky130hd/sim/base || exit 1
echo "== files =="
ls -lt | head -8
echo "== worst setup paths =="
grep -n -A16 '^worst slack max' 6_finish.rpt | head -42
echo "== worst hold =="
grep -n -A12 '^worst slack min' 6_finish.rpt | head -20
