#!/bin/bash
f=/tmp/6_lvs_nopurgenets.lvsdb
echo "size: $(stat -c%s $f)"
grep -n "^[A-Z](" $f | head -20
echo "--- counts"
grep -o "^[A-Z](" $f | sort | uniq -c
