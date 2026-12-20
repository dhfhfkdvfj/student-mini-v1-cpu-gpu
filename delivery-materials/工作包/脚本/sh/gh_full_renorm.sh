#!/bin/bash
set -e
cd /mnt/c/1/student-mini-v1-cpu-gpu/_github_repo
git add .gitattributes
git add --renormalize course-plan course-package extras
echo RENORM_DONE
git diff --cached --stat | tail -2
git ls-files --eol | awk '$1=="i/lf" && $2=="w/crlf"' | wc -l
