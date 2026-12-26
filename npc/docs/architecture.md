# ysyx_23060319 Verilog 架构解析

本文档说明当前五级顺序流水线 RISC-V 处理器核（RV32IM + Zicsr，M 模式）的模块划分、流水线数据通路、冒险与异常处理机制、访存子系统以及运算单元实现。所有可综合核心模块均采用纯 Verilog-2001 编写，不含 DPI-C 或外部 `` `include `` 依赖。

---

## 1. 总体模块层次与总线边界

处理器对外提供标准 32 位 AXI4 Master/Slave 边界（`ysyx_23060319`），内部核 `ysyx_23060319_pipeline_core` 通过 16 行直接映射指令缓存、IFU/LSU 仲裁器与核内路由访问外部存储或内建 CLINT 定时器。

```mermaid
flowchart LR
    subgraph TOP["ysyx_23060319 (AXI4 32-bit Boundary)"]
        subgraph CORE["ysyx_23060319_pipeline_core (5-Stage In-Order RV32IM)"]
            IF["IF 取指状态\nfetch_pc / fetch_pending"]
            ID["ID 译码与前递\nreg_file0 + RAW Bypass"]
            EX["EX 执行与异常\nalu0 / branch0 / muldiv0 / csr0"]
            MEM["MEM 访存\nLoad/Store 对齐与扩展"]
            WB["WB 写回与退休\nRegWrite / retire"]

            IF --> ID --> EX --> MEM --> WB
            WB -. 写回 .-> ID
            EX -. 前递/冲刷 .-> ID
            MEM -. 前递 .-> ID
        end

        ICACHE["ysyx_23060319_icache\n16 x 4B Direct-Mapped"]
        ARB["ysyx_23060319_axi_lite_arbiter\nLSU 优先仲裁"]
        ROUTER["ysyx_23060319_axi_lite_router\n地址译码"]
        CLINT["ysyx_23060319_axi_lite_clint\nmtime / mtimecmp\n0x0200_xxxx"]

        IF <--> ICACHE
        ICACHE <--> ARB
        MEM <--> ARB
        MEM -. Store 失效 / fence.i 刷新 .-> ICACHE
        ARB <--> ROUTER
        ROUTER <--> CLINT
        CLINT -. timer_irq .-> EX
    end

    ROUTER <--> EXT["外部 AXI4 总线\n(ysyxSoC Xbar / NPC 仿真内存)"]
