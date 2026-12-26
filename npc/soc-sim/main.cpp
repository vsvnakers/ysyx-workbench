#include <cstdio>
#include <cstdint>
#include <cstdlib>
#include <cstring>
#include <cerrno>
#include <climits>
#include <cinttypes>
#include <deque>
#include <poll.h>
#include <unistd.h>
#include <vector>

#include "Vysyx_23060319_soc_sim.h"
#include "Vysyx_23060319_soc_sim___024root.h"
#include "verilated.h"

static std::vector<uint8_t> mrom;
static std::vector<uint8_t> flash = {0x78, 0x56, 0x34, 0x12};

extern "C" void mrom_read(int32_t addr, int32_t *data) {
  const uint32_t offset = (static_cast<uint32_t>(addr) - 0x20000000u) & ~3u;
  uint32_t word = 0;
  if (offset < mrom.size()) {
    for (unsigned i = 0; i < 4 && offset + i < mrom.size(); ++i)
      word |= static_cast<uint32_t>(mrom[offset + i]) << (8 * i);
  }
  *data = static_cast<int32_t>(word);
}

extern "C" void flash_read(int32_t addr, int32_t *data) {
  const uint32_t offset = static_cast<uint32_t>(addr) & 0x00fffffcu;
  uint32_t word = 0;
  for (unsigned i = 0; i < 4; ++i) {
    const uint8_t byte = (offset + i < flash.size()) ? flash[offset + i] : 0xff;
    word |= static_cast<uint32_t>(byte) << (8 * i);
  }
  *data = static_cast<int32_t>(word);
}

