#include "Vtb_wrap.h"
#include <cstdio>
#include <random>
#include <verilated.h>

static void tick(Vtb_wrap *w) {
  w->clk = 0; w->eval();
  w->clk = 1; w->eval();
}

int main(int argc, char **argv) {
  Verilated::commandArgs(argc, argv);
  Vtb_wrap *w = new Vtb_wrap;
  std::mt19937_64 g(7);
  w->rst_n = 0; w->clk = 0; w->in_valid = 0; w->value_q22_i = 0; w->scale_i = 0;
  tick(w); tick(w);
  w->rst_n = 1;
  long bad = 0, checked = 0;
  for (int n = 0; n < 100000; ++n) {
    int e = 116 + (int)(g() % 13);
    uint32_t s = (uint32_t)e << 23;
    int64_t v = (int64_t)(g() % 2000001) - 1000000;
    if ((g() & 7) == 0) v = (int64_t)(g() % 100000) - 50000;
    w->value_q22_i = (uint64_t)v;
    w->scale_i = s;
    w->in_valid = 1;
    w->clk = 0; w->eval(); w->clk = 1; w->eval();
    int comb = (int)(int8_t)w->comb_value;
    w->in_valid = 0;
    w->clk = 0; w->eval(); w->clk = 1; w->eval();
    checked++;
    if (!w->pipe_valid || (int)(int8_t)w->pipe_value != comb) {
      if (bad < 6)
        printf("n=%d v=%lld s=%08x comb=%d pipe=%d valid=%d\n", n, (long long)v, s,
               comb, (int)(int8_t)w->pipe_value, (int)w->pipe_valid);
      bad++;
    }
  }
  printf("checked=%ld bad=%ld\n", checked, bad);
  return bad ? 1 : 0;
}
