set -e
P=/home/h18/course/student-mini-v1-cpu-gpu/physical/gpu/fullchip-sta
echo "== report head"
zcat $P/fullchip.rpt.gz | sed -n '1,140p'
echo "== report slack lines"
zcat $P/fullchip.rpt.gz | grep -nE "slack|Startpoint|Endpoint|Path Group|clocked by" | head -60
echo "== sta.log tail"
zcat $P/sta.log.gz | tail -60
echo "== sta.log warning summary"
zcat $P/sta.log.gz | grep -oE "Warning: .*" | sed 's/[0-9][0-9]*//g' | sort | uniq -c | sort -rn | head -20
