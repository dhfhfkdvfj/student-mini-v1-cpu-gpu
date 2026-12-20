#!/usr/bin/env bash
exec >/mnt/c/1/dsh-tmp/vortex_rtlsim_run.log 2>&1
T=/mnt/d/open-soc-ai-labs-vortex-tools
export PATH=$T/verilator/bin:$T/llvm-vortex/bin:$T/riscv32-gnu-toolchain/bin:$PATH
export CXXFLAGS='-Wno-error=dangling-reference -Wno-error=type-limits -Wno-error=array-bounds -Wno-error=maybe-uninitialized -Wno-error=stringop-overflow -Wno-error=free-nonheap-object -Wno-error=unused-but-set-variable -Wno-error=pedantic -Wno-error=class-memaccess -Wno-error=format -Wno-error=format-security -Wno-error=format-overflow'
cd /mnt/d/open-soc-ai-labs-vortex || exit 1
( time timeout 3000 ./ci/blackbox.sh --driver=rtlsim --cores=2 --app=vecadd ) 2>&1 | grep -vE '^(ccache |g\+\+ )' | tail -40
echo "RTLSIM_RC=${PIPESTATUS[0]}"
echo "VORTEX_RTLSIM_RUN_DONE"
