set +e
S=/home/h18/course/student-mini-v1-cpu-gpu/sources
W=$S/build/student-mini/gate-rtl-w1nt/source/sim/rtlsim/physical-top.sv
B=$S/build/student-mini/gpu-timing-boundary/13ab94a2f50a3f0f6fbbdc7741b01cf1f7bcb96b4015f9d1f7c9b5f8b4b1d5b8/boundary/vortex_physical_top.sv
G=$S/build/student-mini/gate-rtl-w1/gate-src/gpu_top.v
echo "== wrapper files"; ls -la $W $B 2>&1 | head
echo "== wrapper decls"; grep -nE "^\s*(input|output)" $W | head -60
echo "== netlist header"; awk '/^module /{p=1} p{print} /\);/{if(p) exit}' $G | head -80