```

### 核心可综合文件清单（13 个模块）

| 模块名 | 文件 | 功能职责 |
| :--- | :--- | :--- |
| `ysyx_23060319` | `vsrc/ysyx_23060319.v` | SoC 顶层 AXI4 边界封装，默认复位地址 `0x2000_0000` |
| `ysyx_23060319_pipeline_core` | `vsrc/ysyx_23060319_pipeline_core.v` | 五级流水线控制、级间寄存器、前递/停顿/冲刷、精确 EX 异常 |
| `ysyx_23060319_ctrl` | `vsrc/ysyx_23060319_control_unit.v` | EX 级控制信号译码（ALU/分支/访存/CSR/M 扩展/特权指令） |
| `ysyx_23060319_imm` | `vsrc/ysyx_23060319_imm.v` | I/S/B/U/J 型立即数符号扩展 |
| `ysyx_23060319_reg_file` | `vsrc/ysyx_23060319_register.v` | 32×32 位通用寄存器堆，`x0` 恒为 0，单热读与逐行写译码 |
| `ysyx_23060319_alu` | `vsrc/ysyx_23060319_alu.v` | 共享加减器（ADD/SUB/SLT/SLTU）与反转复用右移器（SLL/SRL/SRA） |
| `ysyx_23060319_branch` | `vsrc/ysyx_23060319_branch.v` | 共享 33 位减法器的有/无符号条件分支比较器 |
| `ysyx_23060319_muldiv` | `vsrc/ysyx_23060319_muldiv.v` | 统一迭代乘除法器（16 拍乘法 + 32 拍除法，共用 36 位加减通路） |
| `ysyx_23060319_csr` | `vsrc/ysyx_23060319_csr.v` | M 模式 CSR 读写与 WARL 掩码、异常/中断/MRET 状态切换 |
| `ysyx_23060319_icache` | `vsrc/ysyx_23060319_icache.v` | 16 行直接映射 I-Cache，支持 store 失效、`fence.i` 刷新及可选 4 拍读突发 |
| `ysyx_23060319_axi_lite_arbiter` | `vsrc/ysyx_23060319_axi_lite_arbiter.v` | IFU/LSU 共享单口 AXI 仲裁，支持独立 AW/W 握手与突发读 |
| `ysyx_23060319_axi_lite_router` | `vsrc/ysyx_23060319_axi_lite_router.v` | 将 `0x0200_xxxx` 路由至核内 CLINT，其余地址透传外部 AXI |
| `ysyx_23060319_axi_lite_clint` | `vsrc/ysyx_23060319_axi_lite_clint.v` | 64 位 `mtime`/`mtimecmp` 与机器态定时中断 `timer_irq` |

---

## 2. 五级流水线数据通路与冒险处理

```text
                +------------------+   id_advance   +-------------------+   ex_transfer   +-------------------+   mem_transfer   +------------------+
                |        IF        | -------------> |        ID         | --------------> |        EX         | ---------------> |       MEM        | -----> WB
                |                  |                |                   |                 |                   |                  |                  |
  fetch_pc ---> | icache0 (req/rsp)| -- ifu_rdata ->| id_pc, id_inst    |                 | ex_pc, ex_inst    |                  | mem_addr         |        wb_rd
  fetch_pending | fetch_drop       |                | reg_file0 read    |                 | ex_rs1, ex_rs2    |                  | mem_result(rs2)  |        wb_result
                +------------------+                | Forward Mux:      |                 | ex_ctrl0, ex_imm0 |                  | mem_rd, mem_size |        wb_regwrite
                         ^                          |  EX -> MEM -> WB  |                 | alu0, branch0     |                  | MEM_REQ/WAIT/DONE|        retire_valid
                         |                          |  -> rf_rs1/rs2    |                 | muldiv0, csr0     |                  | load/store align |
                         |                          +-------------------+                 +-------------------+                  +------------------+
                         |                                   ^                                      |                                      |
                         +-------------- redirect / ex_trap_take / irq_take / serial_enter ---------+--------------------------------------+
