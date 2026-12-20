#!/bin/bash
echo "== native_check messages =="
grep -a -n "hipError\|allocate:\|copy input:\|launch:\|read output:\|copy output:" /tmp/ngp_dbg.log | head
echo "== lines around PERF =="
grep -a -n "PERF" /tmp/ngp_dbg.log
echo "== last non-make lines =="
grep -a -v "^make\|LD_LIBRARY_PATH\|POCL_VORTEX" /tmp/ngp_dbg.log | tail -8
