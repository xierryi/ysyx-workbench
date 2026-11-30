module ysyx_26060173(
    input clock,
    input reset,
    /* verilator lint_off UNUSEDSIGNAL */
    input io_interrupt,
    /* verilator lint_on UNUSEDSIGNAL */
    // input wen_pc,
    input [31:0] d_init_pc,
// ========== AXI4 Master 总线 ==========
    // Write Address Channel
    input         io_master_awready,
    output        io_master_awvalid,
    output [31:0] io_master_awaddr,
    output [3:0]  io_master_awid,
    output [7:0]  io_master_awlen,
    output [2:0]  io_master_awsize,
    output [1:0]  io_master_awburst,

    // Write Data Channel
    input         io_master_wready,
    output        io_master_wvalid,
    output [31:0] io_master_wdata,
    output [3:0]  io_master_wstrb,
    output        io_master_wlast,

    // Write Response Channel
    output        io_master_bready,
    input         io_master_bvalid,
    input  [1:0]  io_master_bresp,
    input  [3:0]  io_master_bid,

    // Read Address Channel
    input         io_master_arready,
    output        io_master_arvalid,
    output [31:0] io_master_araddr,
    output [3:0]  io_master_arid,
    output [7:0]  io_master_arlen,
    output [2:0]  io_master_arsize,
    output [1:0]  io_master_arburst,

    // Read Data Channel
    output        io_master_rready,
    input         io_master_rvalid,
    input  [1:0]  io_master_rresp,
    input  [31:0] io_master_rdata,
    input         io_master_rlast,
    input  [3:0]  io_master_rid,
// ========== AXI4 Slave 总线 ==========
    // Write Address Channel
    output        io_slave_awready,
    input         io_slave_awvalid,
    input  [31:0] io_slave_awaddr,
    input  [3:0]  io_slave_awid,
    input  [7:0]  io_slave_awlen,
    input  [2:0]  io_slave_awsize,
    input  [1:0]  io_slave_awburst,

    // Write Data Channel
    output        io_slave_wready,
    input         io_slave_wvalid,
    input  [31:0] io_slave_wdata,
    input  [3:0]  io_slave_wstrb,
    input         io_slave_wlast,

    // Write Response Channel
    input         io_slave_bready,
    output        io_slave_bvalid,
    output [1:0]  io_slave_bresp,
    output [3:0]  io_slave_bid,

    // Read Address Channel
    output        io_slave_arready,
    input         io_slave_arvalid,
    input  [31:0] io_slave_araddr,
    input  [3:0]  io_slave_arid,
    input  [7:0]  io_slave_arlen,
    input  [2:0]  io_slave_arsize,
    input  [1:0]  io_slave_arburst,

    // Read Data Channel
    input         io_slave_rready,
    output        io_slave_rvalid,
    output [1:0]  io_slave_rresp,
    output [31:0] io_slave_rdata,
    output        io_slave_rlast,
    output [3:0]  io_slave_rid
    `ifdef ysyx_26060173_SYNTHESIS
    ,
    // ---- 指令存储器接口（综合时对外）----
    output [31:0] imem_addr,
    input  [31:0] imem_rdata,
    // only for reg as M
    // input inst_wen, 
    // input [7:0] inst_waddr,
    // input [31:0] inst_wdata,

    // ---- 数据存储器接口（综合时对外）----
    output        dmem_ren,
    output        dmem_wen,
    // output [31:0] dmem_raddr,
    output [7:0] dmem_raddr,
    output [1:0]  dmem_rlen,
    // output [31:0] dmem_waddr,
    output [7:0] dmem_waddr,
    output [1:0]  dmem_wlen,
    output [31:0] dmem_wdata,
    // input  [31:0] dmem_rdata
    `endif
);

// handshake
wire ifu2idu_valid;
wire idu2ifu_ready;

wire idu2exu_valid;
wire exu2idu_ready;

wire exu2lsu_valid;
wire lsu2exu_ready;

wire lsu2exu_valid;
wire exu2lsu_ready;

wire exu2wbu_valid;
wire wbu2exu_ready;

wire wbu2ifu_valid;
wire ifu2wbu_ready;

// output of IFU module
wire [31:0] inst;
wire [31:0] pc;
wire [31:0] ifu_araddr;
wire ifu_arvalid;
wire ifu_arready;
wire [31:0] ifu_rdata;
wire ifu_rvalid;
wire ifu_rready;

