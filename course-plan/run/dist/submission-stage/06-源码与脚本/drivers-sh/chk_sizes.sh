#!/bin/bash
cd /mnt/c/1/course-plan
echo "== run dir sizes"
du -sh run/* 2>/dev/null | sort -k2
echo "== root"
ls -la /mnt/c/1/course-plan | head -30
echo "== sources copy"
du -sh /mnt/c/1/student-mini-v1-cpu-gpu/* 2>/dev/null | sort -k2
echo "== disk"
df -h /mnt/c | tail -1
