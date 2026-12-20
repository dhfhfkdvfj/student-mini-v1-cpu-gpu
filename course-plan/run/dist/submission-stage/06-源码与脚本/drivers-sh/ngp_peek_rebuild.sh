#!/bin/bash
cd /mnt/c/1/course-plan/run
echo "== rebuild script =="
cat sh/rebuild_report_o2b.sh
echo "== batch progress =="
tail -6 logs/nanogpu12_o2b.out
