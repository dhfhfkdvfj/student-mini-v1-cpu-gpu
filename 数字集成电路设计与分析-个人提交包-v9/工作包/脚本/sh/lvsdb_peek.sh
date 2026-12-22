#!/bin/bash
f=/tmp/6_lvs_allnosimp.lvsdb
head -c 400 $f; echo; echo "---"
grep -c "circuit" $f
grep -o 'category>[^<]*' $f | sort | uniq -c | head -20
grep -i "mismatch" $f | head -5
wc -l $f
