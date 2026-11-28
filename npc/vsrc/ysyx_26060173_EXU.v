
module ysyx_26060173_EXU(
    input clk,
    
    // opcode encoded and operand from IDU
    // handshake IDU<->EXU
    input idu2exu_valid,
    output exu2idu_ready,

    input R_wen_main,
    output reg R_wen,
    output SR_csr_wen,
    output SR_ecall_wen,

    input [1:0] Branch,
    input isB_type,
    output B_en,
    input [1:0] RegIn,
    input ALUIn1Sel,
    input ALUIn2Sel,
    input M_ren,
    input M_wen,
    // output EandCSR,
    input ebreak,
    input ecall,
    input mret,
    input csr,

    input [31:0] SR_rdata,  // SR

    input [2:0] funct3,
    input inst_30,

    input [4:0] rd,
    input [31:0] src1, // reg
    input [31:0] src2, // reg
    input [31:0] imm,

    // input of execute for jalr and ebreak 
    input [31:0] pc,

    // Memory interfaces
    // handshake EXU<->LSU
    output exu2lsu_valid,
    input lsu2exu_ready,
    output exu2lsu_ready,
    input lsu2exu_valid,

    input [31:0] M_rdata,
    output reg M_ren_reg,
    output reg [31:0] M_raddr,
    output reg [1:0] M_rlen,
    output reg M_wen_reg,
    output reg [31:0] M_waddr,
    output reg [1:0] M_wlen,
    output reg [31:0] M_wdata,

    // input of WBU
    // handshake EXU<->WBU
    output exu2wbu_valid,
    input wbu2exu_ready,

    output reg [31:0] dst, // dst -> wdata
    output reg [31:0] dnpc,
    output reg [31:0] SR_dst, // SR_dst->SR_wdata
    output reg [4:0] R_waddr

);

/* CSR part */
parameter CSR_CSRRS = 1'b1;
parameter CSR_CSRRW = 1'b0;

wire csr_type;
/* ALU Module */
wire [31:0] ALUIn1;
wire [31:0] ALUIn2;
wire [31:0] ALUResult;

ysyx_26060173_MuxKey #(2, 1, 32) ALUIn1MUX(
    .key(ALUIn1Sel), .out(ALUIn1), .lut({
        1'b0, src1, 
        1'b1, pc
    })
);

wire [31:0] ALUIn2_main;

ysyx_26060173_MuxKey #(2, 1, 32) ALUIn2_mainMUX(
    .key(ALUIn2Sel), .out(ALUIn2_main), .lut({
        1'b0, imm, 
        1'b1, src2
    })
);

ysyx_26060173_MuxKey #(2, 1, 32) ALUIn2MUX(
    .key(1'b1), .out(ALUIn2), .lut({
        ~csr, ALUIn2_main, 
        csr & (csr_type == CSR_CSRRS), SR_rdata
    })
);


ysyx_26060173_ALU ALU(
    .funct3(funct3),
    .inst_30(inst_30),
    .M_ren(M_ren),
    .M_wen(M_wen),
    .isB_type(isB_type),
    .ALUIn1Sel(ALUIn1Sel),
    .ALUIn2Sel(ALUIn2Sel),
    .ebreak(ebreak),
    .csr(csr),
    .csr_type(csr_type),
    .ALUIn1(ALUIn1),
    .ALUIn2(ALUIn2),
    .ALUResult(ALUResult)
);

/* csr part */
ysyx_26060173_MuxKey #(2, 3, 1) CSRMUX(
    .key(funct3), .out(csr_type), .lut({
        3'b001,  CSR_CSRRW & csr,
        3'b010,  CSR_CSRRS & csr
    })
);


/* M Part */
parameter M_LEN_1 = 2'b00;
parameter M_LEN_2 = 2'b01;
parameter M_LEN_4 = 2'b11;

wire [31:0] M_raddr_cal;
wire [31:0] M_waddr_cal;

