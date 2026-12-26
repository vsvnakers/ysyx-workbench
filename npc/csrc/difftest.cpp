#include "../include/common.h"
#include <dlfcn.h>
#include <inttypes.h>

enum { DIFFTEST_TO_DUT, DIFFTEST_TO_REF };

typedef void (*ref_memcpy_t)(paddr_t addr, void *buf, size_t n, bool direction);
typedef void (*ref_regcpy_t)(void *dut, bool direction);
typedef void (*ref_exec_t)(uint64_t n);
typedef void (*ref_init_t)(int port);

static ref_memcpy_t ref_difftest_memcpy = nullptr;
static ref_regcpy_t ref_difftest_regcpy = nullptr;
static ref_exec_t   ref_difftest_exec   = nullptr;
static bool difftest_enabled = false;
static uint32_t expected_pc = RESET_VECTOR;
static uint64_t diff_checked = 0, diff_skipped = 0;

void init_difftest(char *ref_so_file, long img_size, int port) {
  if (ref_so_file == nullptr) return;

  void *handle = dlopen(ref_so_file, RTLD_LAZY);
  Assert(handle != nullptr, "Failed to dlopen DiffTest REF: %s (%s)", ref_so_file, dlerror());

  ref_difftest_memcpy = (ref_memcpy_t)dlsym(handle, "difftest_memcpy");
  Assert(ref_difftest_memcpy != nullptr, "Missing difftest_memcpy");

  ref_difftest_regcpy = (ref_regcpy_t)dlsym(handle, "difftest_regcpy");
  Assert(ref_difftest_regcpy != nullptr, "Missing difftest_regcpy");

  ref_difftest_exec = (ref_exec_t)dlsym(handle, "difftest_exec");
  Assert(ref_difftest_exec != nullptr, "Missing difftest_exec");

  ref_init_t ref_difftest_init = (ref_init_t)dlsym(handle, "difftest_init");
  Assert(ref_difftest_init != nullptr, "Missing difftest_init");

  ref_difftest_init(port);
  ref_difftest_memcpy(RESET_VECTOR, guest_to_host(RESET_VECTOR), img_size, DIFFTEST_TO_REF);

  riscv32_NPC_STATE init_state = {};
  init_state.pc = RESET_VECTOR;
  ref_difftest_regcpy(&init_state, DIFFTEST_TO_REF);

  expected_pc = RESET_VECTOR;
  diff_checked = 0;
  diff_skipped = 0;
  difftest_enabled = true;
  Log("DiffTest: ON (ref=%s, img_size=%ld)", ref_so_file, img_size);
}

bool difftest_is_enabled() {
  return difftest_enabled;
}

bool difftest_step_retire(uint32_t retired_pc, bool is_ebreak, bool skip_mmio) {
  if (!difftest_enabled) return true;

  if (retired_pc != expected_pc) {
    printf(ANSI_FMT("DiffTest PC mismatch! DUT retire_pc=0x%08x, REF expected_pc=0x%08x (checked=%" PRIu64 ")\n",
                    ANSI_FG_RED),
           retired_pc, expected_pc, diff_checked);
    return false;
  }

  if (is_ebreak) {
    Log("DiffTest PASS: %" PRIu64 " instructions checked (%" PRIu64 " MMIO skipped)",
        diff_checked, diff_skipped);
    return true;
  }

  if (skip_mmio) {
    riscv32_NPC_STATE sync_state = {};
    for (int i = 0; i < 32; i++) sync_state.gpr[i] = cpu.gpr[i];
    sync_state.gpr[0] = 0;
    sync_state.pc = retired_pc + 4;
    ref_difftest_regcpy(&sync_state, DIFFTEST_TO_REF);
    expected_pc = retired_pc + 4;
    diff_skipped++;
    diff_checked++;
    return true;
  }

  ref_difftest_exec(1);
  riscv32_NPC_STATE ref_r = {};
  ref_difftest_regcpy(&ref_r, DIFFTEST_TO_DUT);

  for (int i = 1; i < 32; i++) {
    if (ref_r.gpr[i] != cpu.gpr[i]) {
      printf(ANSI_FMT("DiffTest GPR mismatch at pc=0x%08x! x%d: DUT=0x%08x, REF=0x%08x (next_pc=0x%08x)\n",
                      ANSI_FG_RED),
             retired_pc, i, cpu.gpr[i], ref_r.gpr[i], ref_r.pc);
      return false;
    }
  }
  expected_pc = ref_r.pc;
  diff_checked++;
  return true;
}
