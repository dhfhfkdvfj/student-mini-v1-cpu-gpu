set -e
E=/home/h18/sta-tmp/gate-env
echo "=== gate-diag4 head 60"
head -60 $E/gate-diag4-run.log
echo "=== gate-diag4 MEM/RUN lines"
grep -nE 'RUN |MEM|DCR|GATETICK' $E/gate-diag4-run.log | head -40
echo "=== rtl-diag head 40"
head -40 $E/rtl-diag-run.log
echo "=== rtl-diag MEM first 30"
grep -nE 'RTLDIAG (RUN|MEM|DCR|FIRST)' $E/rtl-diag-run.log | head -30
echo "=== gate diag4 tail"
tail -8 $E/gate-diag4-run.log