assign M_raddr_cal = ALUResult;
assign M_waddr_cal = ALUResult;

wire [1:0] M_rlen_cal;

ysyx_26060173_MuxKeyWithDefault #(3,2, 2) M_rlenMUX(
    .key(funct3[1:0]), .out(M_rlen_cal), .default_out(2'b0), .lut({
        2'b00   , M_LEN_1,
        2'b01   , M_LEN_2,
        2'b10   , M_LEN_4
    })
);

wire [31:0] M_wdata_cal;

assign M_wdata_cal = src2;

wire [1:0] M_wlen_cal;

ysyx_26060173_MuxKeyWithDefault #(3,2, 2) M_wlenMUX(
    .key(funct3[1:0]), .out(M_wlen_cal), .default_out(2'b0), .lut({
        2'b00   , M_LEN_1,
        2'b01   , M_LEN_2,
        2'b10   , M_LEN_4
    })
);

wire [31:0] M_rdatatoReg;
reg [31:0] M_rdata_reg;

ysyx_26060173_MuxKeyWithDefault #(2, 3, 32) M_rdataMUX(
    .key(funct3), .out(M_rdata_regtoReg), .default_out(M_rdata_reg), .lut({
        3'b000  , {{24{M_rdata_reg[7]}}, M_rdata_reg[7:0]},
        3'b001  , {{16{M_rdata_reg[15]}}, M_rdata_reg[15:0]}
    })
); 

/* RegIn Part */
wire R_wen_cal;

assign R_wen_cal = R_wen_main | csr;

wire [31:0] dst_main;

ysyx_26060173_MuxKey #(4, 2, 32) RegInMUX(
    .key(RegIn), .out(dst_main), .lut({
        2'b00   , ALUResult,
        2'b01   , M_rdatatoReg, 
        2'b10   , (pc + 4),
        2'b11   , imm
    })
);

wire [31:0] dst_cal;

ysyx_26060173_MuxKeyWithDefault #(1, 1, 32) dstMUX(
    .key(csr), .out(dst_cal), .default_out(dst_main), .lut({
        1'b1,  SR_rdata
    })
);

/* SR_wdata part */

assign SR_csr_wen = csr;
assign SR_ecall_wen = ecall;

wire [31:0] SR_dst_cal;

ysyx_26060173_MuxKeyWithDefault #(2, 1, 32) SR_dstMUX(
    .key(csr_type), .out(SR_dst_cal), .default_out(32'd0), .lut({
        CSR_CSRRW,   src1,
        CSR_CSRRS,   ALUResult
    })
);

/* Branch Part */
wire [31:0] dnpc_main;

assign B_en = ALUResult[0];

ysyx_26060173_MuxKey #(3,2,32) BranchMUX(
    .key(Branch), .out(dnpc_main), .lut({
        2'b00    , (pc + 4)     ,        
        2'b01    , (pc + imm)   ,        
        2'b10    , ALUResult
    })
);

wire [31:0] dnpc_cal;

ysyx_26060173_MuxKeyWithDefault #(1, 1, 32) dnpcMUX(
    .key(1'b1), .out(dnpc_cal), .default_out(dnpc_main), .lut({
        (ecall | mret)  ,  SR_rdata      
    })
);

// bus status transfer
parameter s_idle        = 2'b00;
// parameter s_busy        = 2'b01;
parameter s_wait_lsu_1  = 2'b01;
parameter s_wait_lsu_2  = 2'b10;
parameter s_wait_wbu    = 2'b11;

reg [1:0] cur_state, next_state;

// reg [31:0] M_raddr_buf;
// reg [1:0] M_rlen_buf;
// reg [31:0] M_waddr_buf;
// reg [1:0] M_wlen_buf;
// reg [31:0] M_wdata_buf;

