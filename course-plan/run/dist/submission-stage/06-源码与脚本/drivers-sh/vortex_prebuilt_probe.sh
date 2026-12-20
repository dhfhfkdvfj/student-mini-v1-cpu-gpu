#!/bin/bash
cd /home/h18/course/vortex-src/vortex-master || exit 1
echo "== configure OSVERSION logic =="
grep -n -i "osversion\|os-release\|VERSION_ID" configure | head -40
echo
echo "== probe prebuilt urls =="
REV=v3.0.8
BASE=https://ghfast.top/https://raw.githubusercontent.com/vortexgpgpu/vortex-toolchain-prebuilt/${REV}
for p in \
  "riscv32-gnu-toolchain/ubuntu/22.04/riscv32-gnu-toolchain.tar.bz2.partaa" \
  "riscv32-gnu-toolchain/ubuntu/24.04/riscv32-gnu-toolchain.tar.bz2.partaa" \
  "llvm-vortex/ubuntu/22.04/llvm-vortex.tar.bz2.partaa" \
  "llvm-vortex/ubuntu/24.04/llvm-vortex.tar.bz2.partaa" \
  "pocl/ubuntu/22.04/pocl.tar.bz2" \
  "libc32/libc32.tar.bz2" \
  "libcrt32/libcrt32.tar.bz2" \
  "verilator/ubuntu/22.04/verilator.tar.bz2.partaa" ; do
  printf '%-80s ' "$p"
  timeout 40 curl -sSI "$BASE/$p" | tr -d '\r' | awk 'BEGIN{c="";l=""} /^HTTP/{c=$2} tolower($0)~/^content-length:/{l=$2} END{printf "%s %s\n", c, l}'
done
