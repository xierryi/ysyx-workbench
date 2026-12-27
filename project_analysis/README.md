# ysyx-workbench 项目分析与求职定向准备材料

本目录是对 `/home/xierry/ysyx-workbench`（“一生一芯”工程，分支 `analysis`，HEAD `5adba724`）的分析总结、工具代码分析、以及结合 JD/简历的第一个项目面试准备材料。

> **范围声明**：本次分析只读取了 `ysyx-workbench` 其他目录，所有新增/修改文件均位于 `project_analysis/` 内；`reports_baseline_status.txt` 记录了分析开始前仓库已有改动，`tools/check_scope.py` 可验证外部改动与基线一致。

## 目录导航

| 文件 | 内容 |
| --- | --- |
| `docs/01_project_overview.md` | 项目总览：仓库结构、端到端工具链、配置快照、地址空间、架构图、指令覆盖、当前状态/缺口、开发里程碑 |
| `docs/02_npc_rtl_analysis.md` | NPC RTL 逐模块分析：顶层/握手/FSM/ALU/CSR/异常/内存/Verilator 性能；RTL 问题清单；PPA 关键路径与优化路线 |
| `docs/03_toolchain_and_debug_code.md` | “工具代码”详解：Makefile/Kconfig/AM 构建、Verilator+DPI、SDB/expr、itrace/mtrace/ftrace/disasm、difftest、NEMU 内部、ysyxSoC/SPI Flash/UART、工具代码问题与自动化建议 |
| `docs/04_jd_resume_interview_prep.md` | **面试重点**：JD 转录与画像、简历口径校准与改写、30 秒/3 分钟介绍、JD 五职责映射、50 个核心问答、5 个 STAR 故事、高风险问题答法、7 天清单 |
| `docs/05_enflame_targeted_notes.md` | **燧原科技定向补充**：公司/岗位判断、数字电路/CDC/验证/PPA/自动化/AI 侧重点、补齐清单与面试话术模板 |
| `docs/06_interview_20q_answers.md` | **20 题定向回答**：结合本项目回答架构/数据控制通路/异步 FIFO/阻塞非阻塞/latch/时序/亚稳态/CDC/工具/综合/功耗/复位/FSM/手撕代码/燧原方向/反问（含可复现代码） |
| `docs/07_interview_postmortem_and_npu_prep.md` | **熵旋/NPU 一面复盘**：失败原因拆解、JD 技能差距、FPGA 量化指标模板、材料→数字 IC 动机话术、NPU 架构回答、DMA/Pipeline/MAC demo 补齐计划、反问升级 |
| `docs/08_2day_enflame_prep.md` | **燧原面试前 2 天冲刺计划**：优先级、项目三件套/架构图/量化卡片、JD 五职责话术、上次失分点补救、手撕与基础清单、反问与不要做清单 |
| `docs/09_interview_master_guide.md` | **面试主文档（顶层→细节）**：按面试官追问路线整合公司/动机/自我介绍/架构/数据控制通路/五级流水线副本（ysyx-workbench_ailab）/验证调试工具链/PPA 与关键路径/基础题/手撕代码/高风险口径/反问，并补充 NPU 衔接与上次复盘失分点补齐 |
| `docs/10_pipeline_walkthrough_from_code.md` | **从零看懂五级流水线**：心智模型、五级职责、三类 hazard、逐行号对照 `ysyx_26060173.v`、单指令/load-use/分支/ecall 时序示例、8 道自测题与 30 秒面试话术 |
| `tools/scan_project.py` | 只读扫描工具：生成 RTL 模块可达性/死代码、测试产物清单、配置快照等报告到 `reports/`（`python3 -I tools/scan_project.py`） |
| `tools/check_scope.py` | 只读校验工具：对比 `git status` 与基线，确认未改动 `project_analysis/` 之外的路径（`python3 -I tools/check_scope.py`） |
| `reports/` | 上述脚本自动生成的报告（`inventory.json`、`project_inventory.md`、`rtl_modules.md`、`test_inventory.md`） |
| `reports_baseline_status.txt` | 分析前仓库外部改动的 git status 基线（12 项：9 个已修改 + 3 个未跟踪文件） |

## 一页速览（TL;DR）

