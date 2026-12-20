#!/bin/bash
exec > >(tee -a /mnt/c/1/course-plan/run/logs/vortex_fetch.log) 2>&1
set -x
DEST=/home/h18/course/vortex-src
mkdir -p "$DEST"
cd "$DEST" || exit 1
PROXY=https://ghfast.top/
URL="${PROXY}https://github.com/vortexgpgpu/vortex/archive/refs/heads/master.tar.gz"
if [ ! -s vortex-master.tar.gz ]; then
  timeout 900 curl -L --retry 3 -o vortex-master.tar.gz "$URL" || echo "download failed"
fi
ls -la vortex-master.tar.gz
tar xzf vortex-master.tar.gz 2>&1 | tail -2
du -sh vortex-master 2>/dev/null
echo "== gitmodules =="
cat vortex-master/.gitmodules 2>/dev/null | head -80
echo "== third_party =="
ls vortex-master/third_party 2>/dev/null
echo "== ci =="
ls vortex-master/ci 2>/dev/null
