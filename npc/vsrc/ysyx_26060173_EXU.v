
`include "ysyx_26060173_opcode_defs.vh"
module ysyx_26060173_EXU(
    input clk,
    
    // opcode encoded and operand from IDU
    input [3:0] op_encoded,
    input [31:0] src1,
    input [31:0] src2,
    input [31:0] imm,

    // input of execute for jalr and ebreak 
    input [31:0] pc,

    // Memory interfaces
    input [31:0] M_rdata,
    output M_ren,
    output M_wen,
    output [31:0] M_raddr,
    output [1:0] M_rlen,
    output [31:0] M_waddr,
    output [1:0] M_wlen,
    output [31:0] M_wdata,

    // input of WBU
    output [31:0] dst, // dst -> wdata
    output [31:0] dnpc

);

/* opcode decoded module */

wire jalr_en, ebreak_en;

assign jalr_en = (op_encoded == jalr_encoded);

assign ebreak_en = (op_encoded == ebreak_encoded);

/* M interfaces */
parameter M_LEN_1 = 2'b00;
// parameter M_LEN_2 = 2'b01;
parameter M_LEN_4 = 2'b11;

// M_rxx handle module 
ysyx_26060173_MuxKeyWithDefault #(2, 4, 1) u0(
    .key(op_encoded), .out(M_ren), .default_out(1'b0), .lut({
        lw_encoded  , 1'b1,
        lbu_encoded , 1'b1
    })
);

ysyx_26060173_MuxKeyWithDefault #(2, 4, 32) u1(
    .key(op_encoded), .out(M_raddr), .default_out(32'b0), .lut({
        lw_encoded  , (src1 + imm),
        lbu_encoded , (src1 + imm)
    })
);

ysyx_26060173_MuxKeyWithDefault #(2, 4, 2) u2(
    .key(op_encoded), .out(M_rlen), .default_out(2'b0), .lut({
        lw_encoded  , M_LEN_4,
        lbu_encoded , M_LEN_1
    })
);

// M_wxxxx handle module
ysyx_26060173_MuxKeyWithDefault #(2, 4, 1) u3(
    .key(op_encoded), .out(M_wen), .default_out(1'b0), .lut({
        sw_encoded  , 1'b1,
        sb_encoded  , 1'b1
    })
);

ysyx_26060173_MuxKeyWithDefault #(2, 4, 32) u4(
    .key(op_encoded), .out(M_waddr), .default_out(32'b0), .lut({
        sw_encoded  , (src1 + imm),
        sb_encoded  , (src1 + imm)
    })
);

ysyx_26060173_MuxKeyWithDefault #(2, 4, 32) u5(
    .key(op_encoded), .out(M_wdata), .default_out(32'b0), .lut({
        sw_encoded  , src2,
        sb_encoded  , src2 
    })
);

ysyx_26060173_MuxKeyWithDefault #(2, 4, 2) u6(
    .key(op_encoded), .out(M_wlen), .default_out(2'b0), .lut({
        sw_encoded  , M_LEN_4,
        sb_encoded  , M_LEN_1
    })
);

/* dst and dnpc handle module */
ysyx_26060173_MuxKey #(6, 4, 32) u7(
    .key(op_encoded), .out(dst), .lut({
        add_encoded , (src1 + src2)  ,
        addi_encoded, (src1 + imm)   ,
        jalr_encoded, (pc + 4)       ,
        lui_encoded , imm            ,
        lw_encoded  , M_rdata        ,
        lbu_encoded , M_rdata        
    })
);

ysyx_26060173_MuxKeyWithDefault #(2, 4, 32) u8(
    .key(op_encoded), .out(M_wlen), .default_out(2'b0), .lut({
        sw_encoded  , M_LEN_4,
        sb_encoded  , M_LEN_1
    })
);

ysyx_26060173_MuxKeyWithDefault #(1, 4, 32) u9(
    .key(op_encoded), .out(dnpc), .default_out(pc + 4), .lut({
        jalr_encoded  , (src1 + imm) & 32'hFFFFFFFE
    })
);

/* ebreak match and execute module */
import "DPI-C" function void npc_trap (input int pc, input int halt_ret);
always @(posedge clk) begin
    if(ebreak_en) begin
        // npc trap supported by DPI-C
        npc_trap(pc, src1);
    end
end

endmodule
