#!/usr/bin/env bash
set -eu
D=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/gate-rtl-w1/vortex-build/sw/runtime/librtlsim.so.obj_dir
B=/home/h18/sta-tmp/gate-env/speed
mkdir -p "$B"
cat > "$B/speed.cpp" <<'EOF'
#include "Vrtlsim_shim.h"
#include "verilated.h"
#include <cstdio>
#include <cstdlib>
#include <ctime>

int main(int argc, char** argv) {
    Verilated::commandArgs(argc, argv);
    auto* ctx = new VerilatedContext;
    ctx->commandArgs(argc, argv);
    auto* top = new Vrtlsim_shim(ctx);
    top->clk = 0; top->reset = 1; top->start = 0; top->dcr_req_valid = 0;
    top->dcr_req_rw = 0; top->dcr_req_addr = 0; top->dcr_req_data = 0;
    for (int i = 0; i < 2; i++) { top->clk = 0; top->eval(); top->clk = 1; top->eval(); }
    const int N = 2000;
    struct timespec t0, t1;
    clock_gettime(CLOCK_MONOTONIC, &t0);
    for (int i = 0; i < N; i++) {
        top->clk = 0; top->eval();
        top->clk = 1; top->eval();
    }
    clock_gettime(CLOCK_MONOTONIC, &t1);
    double dt = (t1.tv_sec - t0.tv_sec) + (t1.tv_nsec - t0.tv_nsec) / 1e9;
    printf("BENCH cycles=%d seconds=%.3f cycles_per_s=%.1f\n", N, dt, N / dt);
    top->final();
    delete top;
    delete ctx;
    return 0;
}
EOF
cd "$B"
time g++ -O2 -std=c++17 -DPERF_ENABLE -I"$D" -I/usr/share/verilator/include -I/usr/share/verilator/include/vltstd \
  speed.cpp "$D/Vrtlsim_shim__ALL.a" "$D/verilated.o" "$D/verilated_threads.o" "$D/verilated_dpi.o" \
  -lpthread -lz -o speed 2>&1 | tail -5
echo BUILD_RC=$?
ls -l "$B/speed"
echo "== will run"
./speed 2>&1 | tail -5
