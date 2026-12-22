#!/bin/bash
cd /home/h18/course/vortex-src || exit 1
echo "== ls-remote =="
timeout 120 git ls-remote https://ghfast.top/https://github.com/vortexgpgpu/vortex-toolchain-prebuilt refs/tags/v3.0.8 2>&1 | head -5
echo "== partial clone =="
rm -rf prebuilt-meta
timeout 600 git clone --filter=blob:none --no-checkout --depth 1 --branch v3.0.8 \
  https://ghfast.top/https://github.com/vortexgpgpu/vortex-toolchain-prebuilt prebuilt-meta 2>&1 | tail -5
echo "== tree (top dirs) =="
git -C prebuilt-meta ls-tree HEAD 2>/dev/null | head -40
echo "== tree (depth2) =="
git -C prebuilt-meta ls-tree -r --name-only HEAD 2>/dev/null | awk -F/ '{print $1"/"$2"/"$3}' | sort -u | head -60
echo "== sizes of parts (sample) =="
git -C prebuilt-meta ls-tree -r -l HEAD 2>/dev/null | sort -k4 -n | tail -15