// regfiles interfaces
wire R_SR_bus_en;
wire [3:0] R_waddr; 
wire [31:0] R_wdata;
wire [3:0] R_raddr1; 
wire [3:0] R_raddr2; 
wire [31:0] R_rdata1;
wire [31:0] R_rdata2;

// LSU interfaces
wire [31:0] M_waddr;
wire [1:0] M_wlen;
wire [31:0] M_wdata;
wire [31:0] M_rdata;
wire [31:0] M_raddr; 
wire [1:0] M_rlen;

wire [31:0] lsu_araddr;
wire lsu_arvalid;
wire lsu_arready;
wire [31:0] lsu_rdata;
wire lsu_rvalid;
wire lsu_rready;
wire [31:0] lsu_awaddr;
wire lsu_awvalid;
wire lsu_awready;
wire [31:0] lsu_wdata;
wire [1:0] lsu_wlen;
wire lsu_wvalid;
wire lsu_wready;

// Control Signal
wire [1:0] Branch;
wire isB_type;
wire B_en;
wire [1:0] RegIn;
wire ALUIn1Sel;
wire ALUIn2Sel;
wire R_wen_main;
wire R_wen;
wire M_wen;
wire M_ren;

// EandCSR part
wire ebreak;
wire ecall;
wire mret;
wire csr;

// System Register
wire [11:0] SR_addr;
wire [31:0] SR_wdata;
wire SR_csr_wen;
wire SR_ecall_wen;
wire [31:0] SR_rdata;

wire [2:0] funct3;
wire inst_30;

wire [31:0] src1;
wire [31:0] src2;
wire [31:0] imm;

// input of WBU
wire [4:0] rd;
wire [31:0] dst;
wire [31:0] dnpc;
wire [31:0] SR_dst;

// output of WBU 
wire [31:0] d_pcreg;

// Xbar
wire [31:0] araddr;
wire arvalid;
wire arready;

wire [31:0] rdata;
wire rvalid;
wire rready;

wire [31:0] awaddr;
wire awvalid;
wire awready;

wire [31:0] wdata;
wire [1:0] wlen;
wire wvalid;
wire wready;

// MEM
wire [31:0] mem_araddr;    // -+
wire        mem_arvalid;   // AR   
wire        mem_arready;   // -+

wire [31:0] mem_rdata;     // -+
// wire       mem_rresp;    //  |
wire        mem_rvalid;    //  R
wire        mem_rready;    // -+  

wire [31:0] mem_awaddr;    // -+
wire        mem_awvalid;   // AW
wire        mem_awready;   // -+

wire [31:0] mem_wdata;     // -+
wire [1:0]  mem_wlen;      //  |
wire        mem_wvalid;    //  W
wire        mem_wready;    // -+   
 
// UART
wire [31:0] uart_awaddr;    // -+
wire        uart_awvalid;   // AW
wire        uart_awready;   // -+

wire [31:0] uart_wdata;     // -+
wire [1:0]  uart_wlen;      //  |
wire        uart_wvalid;    //  W
wire        uart_wready;    // -+   

// CLINT
wire [31:0] clint_araddr;
wire        clint_arvalid;
wire        clint_arready;

wire [31:0] clint_rdata;
wire        clint_rvalid;
wire        clint_rready;

`ifdef ysyx_26060173_SYNTHESIS
assign imem_addr = pc;
assign inst      = imem_rdata;

// 访存：把 LSU 的请求引出，把返回数据接回
assign dmem_ren   = M_ren;
assign dmem_wen   = M_wen;
assign dmem_raddr = M_raddr;
assign dmem_rlen  = M_rlen;
assign dmem_waddr = M_waddr;
assign dmem_wlen  = M_wlen;
assign dmem_wdata = M_wdata;
// assign M_rdata    = dmem_rdata;

`endif

ysyx_26060173_RegisterFile #(
    4,
    32
) u0(
    .clock(clock),
    .wdata(R_wdata),
    .waddr(R_waddr),
    .wen(R_wen & R_SR_bus_en),
    .raddr1(R_raddr1),
    .raddr2(R_raddr2),
    .rdata1(R_rdata1),
    .rdata2(R_rdata2)
);