```

### 2.1 级间握手与反压规则

每个流水级以独立的 `valid` 位与反压条件控制推进，非阻塞赋值保证同拍内相邻级可同时完成交接（如 MEM→WB 与 EX→MEM 同沿推进）：

- `mem_ready = !mem_valid || (mem_phase == MEM_DONE)`：非访存指令进入 MEM 时直接置为 `MEM_DONE`，单拍通过；Load/Store 进入 `MEM_REQ`，握手后转 `MEM_WAIT`，收到总线响应后转 `MEM_DONE`。
- `ex_transfer = ex_valid && !ex_exception && ex_ready_value && mem_ready && (!ex_serial || !fetch_pending)`：M 扩展指令在 `muldiv0` 未完成时拉低 `ex_ready_value`；异常指令严禁进入 MEM。
- `id_advance = id_valid && (!ex_valid || ex_transfer) && !data_stall && !serial_busy && !redirect && (!id_serial || (!ex_valid && !mem_valid && !wb_valid))`。

### 2.2 三类冒险处理

1. **数据冒险（RAW 前递与停顿）**：
   - 前递位置在 **ID 级输出**（进入 `ex_rs1`/`ex_rs2` 之前），优先级严格按新旧顺序：**EX → MEM → WB → 寄存器堆**。
   - 每个源寄存器独立判断“最近匹配生产者是否已就绪”：若 EX 级匹配则只看 `ex_forward`（避免更老的 MEM 误挡较新 EX）；否则再检查 MEM 级 `mem_forward`。Load 未返回或 M 扩展未完成时置起 `data_stall` 阻塞 ID。
   - `x0` 永不参与前递与停顿判断。
2. **控制冒险（分支与跳转冲刷）**：
   - 分支（`branch0`）、`jal`、`jalr` 均在 EX 级判定并生成 `redirect` 与 `redirect_pc`。
   - 发生 `redirect` 时清空 `id_valid`，并将 `fetch_pc` 更新为目标地址；若此时 IF 已有取指请求在途（`fetch_pending && !ifu_resp_valid`），置位 `fetch_drop`，待旧响应返回后直接丢弃且忽略其总线错误。
   - `fetch_pc` 在取指响应有效且未被冲刷时才递增 `+4`，省去单独的 `pending_pc` 寄存器。
3. **结构与顺序冒险**：
   - 普通 Store 不再排空整条流水线，依靠顺序 EX 与单槽 MEM 保证对外写顺序；若前方分支成立，年轻 Store 在 ID 级即被 `redirect` 冲刷，不会进入 EX/MEM。
   - 系统指令（`0x73`：CSR/ECALL/MRET/EBREAK）与同步指令（`0x0f`：`fence`/`fence.i`）采用串行边界（`serial_busy`），等待老指令排空后再执行，并在 `fence.i` 提交时发出 `fence_flush` 刷新 I-Cache 有效位。

---

## 3. 访存与取指子系统

### 3.1 直接映射 I-Cache（`ysyx_23060319_icache`）

默认配置 `INDEX_BITS = 4`（16 行 × 4B = 64B），状态机如下：

```mermaid
stateDiagram-v2
    [*] --> IDLE
    IDLE --> HIT_RESP : cpu_req_valid && hit
    IDLE --> MISS_WAIT : cpu_req_valid && !hit && mem_req_ready
    HIT_RESP --> IDLE : 返回 hit_data
    MISS_WAIT --> IDLE : mem_resp_valid && mem_resp_last
```

- **地址可缓存判断（`cacheable()`）**：允许缓存 MROM（`0x2000_0xxx`）、SoC SRAM/SDRAM/Flash/PSRAM 与 NPC 主存区间，显式排除 NPC 串口（`0xa000_03f8`）与 MMIO 寄存器区。
- **一致性维护**：CPU 在 MEM 级发出 Store 且握手成功后，按 `invalidate_addr` 检查 Tag 命中并使对应 I-Cache 槽失效；执行 `fence.i` 时清空全部 `valid` 位。
- **可选突发模式**：支持通过 `ICACHE_BURST_ENABLE=1` 在 SDRAM 区间发起 `ARLEN=3`（16 字节 4 拍）读突发填充相邻槽位，默认关闭以兼顾面积与当前工作负载周期表现。

### 3.2 总线仲裁与核内 CLINT

- **`ysyx_23060319_axi_lite_arbiter`**：单事务顺序仲裁，LSU 优先于 IFU。写通道中 `AWVALID` 与 `WVALID` 同步发出并分别跟踪 `aw_done`/`w_done`，支持外部从设备对 AW/W 通道的独立反压。由于上游 MEM 阶段在 `MEM_REQ`/`MEM_WAIT` 期间保持写数据与写掩码不变，仲裁器无需重复寄存 `wdata`/`wstrb`。
- **`ysyx_23060319_axi_lite_router` + `clint`**：地址高 16 位为 `0x0200` 时由核内 CLINT 处理，映射：
  - `0x0200_4000` / `0x0200_4004`：`mtimecmp` 低/高 32 位（读写，支持字节写掩码 `wstrb`）
  - `0x0200_bff8` / `0x0200_bffc`：`mtime` 低/高 32 位（只读，每时钟周期自增 1）
  - 当 `mtime >= mtimecmp` 时拉高 `timer_irq` 送往 CSR 模块。

---

## 4. 运算单元与面积优化设计

为了在保留完整 32 寄存器 RV32IM 与 16 行 I-Cache 的条件下将 Nangate45 综合面积压至 `25,000 µm²` 以下，运算单元做了以下结构共享：

### 4.1 统一乘除法器（`ysyx_23060319_muldiv`）

乘法与除法同属 EX 级互斥的 M 扩展操作，因此合并为一个状态机，共享 `op_reg[31:0]`、`hi[33:0]`、`lo[31:0]`、`count[4:0]` 与 36 位加减通路：

```text
  operand_a / operand_b (start 时锁存；有符号除法取绝对值)
                 |
                 v
     +-----------------------+
     | op_reg[31:0]          |   MUL: 存放被乘数 A
     | hi[33:0] | lo[31:0]   |   DIV: op_reg=divisor_abs, hi=remainder, lo=quot_shift
     +-----------------------+
                 |
                 v
     +-----------------------+
     |  共享 36-bit Add/Sub   |   MUL (is_div=0): 2-bit/cycle 移位相加，16 拍完成
     |  - MUL: step1 +/- a2  |     末拍 (count==15) 且 signed_b 时对最高位取负权 -2A
     |  - DIV: trial - div   |   DIV (is_div=1): 1-bit/cycle 恢复余数法，32 拍完成
     +-----------------------+
                 |
                 v
     result = neg_res ? -raw_res : raw_res   (组合直出，结果保持至下次 start)
