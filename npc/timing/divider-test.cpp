#include "Vysyx_23060319_divider.h"
#include "verilated.h"

#include <cstdint>
#include <cstdio>
#include <random>

static void tick(Vysyx_23060319_divider &dut) {
  dut.clk = 0;
  dut.eval();
  dut.clk = 1;
  dut.eval();
}

static uint32_t expected(uint32_t a, uint32_t b, unsigned op) {
  if (b == 0) return (op & 2) ? a : UINT32_MAX;
  if (op & 1) return (op & 2) ? a % b : a / b;
  const int64_t sa = static_cast<int32_t>(a);
  const int64_t sb = static_cast<int32_t>(b);
  return static_cast<uint32_t>((op & 2) ? sa % sb : sa / sb);
}

static bool check(Vysyx_23060319_divider &dut, uint32_t a, uint32_t b,
                  unsigned op) {
  dut.dividend = a;
  dut.divisor = b;
  dut.funct3 = 4 + op;
  dut.start = 1;
  tick(dut);
  dut.start = 0;
  for (int cycles = 0; cycles < 40; ++cycles) {
    tick(dut);
    if (dut.done) {
      const uint32_t want = expected(a, b, op);
      if (dut.result == want) return true;
      std::fprintf(stderr, "FAIL op=%u a=%08x b=%08x got=%08x want=%08x\n",
                   op, a, b, dut.result, want);
      return false;
    }
  }
  std::fprintf(stderr, "TIMEOUT op=%u a=%08x b=%08x\n", op, a, b);
  return false;
}

int main() {
  Vysyx_23060319_divider dut;
  dut.rst = 1;
  tick(dut);
  dut.rst = 0;
  constexpr uint32_t corners[] = {0, 1, 2, 3, 0x7fffffff,
                                  0x80000000, 0xfffffffe, 0xffffffff};
  unsigned checks = 0;
  for (uint32_t a : corners)
    for (uint32_t b : corners)
      for (unsigned op = 0; op < 4; ++op) {
        if (!check(dut, a, b, op)) return 1;
        ++checks;
      }
  std::mt19937 rng(0x23060319);
  for (unsigned i = 0; i < 1000; ++i)
    for (unsigned op = 0; op < 4; ++op) {
      if (!check(dut, rng(), rng(), op)) return 1;
      ++checks;
    }
  std::printf("PASS %u divider cases\n", checks);
}
