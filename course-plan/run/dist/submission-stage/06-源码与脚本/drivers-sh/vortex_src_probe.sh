#!/bin/bash
echo "== /mnt/d =="
ls -ld /mnt/d 2>&1
df -h /mnt/d /home 2>/dev/null | sed 's/  */ /g'
touch /mnt/d/.wtest 2>&1 && echo "writable" && rm -f /mnt/d/.wtest
echo "== tags =="
timeout 120 git ls-remote --tags https://ghfast.top/https://github.com/vortexgpgpu/vortex 2>&1 | tail -20
echo "== master head =="
timeout 120 git ls-remote https://ghfast.top/https://github.com/vortexgpgpu/vortex HEAD refs/heads/master 2>&1 | head -5
