#!/bin/bash
bash /mnt/c/1/course-plan/run/sh/lvs_028.sh > /tmp/lvs_028_v3.log 2>&1
echo "exit=$?"
grep -E 'DBG|ERROR|Netlists|exit=' /tmp/lvs_028_v3.log | head -60
