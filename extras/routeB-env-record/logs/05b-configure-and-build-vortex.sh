#!/usr/bin/env bash
# Configure Vortex at the source root (standard layout) and build only the SimX path.
exec >/mnt/c/1/dsh-tmp/vortex_stage6.log 2>&1
T=/mnt/d/open-soc-ai-labs-vortex-tools
V=/mnt/d/open-soc-ai-labs-vortex
export PATH=$T/verilator/bin:$T/llvm-vortex/bin:$T/riscv32-gnu-toolchain/bin:$PATH
export CXXFLAGS='-Wno-error=dangling-reference'
cd $V || exit 1
echo "== configure at root =="
./configure --xlen=32 --tooldir=$T --osversion=ubuntu/focal 2>&1 | tail -5
ls -la config.mk Makefile sw/VX_config.h hw/VX_config.vh 2>&1 | tail -4
echo "== build targets =="
for t in sim/simx sw/kernel sw/runtime/simx; do
  echo "===== make -C $t ====="
  make -C $t -j2 2>&1 | tail -8
  echo "RC_${t//\//_}=${PIPESTATUS[0]}"
done
echo "== artifacts =="
ls -la build/sim/simx/libsimx.so build/sw/runtime/simx/libvortex.so build/sw/kernel/kernel.vxbin 2>&1 | tail -4
echo "== demo =="
( time timeout 1800 ./ci/blackbox.sh --cores=2 --app=vecadd ) 2>&1 | tail -40
echo "DEMO_RC=${PIPESTATUS[0]}"
echo "VORTEX_STAGE6_DONE"