```

- **乘法（16 拍）**：每拍消费 `lo[1:0]` 两位，利用符号扩展 `a_ext = {{2{signed_a && op_reg[31]}}, op_reg}` 配合末拍 `lo[1]` 负权处理，统一覆盖 `MUL`、`MULH`、`MULHSU`、`MULHU`，无需单独的 `partial_q`、高位修正寄存器或输出寄存器。
- **除法（32 拍）**：将移位被除数与商合并至同一个 `lo[31:0]` 移位寄存器，通过 34 位扩展减法避免 33 位 `trial` 借位溢出，并按 RISC-V 规范处理除零与 `INT_MIN / -1`。

### 4.2 ALU、分支与寄存器堆

- **ALU（`ysyx_23060319_alu`）**：`ADD/SUB/SLT/SLTU` 共享一套 33 位加法器；`SLL/SRL/SRA` 通过输入输出按位反转共享一套 33 位算术右移器；流水线核例化时设置 `COMBINATIONAL_MUL=0`，避免综合出闲置组合乘法器。
- **分支器（`ysyx_23060319_branch`）**：6 种分支条件共用一套 33 位减法与相等比较。
- **寄存器堆（`ysyx_23060319_register`）**：写端口按 `row = 1..31` 独立译码使能，读端口从 `j = 1..31` 按位与或归约，`x0` 恒为 0 且不依赖 `initial` 块。

---

## 5. M 模式精确同步异常与定时中断

```mermaid
flowchart TD
    EX["EX 级指令有效 (ex_valid)"] --> CHK1{"非法编码 / 未知或只读 CSR 写?"}
    CHK1 -- 是 --> E2["mcause = 2\nmtval = ex_inst"]
    CHK1 -- 否 --> CHK2{"跳转/成立分支目标\nex_addr_low[1] != 0?"}
    CHK2 -- 是 --> E0["mcause = 0\nmtval = redirect_pc"]
    CHK2 -- 否 --> CHK3{"Load/Store 地址未对齐\n(由 ex_addr_low 判定)?"}
    CHK3 -- 是 --> E46["mcause = 4 (Load) / 6 (Store)\nmtval = ex_alu"]
    CHK3 -- 否 --> CHK4{"ECALL?"}
    CHK4 -- 是 --> E11["mcause = 11\nmtval = 0"]
    CHK4 -- 否 --> NORM["正常 ex_transfer -> MEM"]

    E2 & E0 & E46 & E11 --> WAIT["拉高 ex_exception\n停止新取指，等待 !mem_valid && !wb_valid && !fetch_pending"]
    WAIT --> TAKE["ex_trap_take\nmepc <= ex_pc, mstatus.MPIE <= MIE, MIE <= 0\n清空 EX/ID, fetch_pc <= mtvec"]
