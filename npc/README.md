# NPC - RISC-V RV32IM 单周期处理器

## 项目简介

NPC (NJU Processor Core) 是一个基于 Verilator 的 RISC-V RV32IM 单周期处理器模拟器，用于 YSYX (一生一芯) 项目。它将 Verilog 硬件设计编译为 C++ 模拟器，通过 DPI-C 接口实现内存访问和串口输出。

### 架构概览

```
+--------------------------------------------------+
|                    NPC 模拟器                      |
|  +------------+    DPI-C    +------------------+  |
|  | Verilog    | ---------> | C++ 模拟器        |  |
|  | CPU 设计   | <--------- | (内存/串口/调试)   |  |
|  +------------+             +------------------+  |
|   单周期 RV32IM            128MB 物理内存          |
|   + CSR (Zicsr)            MMIO 串口              |
|   + M 扩展                 SDB 调试器              |
+--------------------------------------------------+
```

---

## 快速开始

### 1. 环境配置

```bash
# Verilator 5.008
export VERILATOR_ROOT="/mnt/e/ysyx/verilator-5.008"
export PATH="/mnt/e/ysyx/verilator-5.008/bin:$PATH"

# AM 框架 (运行 am-kernels 测试需要)
export AM_HOME=/mnt/e/ysyx/ysyx-workbench/abstract-machine
export NPC_HOME=/mnt/e/ysyx/ysyx-workbench/npc

# 依赖
sudo apt install gcc-riscv64-unknown-elf libreadline-dev libtinfo-dev
```

### 2. 构建 NPC 模拟器

```bash
cd /mnt/e/ysyx/ysyx-workbench/npc
make sim
```

### 3. 运行 am-kernels 测试

```bash
make test-am    # 一键运行所有 am-kernels 测试 (cpu-tests + alu-tests + am-tests)
```

或单独运行：
```bash
cd am-kernels/tests/cpu-tests && make ARCH=riscv32-npc run
cd am-kernels/tests/alu-tests && make ARCH=riscv32-npc run
cd am-kernels/tests/am-tests  && make ARCH=riscv32-npc run
```

### 4. 运行 riscv-tests

```bash
make test-all         # 运行所有 (RV32UI + RV32UM)
make test-ui          # 仅 RV32UI
make test-um          # 仅 RV32UM
make test-rv32ui-add  # 运行单个测试
```

### 5. 运行 RT-Thread

```bash
make rtt-run
```

预期输出：
```
 \ | /
- RT -     Thread Operating System
 / | \     5.3.0 build May 10 2026 22:07:47
 2006 - 2024 Copyright by RT-Thread team
Hello RT-Thread! Running on NPC.
Thread Thread1: count = 0
```

### 6. 运行自定义程序

```bash
# 编译
riscv64-unknown-elf-as -march=rv32im -mabi=ilp32 -o test.o test.S
riscv64-unknown-elf-ld -melf32lriscv -Ttext 0x80000000 -o test.elf test.o
riscv64-unknown-elf-objcopy -S -O binary test.elf test.bin

# 运行 (批模式)
make run IMG=test.bin ARGS="-b"

# 运行 (交互调试模式)
make run IMG=test.bin
```

---

## Makefile 目标

| 目标 | 说明 |
|------|------|
| `make sim` | 构建 NPC 模拟器 |
| `make run IMG=xxx.bin` | 运行指定镜像 |
| `make test-am` | 一键运行所有 am-kernels 测试 |
| `make test-all` | 运行所有 riscv-tests |
| `make test-ui` | 运行 RV32UI 测试 |
| `make test-um` | 运行 RV32UM 测试 |
| `make test-rv32ui-add` | 运行单个测试 |
| `make rtt` | 编译 RT-Thread |
| `make rtt-run` | 在 NPC 上运行 RT-Thread |
| `make clean` | 清理构建产物 |

---

## 支持的指令集

### RV32I 基础整数指令
- 算术: `add`, `sub`, `addi`
- 逻辑: `and`, `or`, `xor`, `andi`, `ori`, `xori`
- 移位: `sll`, `srl`, `sra`, `slli`, `srli`, `srai`
- 比较: `slt`, `sltu`, `slti`, `sltiu`
- 高位立即数: `lui`, `auipc`
- 跳转: `jal`, `jalr`
- 分支: `beq`, `bne`, `blt`, `bge`, `bltu`, `bgeu`
- 访存: `lb`, `lh`, `lw`, `lbu`, `lhu`, `sb`, `sh`, `sw`
- 系统: `ebreak`

### RV32M 乘除法扩展
- `mul`, `mulh`, `mulhsu`, `mulhu`
- `div`, `divu`, `rem`, `remu`

