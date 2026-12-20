set +e
E=/home/h18/sta-tmp/gate-env
echo "===== gate-diag4-run.log (full)"
cat $E/gate-diag4-run.log
echo "===== rtl-diag-run.log first 60"
head -60 $E/rtl-diag-run.log
echo "===== rtl-diag-run.log mem lines count + tail types"
grep -c '^MEM ' $E/rtl-diag-run.log
grep -n 'DCRW' $E/gate-diag4-run.log | head -30
grep -n 'DCRW' $E/rtl-diag-run.log | head -30
