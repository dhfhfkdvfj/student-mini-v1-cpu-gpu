#!/usr/bin/env bash
exec >/mnt/c/1/dsh-tmp/vortex_stage8.log 2>&1
T=/mnt/d/open-soc-ai-labs-vortex-tools
V=/mnt/d/open-soc-ai-labs-vortex
export PATH=$T/verilator/bin:$T/llvm-vortex/bin:$T/riscv32-gnu-toolchain/bin:$PATH
export CXXFLAGS='-Wno-error=dangling-reference -Wno-error=type-limits -Wno-error=array-bounds -Wno-error=maybe-uninitialized -Wno-error=stringop-overflow -Wno-error=free-nonheap-object -Wno-error=unused-but-set-variable -Wno-error=pedantic -Wno-error=class-memaccess'
cd $V || exit 1
echo "== demo vecadd (2 cores) =="
( time timeout 2400 ./ci/blackbox.sh --cores=2 --app=vecadd ) 2>&1 | grep -vE '^(ccache |g\+\+ |mkdir |cd |ln )' | tail -40
echo "DEMO_RC=${PIPESTATUS[0]}"
echo "VORTEX_STAGE8_DONE"
