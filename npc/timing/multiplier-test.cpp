#include "Vysyx_23060319_multiplier.h"
#include "verilated.h"
#include <cstdint>
#include <cstdio>
#include <random>

static void tick(Vysyx_23060319_multiplier &dut) {
  dut.clk = 0; dut.eval();
  dut.clk = 1; dut.eval();
}

static uint32_t expected(uint32_t a, uint32_t b, unsigned op) {
  uint64_t product;
  if (op == 1)
    product = static_cast<uint64_t>(int64_t(int32_t(a)) * int64_t(int32_t(b)));
  else if (op == 2)
    product = static_cast<uint64_t>(int64_t(int32_t(a)) * int64_t(uint64_t(b)));
  else
    product = uint64_t(a) * uint64_t(b);
  return static_cast<uint32_t>(op == 0 ? product : product >> 32);
}

static bool check(Vysyx_23060319_multiplier &dut, uint32_t a, uint32_t b, unsigned op) {
  dut.operand_a = a; dut.operand_b = b; dut.funct3 = op;
  dut.start = 1; tick(dut); dut.start = 0;
  for (unsigned cycle = 1; cycle <= 16; ++cycle) {
    // A request while busy must not restart or alter the captured operation.
    dut.start = cycle == 2;
    if (cycle == 2) {
      dut.operand_a = ~a; dut.operand_b = ~b; dut.funct3 = (op + 1) & 3;
    }
    tick(dut);
    if (bool(dut.done) != (cycle == 16)) {
      std::fprintf(stderr, "FAIL completion timing cycle=%u\n", cycle);
      return false;
    }
  }
  dut.start = 0;
  const uint32_t want = expected(a, b, op);
  if (dut.result != want) {
    std::fprintf(stderr, "FAIL op=%u a=%08x b=%08x got=%08x want=%08x\n",
                 op, a, b, dut.result, want);
    return false;
  }
  tick(dut);
  return !dut.done && dut.result == want;
}

int main() {
  Vysyx_23060319_multiplier dut;
  dut.rst = 1; tick(dut); dut.rst = 0;
  constexpr uint32_t corners[] = {0, 1, 2, 0x7fff, 0x8000, 0xffff, 0x10000,
    0x7fffffff, 0x80000000, 0xfffffffe, 0xffffffff};
  unsigned checks = 0;
  for (uint32_t a : corners)
    for (uint32_t b : corners)
      for (unsigned op = 0; op < 4; ++op) {
        if (!check(dut, a, b, op)) return 1;
        ++checks;
      }
  std::mt19937 rng(0x23060319);
  for (unsigned i = 0; i < 4000; ++i)
    for (unsigned op = 0; op < 4; ++op) {
      if (!check(dut, rng(), rng(), op)) return 1;
      ++checks;
    }
  dut.operand_a = 123; dut.operand_b = 456; dut.funct3 = 0;
  dut.start = 1; tick(dut); dut.start = 0; tick(dut);
  dut.rst = 1; tick(dut); dut.rst = 0;
  for (unsigned i = 0; i < 18; ++i) { tick(dut); if (dut.done) return 1; }
  if (!check(dut, 7, 9, 0)) return 1;
  std::printf("PASS %u multiplier cases, fixed latency and reset recovery\n", checks);
}
