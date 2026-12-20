date -u
echo "== procs"
ps -eo pid,etimes,pcpu,rss,args | grep -E "native_nano" | grep -v grep
echo "== logs"
ls -l /home/h18/sta-tmp/gate-env/gate-openq-nt-run.log /home/h18/sta-tmp/gate-env/gate-first-nt-run.log 2>/dev/null
echo "== main tail"
tail -c 800 /home/h18/sta-tmp/gate-env/gate-openq-nt-run.log 2>/dev/null
echo "== first tail"
tail -c 800 /home/h18/sta-tmp/gate-env/gate-first-nt-run.log 2>/dev/null
echo "== dirs"
ls /mnt/c/1/course-plan/run/logs | grep -i -E "gate|openq" | head