### Zicsr CSR 指令
- `csrrw`, `csrrs`, `csrrc`, `csrrwi`, `csrrsi`, `csrrci`

### 特权指令
- `ecall` (环境调用)
- `mret` (机器模式返回)

---

## 测试结果

### am-kernels 测试 (`make ARCH=riscv32-npc`)

| 测试套件 | 通过/总计 | 状态 |
|----------|-----------|------|
| cpu-tests | 35/35 | 全部通过 |
| alu-tests | 1/1 | 全部通过 |
| am-tests | 1/1 | 全部通过 |

cpu-tests 包含: add, add-longlong, bit, bubble-sort, crc32, div, dummy, fact, fib, goldbach, hello-str, if-else, leap-year, load-store, matrix-mul, max, mersenne, min3, mov-c, movsx, mul-longlong, pascal, prime, quick-sort, recursion, select-sort, shift, shuixianhua, string, sub-longlong, sum, switch, to-lower-case, unalign, wanshu

### riscv-tests (RV32UI + RV32UM)

| 测试套件 | 通过/总计 | 状态 |
|----------|-----------|------|
| RV32UI | 36/36 | 全部通过 |
| RV32UM | 8/8 | 全部通过 |
| RV32MI | - | 跳过 (依赖不支持的特权 CSR) |

测试日志位于 `build-tests/logs/` 目录。

---

## 内存映射

| 地址范围 | 用途 |
|----------|------|
| `0x80000000 - 0x87FFFFFF` | 物理内存 (128MB) |
| `0xA00003F8` | MMIO 串口 (UART) |

---

## CSR 寄存器

| 寄存器 | 地址 | 用途 |
|--------|------|------|
| mstatus | 0x300 | 机器状态 |
| mie | 0x304 | 中断使能 |
| mtvec | 0x305 | 陷阱处理入口 |
| mscratch | 0x340 | 临时寄存器 |
| mepc | 0x341 | 异常返回地址 |
| mcause | 0x342 | 异常原因 |
| mip | 0x344 | 中断待处理 |

---

## SDB 交互式调试器

不使用 `-b` 参数时进入交互式调试模式：

| 命令 | 说明 | 示例 |
|------|------|------|
| `c` | 继续执行 | `c` |
| `q` | 退出 | `q` |
| `si [N]` | 单步 N 条指令 | `si 10` |
| `info r` | 显示寄存器 | `info r` |
| `x N ADDR` | 查看内存 | `x 10 0x80000000` |
| `w EXPR` | 设置监视点 | `w $pc` |
| `d N` | 删除监视点 | `d 1` |
| `p EXPR` | 求值表达式 | `p $ra + 4` |

---

## 项目结构

```
npc/
├── Makefile                    # 构建脚本
├── README.md                   # 本文件
├── vsrc/                       # Verilog 源码
│   ├── ysyx_23060319_top.v           # 顶层模块
│   ├── ysyx_23060319_pc.v            # 程序计数器
│   ├── ysyx_23060319_control_unit.v  # 控制单元
│   ├── ysyx_23060319_alu.v           # ALU (含 M 扩展)
│   ├── ysyx_23060319_register.v      # 寄存器文件
│   ├── ysyx_23060319_imm.v           # 立即数生成器
│   ├── ysyx_23060319_branch.v        # 分支判断器
│   ├── ysyx_23060319_mem_inst.v      # 指令内存 (DPI-C)
│   ├── ysyx_23060319_mem_data.v      # 数据内存 (DPI-C)
│   └── ysyx_23060319_csr.v           # CSR 寄存器
├── csrc/                       # C++ 源码
│   ├── main.cpp                # 程序入口
│   ├── cpu-exec.cpp            # CPU 执行循环
│   ├── mem.cpp                 # 内存管理和 DPI-C
│   └── sdb.cpp                 # 交互式调试器
├── include/                    # 头文件
├── riscv-tests/                # riscv-tests 测试套件
│   └── env/npc/                # NPC 自定义测试环境
└── build-tests/                # 测试构建产物
    └── logs/                   # 测试日志
        ├── am-kernels/         # am-kernels 测试日志
        └── riscv-tests-*.log   # riscv-tests 日志
```

---

## 已知限制

- **无定时器中断**: 未实现 CLINT，RT-Thread 的 `rt_thread_mdelay()` 不工作
- **无外部中断**: 不支持 PLIC
- **无虚拟内存**: 运行在 M-mode，无 MMU
- **RV32MI 测试跳过**: 依赖 NPC 不支持的特权 CSR (mhartid, misa, satp 等)
