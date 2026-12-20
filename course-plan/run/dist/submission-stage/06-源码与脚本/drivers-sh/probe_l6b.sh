cd /mnt/c/1/course-plan || exit 1
echo "== run/*.md =="
ls -1t run/*.md 2>/dev/null | head -12
echo "== guide files anywhere =="
ls -1t run/*指南* 2>/dev/null; find . -maxdepth 2 -name '*指南*' 2>/dev/null | head
echo "== antenna log =="
ls -l run/logs/ant_sim.log 2>/dev/null || echo "no ant log"
echo "== openroad procs =="
ps -eo pid,etime,rss,args | grep -E '[o]penroad|[a]nt_sim' | head -5
