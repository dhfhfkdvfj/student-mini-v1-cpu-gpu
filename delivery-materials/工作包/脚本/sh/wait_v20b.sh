#!/bin/bash
for i in $(seq 1 42); do
  if grep -qE 'FINAL_V20_OK|Traceback|Error|error' /mnt/c/1/course-plan/run/logs/finalize_v20b.log 2>/dev/null; then
    if grep -q 'FINAL_V20_OK' /mnt/c/1/course-plan/run/logs/finalize_v20b.log; then echo FINAL_OK; break; fi
  fi
  if ! pgrep -f 'finalize_v20.sh' >/dev/null; then echo PIPELINE_EXITED; break; fi
  sleep 10
done
date
tail -25 /mnt/c/1/course-plan/run/logs/finalize_v20b.log
pgrep -af 'finalize_v20|release_gate|release_manifest|build_final_delivery' || true