int main(int argc, char **argv) {
  Verilated::commandArgs(argc, argv);
  const char *images[2] = {};
  unsigned image_count = 0;
  for (int i = 1; i < argc; ++i)
    if (argv[i][0] != '+' && image_count < 2) images[image_count++] = argv[i];
  if (images[0]) {
    FILE *f = std::fopen(images[0], "rb");
    if (!f) { std::perror(images[0]); return 2; }
    for (int c; (c = std::fgetc(f)) != EOF;) mrom.push_back(static_cast<uint8_t>(c));
    std::fclose(f);
    if (mrom.size() > 4096) {
      std::fprintf(stderr, "MROM image exceeds 4 KiB\n");
      return 2;
    }
  } else {
    mrom = {0x73, 0x00, 0x10, 0x00};
  }
  if (images[1]) {
    FILE *f = std::fopen(images[1], "rb");
    if (!f) { std::perror(images[1]); return 2; }
    flash.clear();
    for (int c; (c = std::fgetc(f)) != EOF;) flash.push_back(static_cast<uint8_t>(c));
    std::fclose(f);
    if (flash.size() > 16 * 1024 * 1024) {
      std::fprintf(stderr, "Flash image exceeds 16 MiB\n");
      return 2;
    }
  }

  Vysyx_23060319_soc_sim top;
  const bool perf = std::getenv("SOC_PERF") != nullptr;
  uint64_t perf_cycles = 0, perf_retired = 0, id_reasons[6] = {};
  uint64_t fetch_wait = 0, load_busy = 0, store_busy = 0;
  auto print_perf = [&]() {
    if (!perf) return;
    std::printf("SOC PERF cycles=%" PRIu64 " retired=%" PRIu64
                " ipc=%.4f fetch_pending=%" PRIu64 " load_busy=%" PRIu64
                " store_busy=%" PRIu64 "\n", perf_cycles, perf_retired,
                perf_cycles ? double(perf_retired) / perf_cycles : 0.0,
                fetch_wait, load_busy, store_busy);
    std::printf("SOC PERF id_partition empty=%" PRIu64 " advance=%" PRIu64
                " mem_wait=%" PRIu64 " ex_wait=%" PRIu64 " redirect=%" PRIu64
                " other=%" PRIu64 "\n", id_reasons[0], id_reasons[1],
                id_reasons[2], id_reasons[3], id_reasons[4], id_reasons[5]);
  };
  const bool trace = std::getenv("SOC_TRACE") != nullptr;
  top.clock = 0;
  top.reset = 1;
  top.gpio_in = 0x5a3c;
  top.ps2_clk = 1;
  top.ps2_data = 1;
  top.uart_rx = 1;
  const bool ps2_test = images[0] &&
    (std::strstr(images[0], "ps2-test.bin") || std::strstr(images[0], "soc-input-test"));
  const bool vga_test = images[0] &&
    (std::strstr(images[0], "vga-test.bin") || std::strstr(images[0], "soc-gpu-test"));
  const bool rtboot = images[1] && std::strstr(images[1], "rtboot-flash.bin");
  const bool uart_stdin = std::getenv("SOC_UART_STDIN") != nullptr;
  const bool uart_trace = std::getenv("SOC_UART_TRACE") != nullptr;
  std::deque<uint8_t> uart_input;
  bool uart_ready = false;
  unsigned uart_ready_cycle = 0;
  unsigned uart_next_cycle = 0;
  unsigned uart_bit_end = 0;
  int uart_bit = -1;
  uint8_t uart_byte = 0;
  const uint8_t ps2_frame[11] = {0, 0, 0, 1, 1, 1, 0, 0, 0, 0, 1};
  unsigned max_cycles = rtboot ? 8000000u : 5000000u;
  if (const char *limit = std::getenv("SOC_MAX_CYCLES")) {
    char *end = nullptr;
    errno = 0;
    const unsigned long parsed = std::strtoul(limit, &end, 10);
    if (errno || end == limit || *end || parsed == 0 || parsed > UINT_MAX) {
      std::fprintf(stderr, "Invalid SOC_MAX_CYCLES: %s\n", limit);
      return 2;
    }
    max_cycles = static_cast<unsigned>(parsed);
  }
  for (unsigned cycle = 0; cycle < max_cycles &&
                           !Verilated::gotFinish(); ++cycle) {
    if (uart_stdin && (cycle & 1023u) == 0) {
      pollfd pfd = {STDIN_FILENO, POLLIN, 0};
      if (poll(&pfd, 1, 0) > 0 && (pfd.revents & POLLIN)) {
        uint8_t bytes[64];
        const ssize_t count = read(STDIN_FILENO, bytes, sizeof(bytes));
        for (ssize_t i = 0; i < count; ++i) uart_input.push_back(bytes[i]);
      }
    }
    if (uart_bit >= 0 && cycle >= uart_bit_end) {
      if (++uart_bit == 10) {
        uart_bit = -1;
        uart_next_cycle = cycle + 512;
      } else {
        uart_bit_end = cycle + 16;
      }
    }
    if (uart_bit < 0 && uart_ready && cycle >= uart_ready_cycle + 1000000u &&
        cycle >= uart_next_cycle && top.uart_debug_count < 8 && !uart_input.empty()) {
      uart_byte = uart_input.front();
      uart_input.pop_front();
      if (uart_trace) std::fprintf(stderr, "UART TX-to-SoC byte=%02x cycle=%u\n", uart_byte, cycle);
      uart_bit = 0;
      uart_bit_end = cycle + 16;
    }
    top.uart_rx = uart_bit == 0 ? 0 :
                  uart_bit >= 1 && uart_bit <= 8 ? ((uart_byte >> (uart_bit - 1)) & 1) : 1;
    if (ps2_test && cycle >= 100 && cycle < 232) {
      const unsigned frame_cycle = cycle - 100;
      top.ps2_data = ps2_frame[frame_cycle / 12];
      top.ps2_clk = (frame_cycle % 12 < 4 || frame_cycle % 12 >= 8);
    } else {
      top.ps2_clk = 1;
      top.ps2_data = 1;
    }
    top.clock = 0;
    top.eval();
    if (perf && cycle > 40) {
#define CORE(name) top.rootp->ysyx_23060319_soc_sim__DOT__soc__DOT__asic__DOT__cpu__DOT__cpu__DOT__cpu__DOT__##name
      // One priority bucket per sampled cycle; occupancy counters overlap.
      perf_cycles++;
      const unsigned reason = !CORE(id_valid) ? 0 : CORE(id_advance) ? 1 :
        !CORE(mem_ready) ? 2 : CORE(ex_valid) && !CORE(ex_ready_value) ? 3 :
        CORE(redirect) ? 4 : 5;
      id_reasons[reason]++;
      fetch_wait += CORE(fetch_pending);
      load_busy += CORE(mem_valid) && CORE(mem_read);
      store_busy += CORE(mem_valid) && CORE(mem_write);
#undef CORE
    }
    if (trace) {
      if (top.arvalid && top.arready)
        std::printf("AR %08x size=%u cycle=%u\n", top.araddr, top.arsize, cycle);
      if (top.rvalid && top.rready)
        std::printf("R data=%08x resp=%u cycle=%u\n", top.rdata, top.rresp, cycle);
      if (top.awvalid && top.awready)
        std::printf("AW %08x size=%u cycle=%u\n", top.awaddr, top.awsize, cycle);
      if (top.wvalid && top.wready)
        std::printf("W strb=%x cycle=%u\n", top.wstrb, cycle);
      if (top.bvalid && top.bready)
        std::printf("B resp=%u cycle=%u\n", top.bresp, cycle);
    }
    top.clock = 1;
    top.eval();
    if (perf && cycle > 40 && top.retire_valid) perf_retired++;
    if (!uart_ready && top.uart_debug_divisor != 0) {
      uart_ready = true;
      uart_ready_cycle = cycle;
      if (uart_trace) std::fprintf(stderr, "UART initialized cycle=%u\n", cycle);
    }
    if (vga_test && top.vga_valid && top.vga_r == 0xff &&
        top.vga_g == 0x80 && top.vga_b == 0x40) {
      std::printf("VGA pixel observed cycles=%u\n", cycle);
      print_perf();
      return 0;
    }
    if (trace && top.retire_valid)
      std::printf("RET %08x cycle=%u\n", top.retire_pc, cycle);
    // ysyxSoC delays CPU reset through a 10-stage synchronizer.
    if (cycle == 20) top.reset = 0;
    if (top.bus_fault) {
      std::fprintf(stderr, "SoC bus fault near cycle %u\n", cycle);
      print_perf();
      return 1;
    }
    if (top.retire_ebreak) {
      std::printf("SoC ebreak pc=%08x a0=%08x cycles=%u\n",
                  top.retire_pc, top.debug_a0, cycle);
      print_perf();
      if (images[0] && std::strstr(images[0], "sram-uart.bin") &&
          (top.gpio_out != 0xa55a || top.gpio_seg_0 != 0x80)) {
        std::fprintf(stderr, "GPIO pins mismatch: leds=%04x seg0=%02x\n",
                     top.gpio_out, top.gpio_seg_0);
        return 1;
      }
      return top.debug_a0 ? 1 : 0;
    }
  }
  if (rtboot) {
    print_perf();
    std::printf("SoC RT-Thread observation window ended\n");
    return 0;
  }
  std::fprintf(stderr, "SoC timed out before ebreak\n");
  print_perf();
  return 1;
}
