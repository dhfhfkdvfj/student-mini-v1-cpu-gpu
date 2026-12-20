#!/bin/bash
# quick probe: correct raw URL shape + LFS check
U1="https://ghfast.top/https://raw.githubusercontent.com/vortexgpgpu/vortex-toolchain-prebuilt/v3.0.8/libc32/libc32.tar.bz2"
U2="https://ghfast.top/https://raw.githubusercontent.com/vortexgpgpu/vortex-toolchain-prebuilt/v3.0.8/llvm-vortex/ubuntu/focal/llvm-vortex.tar.bz2.partaa"
for u in "$U1" "$U2"; do
  echo "--- $u"
  timeout 120 curl -sSL -o /tmp/probe.bin -w 'HTTP %{http_code} size %{size_download} time %{time_total}\n' "$u"
  ls -l /tmp/probe.bin; file /tmp/probe.bin; head -c 120 /tmp/probe.bin | tr -d '\0'; echo
done
