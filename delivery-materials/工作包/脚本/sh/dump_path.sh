#!/bin/bash
cd /home/h18/orfs/flow || exit 1
/opt/or/bin/openroad -no_init -exit /mnt/c/1/course-plan/run/wp3-p3/dump_path.tcl > /tmp/path.log 2>&1
echo "=== max path (short) ==="
sed -n '1,45p' /tmp/p3max_short.rpt
