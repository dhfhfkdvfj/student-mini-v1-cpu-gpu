# -*- coding: utf-8 -*-
"""Add host/device include paths to the generated nano-on-GPU Makefile.

The spirv32 device compile of chipStar cannot find C++ standard headers
(cstddef) because clang++ is invoked with --offload=spirv32 and the
multilib for the 32-bit target is absent.  The GPU p1/p2/p3 build hit the
same wall and was fixed by adding -isystem lines; do the same here.
"""
import io, os, shutil

P = "/home/h18/course/student-mini-v1-cpu-gpu/sources/scripts/prepare_student_mini_native_gpu.py"
BK = P + ".bak_nanogpu"
if not os.path.exists(BK):
    shutil.copyfile(P, BK)
    print("backup ->", BK)

s = io.open(P, encoding="utf-8").read()
anchor = "HIPCC_FLAGS += -O2 -ffp-contract=off -fno-fast-math -fno-builtin -fno-builtin-abs -fno-builtin-labs"
assert s.count(anchor) == 1, s.count(anchor)

extra = (
    "HIPCC_FLAGS += -isystem /home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/shim32 -isystem /usr/include/c++/15 "
    "-isystem /usr/include/x86_64-linux-gnu/c++/15 -isystem /usr/include "
    "-isystem /usr/include/x86_64-linux-gnu\n"
    "HIPCC_FLAGS += -L/usr/lib/gcc/x86_64-linux-gnu/15 -L/usr/lib/x86_64-linux-gnu\n"
)
if "-isystem" in s:
    print("already patched")
else:
    s = s.replace(anchor, anchor + "\n" + extra)
    io.open(P, "w", encoding="utf-8", newline="\n").write(s)
    print("patched", P)
