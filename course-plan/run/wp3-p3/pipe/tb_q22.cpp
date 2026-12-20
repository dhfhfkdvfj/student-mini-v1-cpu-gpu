#include <cstdio>
#include <cstdint>
#include <cstdlib>
#include "Vq22_requantize_int8_multicycle.h"
#include "verilated.h"

static unsigned __int128 ref_q22(int64_t value, uint32_t bits) {
  int exponent = (int)((bits >> 23) & 0xffu);
  unsigned __int128 sig = 0x800000u | (bits & 0x7fffffu);
  uint64_t raw = (uint64_t)value;
  uint64_t sign_mask = 0 - (raw >> 63);
  uint64_t magnitude = (raw ^ sign_mask) - sign_mask;
  int shift = 128 - exponent;
  unsigned __int128 num = (shift >= 0) ? ((unsigned __int128)magnitude << shift)
                                       : ((unsigned __int128)magnitude >> (-shift));
  unsigned __int128 q = num / sig;
  unsigned __int128 r = num % sig;
  unsigned __int128 twice = r << 1;
  unsigned __int128 rounded = q + ((twice > sig) || (twice == sig && (q & 1)));
  return rounded;
}

int main(int argc, char** argv) {
  Verilated::commandArgs(argc, argv);
  Vq22_requantize_int8_multicycle* dut = new Vq22_requantize_int8_multicycle;
  srand(12345);
  int errors = 0, checked = 0;
  const int64_t lo = -(int64_t)140737488355328LL;
  const int64_t hi = 140737488355327LL;
  for (int i = 0; i < 20000; i++) {
    int64_t value = lo + (int64_t)(((unsigned __int128)(rand() % 1000000) * 140737488355328ULL) / 1000000);
    if ((rand() & 1) && i) value = -value;
    uint32_t bits = 0x3f800000u + (uint32_t)(rand() % 0x00400000) - 0x00200000u;
    if ((rand() & 31) == 0) bits = 0x3f800000u;  // scale 1.0 edge
    // reset
    dut->rst_n = 0; dut->clk = 0; dut->start = 0; dut->eval();
    dut->clk = 1; dut->eval();
    dut->rst_n = 1; dut->clk = 0; dut->eval();
    dut->value_q22_i = value; dut->scale_i = bits; dut->start = 1; dut->eval();
    dut->clk = 1; dut->eval();
    dut->clk = 0; dut->start = 0; dut->eval();
    int guard = 0;
    while (!dut->done && guard++ < 200) { dut->clk = 1; dut->eval(); dut->clk = 0; dut->eval(); }
    if (guard >= 200) { printf("TIMEOUT value=%lld bits=%08x\n", (long long)value, bits); return 1; }
    int exponent = (int)((bits >> 23) & 0xffu);
    bool invalid = (bits >> 31) || exponent == 0 || exponent == 0xff ||
                   bits < 0x37800000u || bits > 0x47800000u;
    signed char expect;
    if (invalid) expect = 0;
    else {
      unsigned __int128 rounded = ref_q22(value, bits);
      if (value >= 0) expect = (signed char)(rounded >= 127 ? 127 : (int)rounded);
      else expect = (signed char)(rounded >= 128 ? -128 : -(int)rounded);
    }
    if ((signed char)dut->value_i8_o != expect || dut->invalid_scale_o != invalid) {
      if (errors++ < 5)
        printf("MISMATCH value=%lld bits=%08x got=%d exp=%d inv=%d/%d\n",
               (long long)value, bits, (int)dut->value_i8_o, (int)expect,
               (int)dut->invalid_scale_o, (int)invalid);
    }
    checked++;
  }
  printf("checked=%d errors=%d\n", checked, errors);
  delete dut;
  return errors ? 1 : 0;
}
