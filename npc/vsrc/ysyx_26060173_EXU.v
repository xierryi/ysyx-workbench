
module ysyx_26060173_EXU(
    input clock,
    input reset,
    
    // opcode encoded and operand from IDU
    // handshake IDU<->EXU
    input idu2exu_valid,
    output exu2idu_ready,

    input R_wen_main,
    output R_wen,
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

    output is_uart,

    input [31:0] M_rdata,
    output [31:0] M_raddr,
    output [1:0] M_rlen,
    output [31:0] M_waddr,
    output [2:0] M_awsize,
    output [3:0] M_wstrb,
    output [31:0] M_wdata,


    // input of WBU
    // handshake EXU<->WBU
    output exu2wbu_valid,
    input wbu2exu_ready,

    output [31:0] dst, // dst -> wdata
    output [31:0] dnpc,
    output [31:0] SR_dst // SR_dst->SR_wdata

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

assign M_raddr = ALUResult;
assign M_waddr = ALUResult;

ysyx_26060173_MuxKeyWithDefault #(3,2, 2) M_rlenMUX(
    .key(funct3[1:0]), .out(M_rlen), .default_out(2'b0), .lut({
        2'b00   , M_LEN_1,
        2'b01   , M_LEN_2,
        2'b10   , M_LEN_4
    })
);

// compactible easy misalign
wire [31:0] M_wdata_sb, M_wdata_sh, M_wdata_sw;
ysyx_26060173_MuxKey #(4,2, 32) M_wdata_sbMUX(
    .key(M_waddr[1:0]), .out(M_wdata_sb), .lut({
        2'b00   , src2          ,  
        2'b01   , (src2 << 8)   ,
        2'b10   , (src2 << 16)  ,
        2'b11   , (src2 << 24)  
    })
);

ysyx_26060173_MuxKey #(2,1, 32) M_wdata_shMUX(
    .key(M_waddr[1]), .out(M_wdata_sh), .lut({
        1'b0    , src2          ,
        1'b1    , (src2 << 16)  
    })
);

assign M_wdata_sw = src2;

ysyx_26060173_MuxKey #(3,2, 32) M_wdataMUX(
    .key(funct3[1:0]), .out(M_wdata), .lut({
        2'b00   , M_wdata_sb    ,
        2'b01   , M_wdata_sh    ,
        2'b10   , M_wdata_sw
    })
);

ysyx_26060173_MuxKeyWithDefault #(3,2, 3) M_awsizeMUX(
    .key(funct3[1:0]), .out(M_awsize), .default_out(3'b010), .lut({
        2'b00   , 3'b000,
        2'b01   , 3'b001,
        2'b10   , 3'b010
    })
);

ysyx_26060173_MuxKeyWithDefault #(3,2, 4) M_wstrbMUX(
    .key(funct3[1:0]), .out(M_wstrb), .default_out(4'b0), .lut({
        2'b00   , (4'b0001 << M_waddr[1:0]), // mislign only sb
        2'b01   , (4'b0011 << (M_waddr[1:0] & 2'b11)),
        2'b10   , 4'b1111
    })
);

assign is_uart = (M_raddr >= 32'h10000000) & (M_raddr <= 32'h10000008);

wire [31:0] M_rdatatoReg;
// ysyx_26060173_MuxKey #(5, 3, 32) M_rdataMUX(
//     .key(funct3), .out(M_rdatatoReg), .lut({
//         3'b000  , {{24{M_rdata[7]}}, M_rdata[7:0]},
//         3'b001  , {{16{M_rdata[15]}}, M_rdata[15:0]},
//         3'b010  , M_rdata,
//         3'b100  , {{24'b0, M_rdata[7:0]}},
//         3'b101  , {{16'b0, M_rdata[15:0]}}
//     })
// ); 
wire [31:0] M_rdata_lb, M_rdata_lb_main, M_rdata_lb_uart;
wire [31:0] M_rdata_lb_noshift;