always @(posedge clk) begin
    cur_state <= next_state;
    $display("exu:cur_state:%x",cur_state);
    // $display("exu:dst:%x",dst);
    $display("M_rdata:%x",M_rdata_reg);
    $display("M_raddr:%x",M_raddr);
    $display("M_rlen:%x",M_rlen);
    $display("M_waddr:%x",M_waddr);
    $display("M_wdata:%x",M_wdata);
    $display("M_wlen:%x",M_wlen);
    if(idu2exu_valid & exu2idu_ready) begin 
        M_ren_reg <= M_ren;
        M_raddr <= M_raddr_cal;
        M_rlen <= M_rlen_cal;
        M_wen_reg <= M_wen;
        M_waddr <= M_waddr_cal;
        M_wdata <= M_wdata_cal;
        M_wlen <= M_wlen_cal;
        R_wen <= R_wen_cal;
        dnpc <= dnpc_cal;
        R_waddr <= rd;
        dst <= dst_cal;
        SR_dst <= SR_dst_cal;
    end
    else if(lsu2exu_valid & exu2lsu_ready) begin
        M_rdata_reg <= M_rdata;
    end
    // $display("exu:M_en:%x",M_ren | M_wen);
end

ysyx_26060173_MuxKey #(4,2, 2) ST_next_state(
    .key(cur_state), .out(next_state),.lut({
        s_idle      , (idu2exu_valid & exu2idu_ready) ? ((M_ren | M_wen) ? s_wait_lsu_1 : s_wait_wbu) : s_idle,
        s_wait_lsu_1, (exu2lsu_valid & lsu2exu_ready) ? s_wait_lsu_2 : s_wait_lsu_1,
        s_wait_lsu_2, (lsu2exu_valid & exu2lsu_ready) ? s_wait_wbu : s_wait_lsu_2,
        s_wait_wbu  , (exu2wbu_valid & wbu2exu_ready) ? s_idle : s_wait_wbu
    }) 
);

ysyx_26060173_MuxKey #(4,2, 1) exu2lsu_validMUX(
    .key(cur_state), .out(exu2lsu_valid),.lut({
        s_idle      , 1'b0,
        s_wait_lsu_1, 1'b1,
        s_wait_lsu_2, 1'b0,
        s_wait_wbu,   1'b0
    }) 
);

ysyx_26060173_MuxKey #(4,2, 1) exu2lsu_readyMUX(
    .key(cur_state), .out(exu2lsu_ready),.lut({
        s_idle      , 1'b0,
        s_wait_lsu_1, 1'b0,
        s_wait_lsu_2, 1'b1,
        s_wait_wbu,   1'b0
    }) 
);

ysyx_26060173_MuxKey #(4,2, 1) exu2wbu_validMUX(
    .key(cur_state), .out(exu2wbu_valid),.lut({
        s_idle      , 1'b0,
        s_wait_lsu_1, 1'b0,
        s_wait_lsu_2, 1'b0,
        s_wait_wbu,   1'b1
    }) 
);

ysyx_26060173_MuxKey #(4,2, 1) exu2idu_readyMUX(
    .key(cur_state), .out(exu2idu_ready),.lut({
        s_idle      , 1'b1,
        s_wait_lsu_1, 1'b0,
        s_wait_lsu_2, 1'b0,
        s_wait_wbu,   1'b0
    }) 
);
// always @(posedge clk) begin 
//     $display("ALUIn1: %x",ALUIn1);
//     $display("ALUIn2: %x",ALUIn2);
//     $display("ALUResult: %x",ALUResult);
//     // $display("logic:%x",~M_ren & ~M_wen & ~ebreak & ~isB_type );
// end

/* ebreak match and execute module */
`ifdef ysyx_26060173_SIMULATION
import "DPI-C" function void npc_trap (input int pc, input int halt_ret);
always @(posedge clk) begin
    if(ebreak == 1'b1) begin
        // npc trap supported by DPI-C
        npc_trap(pc, src1);
    end
end
`endif

endmodule
