# NPC - RISC-V RV32IM 五级流水线处理器

## 简介

NPC（`ysyx_23060319`）是一个基于 Verilog-2001 实现的 32 位 RISC-V 顺序五级流水线处理器，支持 RV32IM + Zicsr 指令集与 M 模式精确同步异常/定时中断，对外提供标准 AXI4/AXI4-Lite 总线接口，支持独立 Verilator 仿真（含 NEMU DiffTest）及接入 `ysyxSoC` 联合仿真并启动 RT-Thread。

详细的硬件框图、五级流水线数据通路、冒险/异常状态机及面积优化设计解析见 [docs/architecture.md](docs/architecture.md)。

```text
+----------------------------------------------------------------------+
|  ysyx_23060319 (AXI4 32-bit Boundary)                                |
|   IF -> ID(Forward) -> EX(ALU/Branch/MulDiv/CSR) -> MEM -> WB        |
|          |                                            |              |
|     16x4B I-Cache <---------(invalidate/flush)--------+              |
|          \___________ AXI Arbiter -> Router -> CLINT (0x0200_xxxx)   |
|                                         \----> 外部 AXI4 总线         |
+----------------------------------------------------------------------+
```

---

## 核心特性与指标

- **指令集**：完整 RV32I + RV32M（统一迭代 16 拍乘法 / 32 拍除法）+ Zicsr + M 模式特权指令（`ecall` / `mret` / `ebreak` / `fence.i`）
- **微架构**：顺序五级流水线（IF / ID / EX / MEM / WB），ID 级 EX/MEM/WB 前递、非阻塞普通 Store、精确 EX 异常排空、16 行直接映射 I-Cache（可选 4 拍突发读）
- **总线与外设**：AXI4/AXI4-Lite 五通道接口、IFU/LSU 仲裁器、核内 CLINT（64 位 `mtime`/`mtimecmp` 定时中断），已接入官方 32 位 `ysyxSoC`（MROM/SRAM/UART/SPI Flash XIP/PSRAM/SDRAM/GPIO/PS2/VGA）
- **综合与时序（Nangate45，500 MHz 目标）**：标准单元面积 `24,187 µm²`（单文件 `24,528 µm²`），预布局估计主频 `765.9–874.9 MHz`，0 Latch，0 下降沿时钟
- **独立复用**：单文件纯 Verilog-2001 导出位于 [tapeout/ysyx_23060319.v](tapeout/ysyx_23060319.v)，模块清单见 [tapeout/filelist.f](tapeout/filelist.f)

---

## 快速开始

### 1. 环境配置

```bash
export VERILATOR_ROOT="/mnt/e/ysyx/verilator-5.008"
export PATH="/mnt/e/ysyx/verilator-5.008/bin:/opt/riscv/bin:$PATH"
export AM_HOME=/mnt/e/ysyx/ysyx-workbench/abstract-machine
export NPC_HOME=/mnt/e/ysyx/ysyx-workbench/npc
export NEMU_HOME=/mnt/e/ysyx/ysyx-workbench/nemu
```

### 2. 构建与基础测试

```bash
cd /mnt/e/ysyx/ysyx-workbench/npc

# 构建独立 NPC 仿真器
make sim

# 运行 50 项 riscv-tests (RV32UI + RV32UM + RV32MI，可加 TEST_ARGS=+axi_stall)
make TEST_ARGS=+axi_stall test-ui test-um test-mi

# 运行 am-kernels (cpu-tests 35 + alu-tests 1 + am-tests 1)
make test-am
```

### 3. 开启 NEMU DiffTest

```bash
# 编译 NEMU 参考动态库
make -C $NEMU_HOME NEMU_HOME=$NEMU_HOME CONFIG_TARGET_SHARE=y CONFIG_TARGET_NATIVE_ELF= SHARE=1 LIBS="" app

# 带 DiffTest 运行单个镜像或 AM 测试
./obj_dir/Vysyx_23060319_top -b -d $NEMU_HOME/build/riscv32-nemu-interpreter-so <image.bin>
make -C ../am-kernels/tests/cpu-tests ARCH=riscv32-npc \
  NPCFLAGS="-b -d $NEMU_HOME/build/riscv32-nemu-interpreter-so" run
```

### 4. ysyxSoC 联合仿真与 RT-Thread

```bash
cd /mnt/e/ysyx/ysyx-workbench/npc/soc-sim

# 运行 8 项 SoC 启动/外设回归 (FAST_FLASH=1 快速模式 / FAST_FLASH=0 真实 SPI Flash)
make FAST_FLASH=1 test
make FAST_FLASH=0 test

# 运行 SoC 上的 RT-Thread 5.3.0 与 MSH 交互 shell 自动测试
make FAST_FLASH=1 rtt-soc-run rtt-soc-shell-test

# 进入交互式 RT-Thread MSH 终端 (Ctrl+C 退出)
make FAST_FLASH=1 rtt-soc-shell
```

---

## 目录结构

```text
npc/
├── Makefile                    # 独立 NPC 仿真与 riscv-tests / AM 构建脚本
├── README.md                   # 项目说明
├── docs/
│   └── architecture.md         # Verilog 硬件架构图与设计解析
├── vsrc/                       # 模块化 Verilog 源码（13 个可综合核模块 + 仿真顶层）
├── tapeout/
│   ├── ysyx_23060319.v         # 纯 Verilog-2001 单文件综合/流片导出
│   └── filelist.f              # 可综合核心文件列表
├── csrc/                       # Verilator C++ 仿真框架、SDB 调试器与 DiffTest 接口
├── include/                    # C++ 仿真头文件
├── soc-sim/                    # ysyxSoC 联调仿真入口、两级 Bootloader 与外设汇编用例
├── timing/                     # 乘除法单元测试与 yosys-sta 综合/时序脚本
└── riscv-tests/                # 官方 riscv-tests 套件与 NPC 链接环境
```

---

## 验证汇总

| 测试套件 | 结果 | 说明 |
| :--- | :---: | :--- |
| `riscv-tests` (RV32UI + RV32UM + RV32MI) | **50/50 PASS** | `+axi_stall` 随机总线延迟反压 |
| `am-kernels` (`riscv32-npc` + NEMU DiffTest) | **37/37 PASS** | `cpu-tests` 35 + `alu-tests` 1 + `am-tests` 1，逐条核对 0 误差 |
| `am-kernels` (`riscv32e-ysyxsoc`) | **35/35 PASS** | `ysyxSoC` 平台全量 `cpu-tests` |
| `ysyxSoC` 外设与 RT-Thread MSH Shell | **PASS** | 快速 Flash 与真实 SPI Flash 均通过 8 项外设测试与 `help/ps/free/uptime/board` |
| MicroBench (`NPC train` / `SoC test`) | **PASS** | 均通过校准延迟模型与性能计数核验 |
