#!/bin/bash
echo "== tail 30 =="
tail -30 /tmp/ngp_run.log
echo "== tokens =="
grep -a "STUDENT_NATIVE" /tmp/ngp_run.log | head -10
