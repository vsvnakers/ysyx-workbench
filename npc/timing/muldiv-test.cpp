#include "Vysyx_23060319_muldiv.h"
#include "verilated.h"
#include <cstdint>
#include <cstdio>
#include <random>

static void tick(Vysyx_23060319_muldiv &dut) {
  dut.clk = 0; dut.eval();
  dut.clk = 1; dut.eval();
}

static uint32_t expected_mul(uint32_t a, uint32_t b, unsigned op) {
  uint64_t product;
  if (op == 1)
    product = static_cast<uint64_t>(int64_t(int32_t(a)) * int64_t(int32_t(b)));
  else if (op == 2)
    product = static_cast<uint64_t>(int64_t(int32_t(a)) * int64_t(uint64_t(b)));
  else
    product = uint64_t(a) * uint64_t(b);
  return static_cast<uint32_t>(op == 0 ? product : product >> 32);
}

static uint32_t expected_div(uint32_t a, uint32_t b, unsigned op) {
  if (b == 0) return (op & 2) ? a : UINT32_MAX;
  if (op & 1) return (op & 2) ? a % b : a / b;
  const int64_t sa = static_cast<int32_t>(a);
  const int64_t sb = static_cast<int32_t>(b);
  return static_cast<uint32_t>((op & 2) ? sa % sb : sa / sb);
}

static bool check_op(Vysyx_23060319_muldiv &dut, uint32_t a, uint32_t b, unsigned funct3) {
  const unsigned latency = (funct3 & 4) ? 32 : 16;
  dut.operand_a = a; dut.operand_b = b; dut.funct3 = funct3;
  dut.start = 1; tick(dut); dut.start = 0;
  for (unsigned cycle = 1; cycle <= latency; ++cycle) {
    dut.start = cycle == 2;
    if (cycle == 2) {
      dut.operand_a = ~a; dut.operand_b = ~b; dut.funct3 = (funct3 + 1) & 7;
    }
    tick(dut);
    if (bool(dut.done) != (cycle == latency)) {
      std::fprintf(stderr, "FAIL timing funct3=%u cycle=%u\n", funct3, cycle);
      return false;
    }
  }
  dut.start = 0;
  const uint32_t want = (funct3 & 4) ? expected_div(a, b, funct3 & 3)
                                     : expected_mul(a, b, funct3 & 3);
  if (dut.result != want) {
    std::fprintf(stderr, "FAIL funct3=%u a=%08x b=%08x got=%08x want=%08x\n",
                 funct3, a, b, dut.result, want);
    return false;
  }
  tick(dut);
  return !dut.done && dut.result == want;
}

int main() {
  Vysyx_23060319_muldiv dut;
  dut.rst = 1; tick(dut); dut.rst = 0;
  constexpr uint32_t corners[] = {0, 1, 2, 3, 0x7fff, 0x8000, 0xffff, 0x10000,
    0x7fffffff, 0x80000000, 0xfffffffe, 0xffffffff};
  unsigned mul_checks = 0, div_checks = 0;
  for (uint32_t a : corners)
    for (uint32_t b : corners)
      for (unsigned f3 = 0; f3 < 8; ++f3) {
        if (!check_op(dut, a, b, f3)) return 1;
        if (f3 < 4) ++mul_checks; else ++div_checks;
      }
  std::mt19937 rng(0x23060319);
  for (unsigned i = 0; i < 4000; ++i)
    for (unsigned f3 = 0; f3 < 4; ++f3) {
      if (!check_op(dut, rng(), rng(), f3)) return 1;
      ++mul_checks;
    }
  for (unsigned i = 0; i < 1000; ++i)
    for (unsigned f3 = 4; f3 < 8; ++f3) {
      if (!check_op(dut, rng(), rng(), f3)) return 1;
      ++div_checks;
    }
  dut.operand_a = 123; dut.operand_b = 456; dut.funct3 = 0;
  dut.start = 1; tick(dut); dut.start = 0; tick(dut);
  dut.rst = 1; tick(dut); dut.rst = 0;
  for (unsigned i = 0; i < 34; ++i) { tick(dut); if (dut.done) return 1; }
  if (!check_op(dut, 7, 9, 0) || !check_op(dut, 100, 7, 4)) return 1;
  std::printf("PASS muldiv: %u mul + %u div cases, fixed latency and reset recovery\n",
              mul_checks, div_checks);
}
