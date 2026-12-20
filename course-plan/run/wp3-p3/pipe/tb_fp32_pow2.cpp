#include <cstdio>
#include <cstdint>
#include <cstdlib>
#include <cstring>
#include "Vfp32_pow2_mul.h"
#include "verilated.h"

int main(int argc, char** argv) {
  Verilated::commandArgs(argc, argv);
  Vfp32_pow2_mul* dut = new Vfp32_pow2_mul;
  srand(777);
  int errors = 0;
  for (int i = 0; i < 100000; i++) {
    int ea = 110 + (rand() % 40);
    int eb = 110 + (rand() % 40);
    uint32_t a = (uint32_t)ea << 23, b = (uint32_t)eb << 23;
    dut->a_i = a; dut->b_i = b; dut->eval();
    float fa, fb; memcpy(&fa, &a, 4); memcpy(&fb, &b, 4);
    float prod = fa * fb;
    uint32_t expected; memcpy(&expected, &prod, 4);
    if (dut->product_o != expected) {
      if (errors++ < 5) printf("MISMATCH a=%08x b=%08x got=%08x exp=%08x\n", a, b, dut->product_o, expected);
    }
  }
  printf("errors=%d\n", errors);
  delete dut;
  return errors ? 1 : 0;
}
