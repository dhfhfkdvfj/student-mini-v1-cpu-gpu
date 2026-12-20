#!/bin/bash
for i in $(seq 1 40); do
  if ! pgrep -f "py/build_submission.py" >/dev/null; then echo DONE_SUBMISSION; break; fi
  sleep 10
done
date
pgrep -af 'py/(build_submission|release_gate|release_manifest)' || true
tail -8 /mnt/c/1/course-plan/run/logs/finalize_v20b.log
ls -l /mnt/c/1/course-plan/run/dist/submission-final.zip
