#!/bin/bash
cd /home/h18/orfs/flow || exit 1
/opt/or/bin/openroad -no_init -exit /mnt/c/1/course-plan/run/wp3-p3/dump_orfs_path.tcl > /tmp/o4.log 2>&1
tail -6 /tmp/o4.log
echo "=== summary ==="
tail -8 /tmp/orfs_summary.rpt 2>/dev/null || echo "(no summary file)"