ysyx_26060173_SystemReg #(
    3,
    32
) u1(
    .clock(clock),
    .reset(reset),
    .pc(pc),
    .addr(SR_addr),
    .rdata(SR_rdata),
    .wdata(SR_wdata),
    .csr_wen(SR_csr_wen & R_SR_bus_en),
    .ecall_wen(SR_ecall_wen & R_SR_bus_en)
);

ysyx_26060173_IFU u2(
    .clock(clock), 
    .reset(reset),
    // .pc_wen_out(wen_pc), 
    .d_init(d_init_pc),
    .d_pcreg(d_pcreg), 
    .R_SR_bus_en(R_SR_bus_en),
    .ifu2wbu_ready(ifu2wbu_ready),
    .wbu2ifu_valid(wbu2ifu_valid),
    .araddr(ifu_araddr),
    .arvalid(ifu_arvalid),
    .arready(ifu_arready),
    .rdata(ifu_rdata),
    .rvalid(ifu_rvalid),
    .rready(ifu_rready),
    .pc(pc),
    .inst(inst),
    .ifu2idu_valid(ifu2idu_valid),
    .idu2ifu_ready(idu2ifu_ready)
);

ysyx_26060173_IDU u3(
    .clock(clock),
    .inst(inst),
    .ifu2idu_valid(ifu2idu_valid),
    .idu2ifu_ready(idu2ifu_ready),
    .rdata1(R_rdata1),
    .rdata2(R_rdata2),
    .raddr1(R_raddr1),
    .raddr2(R_raddr2),
    .idu2exu_valid(idu2exu_valid),
    .exu2idu_ready(exu2idu_ready),
    .src1(src1),
    .src2(src2),
    .imm(imm),
    .B_en(B_en),
    .Branch(Branch),
    .isB_type(isB_type),
    .RegIn(RegIn),
    .ALUIn1Sel(ALUIn1Sel),
    .ALUIn2Sel(ALUIn2Sel),
    .R_wen_main(R_wen_main),
    .M_ren(M_ren),
    .M_wen(M_wen),
    .ebreak(ebreak),
    .ecall(ecall),
    .mret(mret),
    .csr(csr),
    .SR_addr(SR_addr),
    .funct3(funct3),
    .inst_30(inst_30),
    .rd(rd),
    .pc(pc),
    .dnpc(dnpc)
);

ysyx_26060173_EXU u4(
    .clock(clock),
    .idu2exu_valid(idu2exu_valid),
    .exu2idu_ready(exu2idu_ready),
    .R_wen_main(R_wen_main),
    .R_wen(R_wen),
    .SR_csr_wen(SR_csr_wen),
    .SR_ecall_wen(SR_ecall_wen),
    .Branch(Branch),
    .isB_type(isB_type),
    .B_en(B_en),
    .RegIn(RegIn),
    .ALUIn1Sel(ALUIn1Sel),
    .ALUIn2Sel(ALUIn2Sel),
    .M_ren(M_ren),
    .M_wen(M_wen),
    .ebreak(ebreak),
    .ecall(ecall),
    .mret(mret),
    .csr(csr),
    .SR_rdata(SR_rdata),
    .funct3(funct3),
    .inst_30(inst_30),
    .src1(src1),
    .src2(src2),
    .imm(imm),
    .pc(pc),
    .exu2lsu_valid(exu2lsu_valid),
    .lsu2exu_ready(lsu2exu_ready),
    .exu2lsu_ready(exu2lsu_ready),
    .lsu2exu_valid(lsu2exu_valid),
    .M_rdata(M_rdata),
    .M_raddr(M_raddr),
    .M_rlen(M_rlen),
    .M_waddr(M_waddr),
    .M_wlen(M_wlen),
    .M_wdata(M_wdata),
    .exu2wbu_valid(exu2wbu_valid),
    .wbu2exu_ready(wbu2exu_ready),
    .dst(dst),
    .dnpc(dnpc),
    .SR_dst(SR_dst)
);

