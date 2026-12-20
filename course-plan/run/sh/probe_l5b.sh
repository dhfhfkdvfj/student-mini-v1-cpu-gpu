cd /home/h18/orfs || exit 1
echo "== find sim reports dir =="
find . -maxdepth 6 -type d -name 'sim' -path '*report*' 2>/dev/null | head
echo "== find 6_finish.rpt =="
find . -maxdepth 7 -name '6_finish.rpt*' 2>/dev/null | head
echo "== find 6_report.json =="
find . -maxdepth 7 -name '6_report.json' 2>/dev/null | head
