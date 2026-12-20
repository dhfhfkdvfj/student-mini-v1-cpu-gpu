set +e
D=/home/h18/sta-tmp/fullchip
echo "== date"; date -u
echo "== dir"; ls -la $D | head -30
echo "== log tail"; tail -c 4000 $D/fullchip.log 2>&1
echo "== report file"; ls -la $D/fullchip.rpt 2>&1; tail -c 3000 $D/fullchip.rpt 2>&1
echo "== procs"; ps -eo pid,etime,pcpu,pmem,args | grep -E "sta|openroad" | grep -v grep | head