ysyx_26060173_WBU u5(
    .clock(clock),
    .exu2wbu_valid(exu2wbu_valid),
    .wbu2exu_ready(wbu2exu_ready),
    .R_SR_bus_en(R_SR_bus_en),
    .wbu2ifu_valid(wbu2ifu_valid),
    .ifu2wbu_ready(ifu2wbu_ready),
    .dnpc(dnpc),
    .rd(rd),
    .dst(dst),
    .SR_dst(SR_dst),
    .waddr(R_waddr),
    .wdata(R_wdata),
    .d_pcreg(d_pcreg),
    .SR_wdata(SR_wdata)
);

ysyx_26060173_LSU u6(
    .clock(clock),
    .M_ren(M_ren),
    .M_rlen(M_rlen),
    .M_raddr(M_raddr),
    .M_rdata(M_rdata),
    .M_wen(M_wen),
    .M_wlen(M_wlen),
    .M_waddr(M_waddr),
    .M_wdata(M_wdata),
    .exu2lsu_valid(exu2lsu_valid),
    .lsu2exu_ready(lsu2exu_ready),
    .lsu2exu_valid(lsu2exu_valid),
    .exu2lsu_ready(exu2lsu_ready),
    .araddr(lsu_araddr),
    .arvalid(lsu_arvalid),
    .arready(lsu_arready),
    .rdata(lsu_rdata),
    .rvalid(lsu_rvalid),
    .rready(lsu_rready),
    .awaddr(lsu_awaddr),
    .awvalid(lsu_awvalid),
    .awready(lsu_awready),
    .wdata(lsu_wdata),
    .wlen(lsu_wlen),
    .wvalid(lsu_wvalid),
    .wready(lsu_wready)
);

ysyx_26060173_Arbiter arbiter(
    .clock(clock),
    .ifu_araddr(ifu_araddr),
    .ifu_arvalid(ifu_arvalid),
    .ifu_arready(ifu_arready),

    .ifu_rdata(ifu_rdata),
    .ifu_rvalid(ifu_rvalid),
    .ifu_rready(ifu_rready),

    .lsu_araddr(lsu_araddr),
    .lsu_arvalid(lsu_arvalid),
    .lsu_arready(lsu_arready),

    .lsu_rdata(lsu_rdata),
    .lsu_rvalid(lsu_rvalid),
    .lsu_rready(lsu_rready),

    .lsu_awaddr(lsu_awaddr),
    .lsu_awvalid(lsu_awvalid),
    .lsu_awready(lsu_awready),

    .lsu_wdata(lsu_wdata),
    .lsu_wlen(lsu_wlen),
    .lsu_wvalid(lsu_wvalid),
    .lsu_wready(lsu_wready),

    .araddr(araddr),
    .arvalid(arvalid),
    .arready(arready),

    .rdata(rdata),
    .rvalid(rvalid),
    .rready(rready),

    .awaddr(awaddr),
    .awvalid(awvalid),
    .awready(awready),

    .wdata(wdata),
    .wlen(wlen),
    .wvalid(wvalid),
    .wready(wready)
);

ysyx_26060173_Xbar Xbar(
    .araddr(araddr),
    .arvalid(arvalid),
    .arready(arready),

    .rdata(rdata),
    // .rresp(rresp),
    .rvalid(rvalid),
    .rready(rready),

    .awaddr(awaddr),
    .awvalid(awvalid),
    .awready(awready),

    .wdata(wdata),
    .wlen(wlen),
    .wvalid(wvalid),
    .wready(wready),

    // .bresp(bresp),
    // .bvalid(bvalid),
    // .bready(bready),

    /* To MEM */
    .mem_araddr(mem_araddr),
    .mem_arvalid(mem_arvalid),
    .mem_arready(mem_arready),

    .mem_rdata(mem_rdata),
    // .mem_rresp(mem_rresp),
    .mem_rvalid(mem_rvalid),
    .mem_rready(mem_rready),

    .mem_awaddr(mem_awaddr),
    .mem_awvalid(mem_awvalid),
    .mem_awready(mem_awready),

    .mem_wdata(mem_wdata),
    .mem_wlen(mem_wlen),
    .mem_wvalid(mem_wvalid),
    .mem_wready(mem_wready),
    /* To UART */
    .uart_awaddr(uart_awaddr),
    .uart_awvalid(uart_awvalid),
    .uart_awready(uart_awready),

    .uart_wdata(uart_wdata),
    .uart_wlen(uart_wlen),
    .uart_wvalid(uart_wvalid),
    .uart_wready(uart_wready),

    .clint_araddr(clint_araddr),
    .clint_arvalid(clint_arvalid),
    .clint_arready(clint_arready),

    .clint_rdata(clint_rdata),
    .clint_rvalid(clint_rvalid),
    .clint_rready(clint_rready)
);

