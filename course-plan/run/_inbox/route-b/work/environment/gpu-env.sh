export TOOLDIR=/home/soclab/tools/vortex
export PATH=$TOOLDIR/verilator/bin:$TOOLDIR/llvm-vortex/bin:$TOOLDIR/riscv32-gnu-toolchain/bin:$PATH
export HIP_CLANG_PATH=$TOOLDIR/llvm-vortex/bin
export CHIP_BE=opencl
export OCL_ICD_VENDORS=/mnt/f/Deepseek/work/environment/opencl-vendors
export LD_LIBRARY_PATH=$TOOLDIR/pocl/lib:$TOOLDIR/llvm-vortex/lib:${LD_LIBRARY_PATH:-}
export MAKEFLAGS=-j2
export THREADS=2