```

- **时序关键路径优化**：对齐检查仅依赖最低两位 `ex_addr_low = ex_op1[1:0] + ex_imm[1:0]`，不经过完整 32 位 ALU 结果选择网络，避免了异常判断拉长核心关键路径。
- **精确性边界**：一旦 EX 检测到异常，立即禁止 `ex_transfer` 并停止后续新取指，同时允许更老的 MEM/WB 指令完成提交，并消费丢弃在途取指响应；全部排空后通过 `ex_trap_take` 写入 `mepc/mcause/mtval` 并跳转 `mtvec`。
- **CSR 与 WARL 语义**：仅实现 M 模式（`misa = 0x4000_1100`，`mstatus.MPP` 固定 `2'b11`，`mtvec` 仅 Direct 模式，`mepc[1:0]` 恒 0，`mip[7]` 直连 `timer_irq`）；对未实现 CSR 或只读 CSR 的写意图（依据指令 `rs1/zimm` 编码字段而非寄存器运行值判定）均触发非法指令异常。
- **机器态定时中断**：当 `timer_irq && mstatus.MIE && mie.MTIE` 为真时拉高 `irq_pending`，暂停新取指，待在途取指及四级流水线全部排空后以 `mcause = 0x8000_0007`、`mepc = fetch_pc` 陷入 `mtvec`。

---

## 6. 综合与验证汇总

### 6.1 Nangate45 综合与 STA（`yosys-sta`，500 MHz 目标时钟）

| 综合顶层 | 标准单元数 | `DFF_X1` 数量 | Latch 数量 | 芯片标准单元面积 | 预布局估计主频（Slack） |
| :--- | ---: | ---: | :---: | ---: | ---: |
| `ysyx_23060319`（13 个模块化文件） | `12,256` | `2,828` | `0` | **`24,187.114 µm²`** | **`765.868 MHz`**（`+0.694 ns`） |
| `ysyx_23060319`（单文件 `tapeout/ysyx_23060319.v`） | `12,455` | `2,828` | `0` | **`24,528.126 µm²`** | **`874.860 MHz`**（`+0.857 ns`） |

### 6.2 功能与系统验证

- **指令集测试**：`riscv-tests` 在 `+axi_stall` 下 **50/50 通过**（RV32UI 37 + RV32UM 8 + RV32MI 5）。
- **逐条差分验证（NEMU DiffTest）**：`am-kernels` **37/37 通过**（`cpu-tests` 35 + `alu-tests` + `am-tests`，PC 与 32 个通用寄存器逐条核对 0 误差）。
- **定向流水线与单元验证**：`muldiv` 21,152 组向量、Yosys SAT 局部等价证明（含负向变异对照）、8 组随机反压前递/异常/总线错误测试全部通过。
- **ysyxSoC 联调与操作系统**：快速 Flash（`APB_RATIO_Q8=1961`）与真实 SPI Flash 模式下 MROM/SRAM/UART/Flash XIP/PSRAM/SDRAM/GPIO/PS2/VGA/CLINT IRQ 与两级 Boot、35/35 `riscv32e-ysyxsoc` AM 测试、RT-Thread 5.3.0 MSH 交互 shell 均通过；NPC MicroBench `train` 与校准后 SoC MicroBench `test` 均 PASS。

### 6.3 独立复用方式

若需要将处理器核单独移植至其他 FPGA/ASIC 工程，可直接复制单文件 `npc/tapeout/ysyx_23060319.v`（或按 `npc/tapeout/filelist.f` 选取 `npc/vsrc/` 中对应的 13 个纯 RTL 文件，不含 `*_top.v` 与 DPI-C 仿真内存）。移植到自定义地址空间的 SoC 时，只需根据目标系统地址图调整 `ysyx_23060319_axi_lite_router.v` 的 CLINT 地址段和 `ysyx_23060319_icache.v` 的 `cacheable()` 区间。
