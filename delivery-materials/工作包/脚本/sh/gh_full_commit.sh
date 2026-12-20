#!/bin/bash
set -e
cd /mnt/c/1/student-mini-v1-cpu-gpu/_github_repo
git add .gitattributes snapshot-manifest.json
git commit -m "Full project snapshot 2026-12-20: add complete course-plan, course-package, extras (all scripts/data/logs/evidence; >80MB files gzipped with restore manifest)" | tail -5
echo COMMIT_DONE
git log --oneline -1
git status --short | wc -l
