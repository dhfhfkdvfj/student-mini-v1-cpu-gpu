set +e
D=/home/h18/sta-tmp/fullchip
P=/home/h18/course/student-mini-v1-cpu-gpu/physical/gpu/fullchip-sta
echo "== ours log head 25"
head -25 $D/fullchip2.log
echo "== ours line prefix stats"
sed 's/[0-9][0-9]*/N/g' $D/fullchip2.log | cut -c1-60 | sort | uniq -c | sort -rn | head -15
echo "== ours warning-ish samples"
grep -c "Warning" $D/fullchip2.log
grep -m5 -n "not found" $D/fullchip2.log
grep -c "ANTENNA" $D/fullchip2.log
echo "== shipped log head 25"
zcat $P/sta.log.gz | head -25
echo "== shipped warning samples"
zcat $P/sta.log.gz | grep -m3 "Warning 1650"
zcat $P/sta.log.gz | grep -m3 "Warning 1648"
echo "== shipped version-ish"
zcat $P/sta.log.gz | grep -m5 -iE "version|OpenSTA" 
echo "== our sta version"
/opt/or/bin/sta -version 2>&1 | head -3