assign M_rdata_lb_noshift = {funct3[2] ? 24'b0 : {24{M_rdata[7]}}, M_rdata[7:0]};

ysyx_26060173_MuxKey #(4, 2, 32) M_rdata_lb_mainMUX(
    .key(M_raddr[1:0]), .out(M_rdata_lb_main), .lut({
        2'b00   , M_rdata_lb_noshift,
        2'b01   , {funct3[2] ? 24'b0 : {24{M_rdata[15]}}, M_rdata[15:8]},
        2'b10   , {funct3[2] ? 24'b0 : {24{M_rdata[23]}}, M_rdata[23:16]},
        2'b11   , {funct3[2] ? 24'b0 : {24{M_rdata[31]}}, M_rdata[31:24]}
    })
); 

ysyx_26060173_MuxKey #(2, 1, 32) M_rdata_lbMUX(
    .key(is_uart), .out(M_rdata_lb), .lut({
        1'b0    , M_rdata_lb_main,
        1'b1    , M_rdata_lb_noshift
    })
); 

wire [31:0] M_rdata_lh;
ysyx_26060173_MuxKey #(2, 1, 32) M_rdata_lhMUX(
    .key(M_raddr[1]), .out(M_rdata_lh), .lut({
        1'b0    , {funct3[2] ? 16'b0 : {16{M_rdata[15]}}, M_rdata[15:0]},
        1'b1    , {funct3[2] ? 16'b0 : {16{M_rdata[31]}}, M_rdata[31:16]}
    })
); 

ysyx_26060173_MuxKey #(3, 2, 32) M_rdataMUX(
    .key(funct3[1:0]), .out(M_rdatatoReg), .lut({
        2'b00  , M_rdata_lb,
        2'b01  , M_rdata_lh,
        2'b10  , M_rdata
    })
);

/* RegIn Part */
assign R_wen = R_wen_main | csr;

wire [31:0] dst_main;

ysyx_26060173_MuxKey #(4, 2, 32) RegInMUX(
    .key(RegIn), .out(dst_main), .lut({
        2'b00   , ALUResult,
        2'b01   , M_rdatatoReg, 
        2'b10   , (pc + 4),
        2'b11   , imm
    })
);

ysyx_26060173_MuxKeyWithDefault #(1, 1, 32) dstMUX(
    .key(csr), .out(dst), .default_out(dst_main), .lut({
        1'b1,  SR_rdata
    })
);

/* SR_wdata part */

assign SR_csr_wen = csr;
assign SR_ecall_wen = ecall;

ysyx_26060173_MuxKeyWithDefault #(2, 1, 32) SR_dstMUX(
    .key(csr_type), .out(SR_dst), .default_out(32'd0), .lut({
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

ysyx_26060173_MuxKeyWithDefault #(1, 1, 32) dnpcMUX(
    .key(1'b1), .out(dnpc), .default_out(dnpc_main), .lut({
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

always @(posedge clock) begin
    if(reset) cur_state <= s_idle;
    else cur_state <= next_state;
    // $display("exu:cur_state:%x",cur_state);
    // $display("exu:M_rdata:%x",M_rdata);
    // $display("exu:M_raddr:%x",M_raddr);
    // $display("exu:M_rdatatoreg:%x",M_rdatatoReg);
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
// always @(posedge clock) begin 
//     $display("ALUIn1: %x",ALUIn1);
//     $display("ALUIn2: %x",ALUIn2);
//     $display("ALUResult: %x",ALUResult);
//     // $display("logic:%x",~M_ren & ~M_wen & ~ebreak & ~isB_type );
// end

/* ebreak match and execute module */
`ifdef ysyx_26060173_SIMULATION
import "DPI-C" function void npc_trap (input int pc, input int halt_ret);
always @(posedge clock) begin
    if(ebreak == 1'b1 && idu2exu_valid && exu2idu_ready) begin
        // npc trap supported by DPI-C
        npc_trap(pc, src1);
    end
end
`endif

endmodule
