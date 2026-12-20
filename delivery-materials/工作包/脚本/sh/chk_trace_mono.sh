#!/bin/bash
F=/tmp/soc_porttrace.txt
echo "lines=$(wc -l < $F) bytes=$(stat -c %s $F)"
echo "headers=$(grep -c '^#' $F)"
awk 'NR>1 { if ($1 < prev) { bad++; if (bad<=3) print "nonmono at line", NR, prev, "->", $1 } prev=$1 } END { print "nonmono_count=" bad, "last=" prev }' $F
echo "--- first 3 / last 3"
head -3 $F
tail -3 $F
echo "--- ordinal tails"
grep -c 'STUDENT_CPU ordinal' /tmp/soc_trace_run.log
tail -1 /tmp/soc_trace_run.log | cut -c1-80
