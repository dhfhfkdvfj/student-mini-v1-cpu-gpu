#!/bin/bash
cd /mnt/c/1/student-mini-v1-cpu-gpu/_github_repo
pkill -f "git push origin main" 2>/dev/null || true
sleep 1
git add -A
git commit -m "Docs: fix D.2 CPU slowdown wording in README" >/tmp/gh_commit2.log 2>&1 || { cat /tmp/gh_commit2.log; }
git status --short | head -5
echo "=== remote ==="
git remote -v
echo "=== push ==="
GIT_HTTP_VERSION=HTTP/1.1 git -c http.version=HTTP/1.1 push origin main 2>&1
echo "PUSH_RC=$?"
