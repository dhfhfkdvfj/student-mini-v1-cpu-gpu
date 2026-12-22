#!/bin/bash
try() {
  echo "--- $1"
  timeout 60 curl -sSL -w '\nHTTP %{http_code} size %{size_download}\n' "$1" -o /tmp/out.bin
  head -c 300 /tmp/out.bin; echo
}
try "https://ghfast.top/https://api.github.com/repos/vortexgpgpu/vortex-toolchain-prebuilt/contents?ref=v3.0.8"
try "https://ghproxy.net/https://api.github.com/repos/vortexgpgpu/vortex-toolchain-prebuilt/git/trees/v3.0.8"
