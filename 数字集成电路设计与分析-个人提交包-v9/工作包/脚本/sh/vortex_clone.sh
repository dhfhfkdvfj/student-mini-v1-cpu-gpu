#!/bin/bash
set -u
LOG=/mnt/c/1/course-plan/run/logs/vortex_clone.log
exec > >(tee -a "$LOG") 2>&1
DEST=/mnt/d/open-soc-ai-labs-vortex
rm -rf "$DEST.partial"
export GIT_CONFIG_COUNT=1
export GIT_CONFIG_KEY_0="url.https://ghfast.top/https://github.com/.insteadOf"
export GIT_CONFIG_VALUE_0="https://github.com/"
echo "[$(date +%H:%M:%S)] cloning vortex (depth1, recursive) -> $DEST.partial"
timeout 3600 git clone --depth 1 --recursive --shallow-submodules \
  https://ghfast.top/https://github.com/vortexgpgpu/vortex.git "$DEST.partial"
rc=$?
echo "clone rc=$rc"
if [ $rc -eq 0 ]; then
  rm -rf "$DEST"
  mv "$DEST.partial" "$DEST"
  git -C "$DEST" log --oneline -1
  git -C "$DEST" submodule status | head -10
  du -sh "$DEST"
fi