ysyx_26060173_MEM mem(
    .clock(clock),
    .araddr(mem_araddr),
    .arvalid(mem_arvalid),
    .arready(mem_arready),

    .rdata(mem_rdata),
    .rvalid(mem_rvalid),
    .rready(mem_rready),

    .awaddr(mem_awaddr),
    .awvalid(mem_awvalid),
    .awready(mem_awready),

    .wdata(mem_wdata),
    .wlen(mem_wlen),
    .wvalid(mem_wvalid),
    .wready(mem_wready) 
);

ysyx_26060173_UART uart(
    .clock(clock),
    .awaddr(uart_awaddr),
    .awvalid(uart_awvalid),
    .awready(uart_awready),

    .wdata(uart_wdata),
    .wlen(uart_wlen),
    .wvalid(uart_wvalid),
    .wready(uart_wready) 
);

ysyx_26060173_CLINT clint(
    .clock(clock),
    .reset(reset),
    .araddr(clint_araddr),
    .arvalid(clint_arvalid),
    .arready(clint_arready),

    .rdata(clint_rdata),
    .rvalid(clint_rvalid),
    .rready(clint_rready) 
);

/* test module */
// always @(posedge clock) begin
//     $display("PC: %x", pc);
//     $display("ifu2idu_valid:%x",ifu2idu_valid);
//     $display("idu2ifu_ready:%x",idu2ifu_ready);
//     $display("---");
//     $display("idu2exu_valid:%x",idu2exu_valid);
//     $display("exu2idu_ready:%x",exu2idu_ready);
//     $display("---");
//     $display("exu2lsu_valid:%x",exu2lsu_valid);
//     $display("lsu2exu_ready:%x",lsu2exu_ready);
//     $display("---");
//     $display("lsu2exu_valid:%x",lsu2exu_valid);
//     $display("exu2lsu_ready:%x",exu2lsu_ready);
//     $display("---");
//     $display("exu2wbu_valid:%x",exu2wbu_valid);
//     $display("wbu2exu_ready:%x",wbu2exu_ready);
//     $display("---");
//     $display("wbu2ifu_valid:%x",wbu2ifu_valid);
//     $display("ifu2wbu_ready:%x",ifu2wbu_ready);
    // $display("R_wdata:%x",R_wdata);
    // $display("R_waddr:%x",R_waddr);
    // $display("R_wen:%x",R_wen);
    // $display("R_wen2:%x",R_SR_bus_en);

//     $display("arready:%x",arready);
    // $display("rvalid:%x",rvalid);
    // $display("rready:%x",rready);
    // $display("inst: %x", inst);
    // $display("rdata1: %x", rdata1);
    // $display("rdata2: %x", rdata2);
    // $display("raddr1: %x", raddr1);
    // $display("raddr2: %x", raddr2);
    // $display("imm: %x", imm);
    // $display("src1: %x", src1);
    // $display("src2: %x", src2);
    // $display("waddr: %x", waddr);
    // $display("wdata: %x", wdata);
    // $display("M_rdata: %x", M_rdata);
    // $display("M_raddr: %x", M_raddr);
    // $display("rlen: %x", M_rlen);
    // $display("M_ren: %x", M_ren);
    // $display("ifu_valid: %x", ifu_valid);
    // $display("arvalid: %x", arvalid);
    // $display("rvalid:%x", rvalid);
    // $display("lsu2ifu_ready: %x", lsu2ifu_ready);
    // $display("R_wen: %x", R_wen);

    // $display("dnpc: %x", dnpc);
    // $display("M_waddr: %x", M_waddr);
    // $display("M_wen: %x", M_wen);
    // $display("M_wdata: %x", M_wdata);
    // $display("op_encoded: %d", op_encoded);
    // $display("ebreak: %x", ebreak);
//     $display("SR_addr: %x", SR_addr);
//     $display("SR_en: %x", SR_csr_wen);
//     $display("SR_rdata: %x", SR_rdata);
//     $display("SR_wdata: %x", SR_wdata);

//     $display("   ");
// end

endmodule
