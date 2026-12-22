#!/bin/bash
W=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/native-gpu/a82a2cc09d211ea84a6265eea6dde3776fbc5ab378efb03d8133196762f4025d
IMG=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/native-image/81b4a7f0
T=/mnt/d/open-soc-ai-labs-vortex-tools
L=/mnt/c/1/course-plan/run/logs
cd "$W"
export OCL_ICD_VENDORS=$T/pocl/etc/OpenCL/vendors
export LD_LIBRARY_PATH=/usr/lib/x86_64-linux-gnu:$T/chipstar/lib:$T/pocl/lib:$W/vortex-build/sw/runtime:$T/llvm-vortex/lib
export POCL_IGNORE_CL_STD=1 POCL_VORTEX_XLEN=32 LLVM_PREFIX=$T/llvm-vortex
export POCL_PATH_LLVM_SPIRV=$T/llvm-vortex/bin/llvm-spirv
export POCL_VORTEX_BINTOOL="OBJCOPY=$T/llvm-vortex/bin/llvm-objcopy /mnt/d/open-soc-ai-labs-vortex/sw/kernel/scripts/vxbin.py"
export POCL_VORTEX_CFLAGS="--target=riscv32-unknown-elf -O2 -finline-functions -funroll-loops -fpeel-loops -mcmodel=medany --sysroot=$T/riscv32-gnu-toolchain/riscv32-unknown-elf --gcc-toolchain=$T/riscv32-gnu-toolchain -fno-rtti -fno-exceptions -nostartfiles -nostdlib -fdata-sections -ffunction-sections -I$W/vortex-build/sw -I$W/vortex-build/hw -I/mnt/d/open-soc-ai-labs-vortex/sw/kernel/include -DVX_CFG_XLEN=32 -DVX_CFG_XLEN_32 -DNDEBUG -D__VORTEX__ -Xclang -target-feature -Xclang +xvortex -Xclang -target-feature -Xclang +zicond -mllvm -disable-loop-idiom-all -march=rv32imaf -mabi=ilp32f"
export POCL_VORTEX_LDFLAGS="$W/device_compat.o -fuse-ld=lld -Wl,-z,norelro -Wl,-Bstatic,--gc-sections,-T/mnt/d/open-soc-ai-labs-vortex/sw/kernel/scripts/link32.ld,--defsym=STARTUP_ADDR=0x80000000 $W/kernel_compat/libvortex2.a -L$T/libc32/lib -lm -lc $T/libcrt32/lib/baremetal/libclang_rt.builtins-riscv32.a"
export VORTEX_DRIVER=simx
./native_nano "$IMG/image.bin" > $L/ngp_direct.out 2> $L/ngp_direct.err
echo "rc=$?"
echo "== err tail =="; tail -8 $L/ngp_direct.err
echo "== err grep =="; grep -a -i "error\|hip\|synchron\|launch" $L/ngp_direct.err | head -8
echo "== out =="; head -3 $L/ngp_direct.out
