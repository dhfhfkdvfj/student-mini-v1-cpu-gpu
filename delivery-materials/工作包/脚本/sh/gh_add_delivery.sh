#!/bin/bash
set -e
REPO=/mnt/c/1/student-mini-v1-cpu-gpu/_github_repo
SRC=/mnt/c/1/交付材料
[ -f "$SRC/报告.pdf" ] || { echo NO_SOURCE; exit 1; }
[ -d "$SRC/工作包" ] || { echo NO_WORKPKG; exit 1; }
cd "$REPO"
rm -rf delivery-materials
cp -a "$SRC" delivery-materials
# no leftover staging
rm -rf delivery-materials/_stage
echo "copied files: $(find delivery-materials -type f | wc -l)"
git add README.md .gitattributes delivery-materials
echo "staged entries: $(git status --short | wc -l)"
git status --short | head -8
git -c core.quotepath=false commit -q -m "Add delivery materials: report + workpackage (code/scripts/results/logs), 2026-12-20" || {
  echo "COMMIT_NOTHING"; exit 1;
}
git log --oneline -2
git show --stat --oneline HEAD | tail -5
echo ADD_DELIVERY_OK
