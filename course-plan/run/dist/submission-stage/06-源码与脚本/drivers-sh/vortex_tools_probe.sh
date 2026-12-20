#!/bin/bash
P=https://ghfast.top/
for f in \
  "https://raw.githubusercontent.com/vortexgpgpu/vortex-tools/master/README.md" \
  "https://raw.githubusercontent.com/vortexgpgpu/vortex/master/doc/install_vortex.md" \
  "https://raw.githubusercontent.com/vortexgpgpu/vortex/master/docs/install_vortex.md" \
  "https://raw.githubusercontent.com/vortexgpgpu/vortex/master/ci/tools_download.sh" ; do
  echo "=== $f"
  timeout 40 curl -sSL "${P}${f}" | head -60
  echo
done
