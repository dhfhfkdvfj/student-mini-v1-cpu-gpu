#!/bin/bash
du -sh /mnt/c/1/student-mini-v1-cpu-gpu/_github_repo/course-plan /mnt/c/1/student-mini-v1-cpu-gpu/_github_repo/course-package /mnt/c/1/student-mini-v1-cpu-gpu/_github_repo/extras 2>/dev/null
ps -eo pid,etime,args | grep -E 'rsync|gzip|gh_full_sync' | grep -v grep | head -8
ls -la /mnt/c/1/student-mini-v1-cpu-gpu/_github_repo | head -20
