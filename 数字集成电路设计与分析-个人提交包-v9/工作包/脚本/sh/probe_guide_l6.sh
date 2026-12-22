cd /mnt/c/1/course-plan || exit 1
G=run/SOC双芯片签核推进指南-2026-12-11.md
echo "== guide mentions =="
grep -n 'WAIT\|冷启动\|会话' "$G" | head -20
echo
echo "== guide G3/G5 text =="
grep -n -A6 'G3' "$G" | head -30
echo
echo "== antenna log size =="
wc -c run/logs/ant_sim.log 2>/dev/null
tail -3 run/logs/ant_sim.log 2>/dev/null
