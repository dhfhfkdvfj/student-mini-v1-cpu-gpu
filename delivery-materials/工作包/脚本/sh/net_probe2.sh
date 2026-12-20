#!/bin/bash
URLS=(
 "https://ghproxy.net/https://raw.githubusercontent.com/vortexgpgpu/vortex/master/README.md"
 "https://ghfast.top/https://raw.githubusercontent.com/vortexgpgpu/vortex/master/README.md"
 "https://hub.gitmirror.com/https://raw.githubusercontent.com/vortexgpgpu/vortex/master/README.md"
 "https://kkgithub.com/vortexgpgpu/vortex"
 "https://bgithub.xyz/vortexgpgpu/vortex"
 "https://gitcode.com"
 "https://gitee.com"
 "https://mirrors.tuna.tsinghua.edu.cn/ubuntu/"
 "https://mirrors.aliyun.com/pypi/simple/"
)
for u in "${URLS[@]}"; do
  printf '%-95s ' "${u:0:95}"
  timeout 25 curl -sS -o /dev/null -w '%{http_code} %{size_download}B %{time_total}s\n' "$u" || echo FAIL
done
