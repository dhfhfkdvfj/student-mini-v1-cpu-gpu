set +e
D=/home/h18/sta-tmp/fullchip
P=/home/h18/course/student-mini-v1-cpu-gpu/physical/gpu/fullchip-sta
echo "== ours warnings by number"
grep -oE "^Warning [0-9]+" $D/fullchip2.log | sort | uniq -c | sort -rn | head -20
echo "== ours non-antenna warnings sample"
grep -vE "ANTENNA" $D/fullchip2.log | grep -E "^Warning" | head -20
echo "== shipped warnings by number"
zcat $P/sta.log.gz | grep -oE "^Warning [0-9]+" | sort | uniq -c | sort -rn | head -20
echo "== shipped non-antenna warnings sample"
zcat $P/sta.log.gz | grep -vE "ANTENNA" | grep -E "^Warning" | head -20
echo "== ours lines count and error count"
wc -l $D/fullchip2.log
grep -c "^Error" $D/fullchip2.log
