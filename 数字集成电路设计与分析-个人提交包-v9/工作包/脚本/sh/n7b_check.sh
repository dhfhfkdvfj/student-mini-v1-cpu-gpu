#!/bin/bash
L=/mnt/c/1/course-plan/run/logs
for f in n7b_resume.log n7b_resume2.log n7_iter4_done.log; do
  echo "===== $f ====="
  grep -E 'Completing|violations|Elapsed|ERROR|Error|write_db|read_db' "$L/$f" 2>/dev/null | tail -8 | cut -c1-130
done
echo "== check antbest/n7b db sizes =="
ls -l /home/h18/orfs_keep/*.odb | awk '{print $5, $9}'
