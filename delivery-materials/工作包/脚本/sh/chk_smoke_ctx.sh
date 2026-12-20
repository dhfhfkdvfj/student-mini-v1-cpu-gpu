set +e
G=/home/h18/sta-tmp/gate-env
sed -n '165,185p' $G/gate-diag1-mon.log
echo ====
sed -n '320,335p' $G/gate-diag1-mon.log
