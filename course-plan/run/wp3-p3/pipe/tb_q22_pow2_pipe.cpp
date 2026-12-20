#include <cstdio>
#include <cstdint>
#include <cstdlib>
#include "Vq22_requantize_int8_pow2_pipe.h"
#include "verilated.h"

static unsigned __int128 ref_q22(int64_t value, uint32_t bits) {
  int exponent = (int)((bits >> 23) & 0xffu);
  unsigned __int128 sig = 0x800000u;
  uint64_t raw = (uint64_t)value;
  uint64_t sign_mask = 0 - (raw >> 63);
  uint64_t magnitude = (raw ^ sign_mask) - sign_mask;
  int shift = 128 - exponent;
  unsigned __int128 num = (shift >= 0) ? ((unsigned __int128)magnitude << shift)
                                       : ((unsigned __int128)magnitude >> (-shift));
  unsigned __int128 q = num / sig;
  unsigned __int128 r = num % sig;
  unsigned __int128 twice = r << 1;
  return q + ((twice > sig) || (twice == sig && (q & 1)));
}

int main(int argc, char** argv) {
  Verilated::commandArgs(argc, argv);
  Vq22_requantize_int8_pow2_pipe* dut = new Vq22_requantize_int8_pow2_pipe;
  srand(4242);
  int errors = 0, checked = 0;
  const int64_t lo = -(int64_t)140737488355328LL;
  dut->rst_n = 0; dut->clk = 0; dut->in_valid = 0; dut->eval();
  dut->clk = 1; dut->eval(); dut->clk = 0; dut->rst_n = 1; dut->eval();
  for (int i = 0; i < 200000; i++) {
    int64_t value = lo + (int64_t)(((unsigned __int128)(rand() % 2000000) * 140737488355328ULL) / 2000000);
    if (rand() & 1) value = -value;
    int e = 111 + (rand() % 33);
    uint32_t bits = ((uint32_t)e << 23);
    dut->value_q22_i = value; dut->scale_i = bits; dut->in_valid = 1; dut->eval();
    dut->clk = 1; dut->eval(); dut->clk = 0; dut->eval();
    dut->in_valid = 0;
    int guard = 0;
    while (!dut->out_valid && guard++ < 10) { dut->clk = 1; dut->eval(); dut->clk = 0; dut->eval(); }
    if (guard >= 10) { printf("TIMEOUT\n"); return 1; }
    unsigned __int128 rounded = ref_q22(value, bits);
    signed char expect = value >= 0
        ? (signed char)(rounded >= 127 ? 127 : (int)rounded)
        : (signed char)(rounded >= 128 ? -128 : -(int)rounded);
    if ((signed char)dut->value_i8_o != expect) {
      if (errors++ < 5) printf("MISMATCH value=%lld bits=%08x got=%d exp=%d\n",
                               (long long)value, bits, (int)dut->value_i8_o, (int)expect);
    }
    checked++;
    // drain one cycle so out_valid clears
    dut->clk = 1; dut->eval(); dut->clk = 0; dut->eval();
  }
  printf("checked=%d errors=%d\n", checked, errors);
  delete dut;
  return errors ? 1 : 0;
}
