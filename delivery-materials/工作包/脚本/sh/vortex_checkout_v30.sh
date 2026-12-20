#!/bin/bash
# Switch the Vortex source tree to tag v3.0 (matching the course's rtlsim shim/bridge port names).
set -u
S=/mnt/d/open-soc-ai-labs-vortex
LOG=/mnt/c/1/course-plan/run/logs/vortex_checkout_v30.log
exec > >(tee -a "$LOG") 2>&1
echo "== start $(date -Is) =="
cd "$S" || exit 1
git checkout -f v3.0 || exit 1
git rev-parse --short HEAD
cat VERSION | head -5
git submodule sync --recursive >/dev/null 2>&1
git submodule update --init --recursive --depth 1 2>&1 | tail -20
echo "== submodule status =="
git submodule status | head -10
echo "== done $(date -Is) =="