- **项目本质**：RV32E 风格（16×32 GPR）多周期 CPU + Verilator/DPI-C 调试仿真环境 + NEMU 参考模型 + ysyxSoC（AXI4/SPI XIP Flash/SRAM/UART）集成 + AbstractMachine 测试。
- **当前架构**：顶层 `ysyx_26060173` 实例化 8 个模块：`RegisterFile`、`SystemReg`、`IFU`、`IDU`、`EXU`、`WBU`、`LSU`、`Arbiter`；通过 IFU↔IDU↔EXU↔(LSU)↔WBU↔IFU 的 valid/ready 握手串行执行，WBU 握手拍产生 `R_SR_bus_en` 统一写回 RF/CSR/PC。
- **指令/特性**：RV32I 基础整数子集 + Zicsr（仅 `csrrw/csrrs`）+ `ecall/mret/ebreak`；**RTL 无硬件 M 扩展**（乘除由 AM 中 libgcc 软实现）；NEMU 实现 RV32IM + 基础 Zicsr。
- **地址空间（ysyxSoC）**：Flash XIP `0x30000000`（复位向量）、SRAM `0x0f000000`（8KiB）、UART16550 `0x10000000`、SPI 控制器 `0x10001000`、MROM `0x20000000`（当前 `mrom_read` assert）、PSRAM `0x80000000`、SDRAM `0xa0000000`。
- **近期主线**：SPI XIP Flash 启动调试（`spi_top_apb` 8 状态 XIP 状态机、`flash.v` 与 `mem.cpp` 字节序/地址匹配、`bitrev` 测试、linker 从 `0x20000000` 迁到 `0x30000000` 并引入 SRAM `.data/.bss`）。
- **关键/真实可讲的发现**：
  1. `IFU.v:56` `if(rvalid & rvalid) inst <= rdata;` 疑似笔误（应为 `rvalid & rready`）；
  2. `EXU.v` JALR 目标未按规范清零 bit0；
  3. AXI4 多个 sideband（`awlen/awburst/awid/arlen/arsize/arburst/wlast`）未驱动；
  4. `ALU.v` 的 `ResultMux` 多命中按位 OR，静态推断 CSRRS 时 COMP 与 LOGIC 可能同时使能（潜在污染 bit0，建议仿真复核）；
  5. `SystemReg.v` 同一 `rf` 数组多 always 驱动（用 MULTIDRIVEN lint off 掩盖）；
  6. 当前 XIP 取指不经过 `mem.cpp` 的 itrace/mtrace，且 `g_print_step` 在 batch 下为 false，trace 实际不打印；
  7. SoC 无 CLINT，但 AM `ysyxsoc/timer.c` 读 `0x10000048/4c`；UART 输出未接到 C++ stdout；
  8. 当前 `CONFIG_DIFFTEST` 关闭，NEMU 参考库内存映射与当前 `0x30000000` Flash/SRAM 映射不一致；
  9. `CPU.scala` 中黑盒仍是 `ysyx_00000000`，而生成的 `ysyxSoCFull.v` 被改成 `ysyx_26060173`，重新生成 SoC 会失配。
- **面试口径提醒**：简历里 “RISCV32EM 的 NEMU”“Modelsim 仿真”等表述与仓库现状存在偏差，`docs/04` 给出校准后的改写与诚实答法，请务必先对齐。
- **自动化工具**：`scan_project.py`（25 个 RTL 模块中 20 个顶层可达，5 个未例化：`CLINT/MEM/Shifter/UART/Xbar`；39 个 cpu-tests 均有 ysyxsoc 构建产物）；`check_scope.py` 已通过，外部改动与基线完全一致。

## 使用建议

1. 面试前先读 `docs/04_jd_resume_interview_prep.md` 第 2、3、4、6、7 节，按其中清单把“简历校准版 + 3 个 STAR + 高风险答法”练熟。
2. 被问到 RTL 细节时翻 `docs/02_npc_rtl_analysis.md`（FSM 表、数据通路、bug 清单、PPA 路线）。
3. 被问到工具链/验证时翻 `docs/03_toolchain_and_debug_code.md`（DPI 表、SDB/expr、trace、difftest、NEMU、SPI/Flash）。
4. 想看代码位置：所有文档均带 `文件:行号` 引用；自动报告在 `reports/`。
5. 如需重新生成报告（只会在 `project_analysis/reports/` 写入）：

```bash
cd /home/xierry/ysyx-workbench/project_analysis
python3 -I tools/scan_project.py
python3 -I tools/check_scope.py
```
