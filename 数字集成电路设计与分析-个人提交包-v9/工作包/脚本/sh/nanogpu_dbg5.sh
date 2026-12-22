#!/bin/bash
echo "== sync/read messages =="
grep -a -n "synchronize:\|read status:\|read result:\|allocate result:\|STUDENT_NATIVE_GPU status" /tmp/ngp_dbg.log | head
echo "== dbg log lines 100-115 =="
sed -n '100,118p' /tmp/ngp_dbg.log
