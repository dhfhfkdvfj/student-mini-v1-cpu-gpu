#!/bin/bash
set -e
python3 /mnt/c/1/course-plan/run/py/sync_github_v10.py
cd /mnt/c/1/student-mini-v1-cpu-gpu/_github_repo
git add -A
if git diff --cached --quiet; then
  echo "GIT_NOTHING_TO_COMMIT"
else
  git commit -m "Snapshot 2026-12-21: report/path cleanup + self-contained oneclick + HOLD history" >/tmp/gh_commit.log 2>&1 || { cat /tmp/gh_commit.log; exit 1; }
  tail -3 /tmp/gh_commit.log
fi
git push origin main
echo "GIT_PUSH_EXIT=$?"
