set +e
D=/home/h18/sta-tmp/fullchip
echo "== search q0.v for data_out_r[171] occurrences"
grep -n -F 'data_out_r[171]' $D/q0.v | head -5
echo "== search q0.v for g_ebN"
grep -n -F 'g_ebN' $D/q0.v | head -3
echo "== count g_eb names patterns"
grep -oE '\.g_eb[A-Za-z0-9_]+' $D/q0.v | sort | uniq -c | head -10
echo "== search top.v file name"
ls $D/top
