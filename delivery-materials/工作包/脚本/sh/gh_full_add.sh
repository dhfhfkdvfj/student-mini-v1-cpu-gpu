#!/bin/bash
set -e
cd /mnt/c/1/student-mini-v1-cpu-gpu/_github_repo
git add -A
echo ADD_DONE
git diff --cached --stat | tail -3
git status --short | head -10
