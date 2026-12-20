import os

T = '/home/h18/course/vortex-tools'
checks = [
    'verilator/bin/verilator', 'verilator/bin/verilator_bin',
    'pocl/lib', 'pocl/etc/OpenCL/vendors',
    'chipstar/bin/cucc', 'chipstar/lib',
    'libc32/lib', 'libcrt32/lib/baremetal/libclang_rt.builtins-riscv32.a',
    'llvm-vortex/bin/clang++', 'llvm-vortex/bin/llvm-spirv', 'llvm-vortex/bin/llvm-objcopy',
    'riscv32-gnu-toolchain/bin/riscv32-unknown-elf-gcc',
]
for c in checks:
    p = os.path.join(T, c)
    print(('OK   ' if os.path.exists(p) else 'MISS ') + c)

S = '/mnt/d/open-soc-ai-labs-vortex'
for c in ('configure', 'sw/kernel/scripts/vxbin.py', 'sw/kernel/scripts/link32.ld',
          'sim/rtlsim/processor.cpp', 'sim/rtlsim/rtlsim_shim.sv', 'VERSION'):
    p = os.path.join(S, c)
    print(('OK   ' if os.path.exists(p) else 'MISS ') + 'SRC/' + c)

R = '/home/h18/course/student-mini-v1-cpu-gpu/sources'
for c in ('build/student-mini/gpu-macro-boundary/e2d3ee662a3315f360a078765af4b12671b4ff834fa0e3eb3064de690705aa7f/project-banked.v',
          'build/student-mini/gpu/13df1469c4afe4af04124c496a45cfb79940a1b1312cade3c295aac27ed95dfc/manifest.json'):
    p = os.path.join(R, c)
    print(('OK   ' if os.path.exists(p) else 'MISS ') + 'ROOT/' + c[:60])
