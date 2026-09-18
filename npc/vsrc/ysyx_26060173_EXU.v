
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

wire add_en, addi_en, lui_en, lw_en, lbu_en, sw_en, sb_en, jalr_en, ebreak_en;

ysyx_26060173_MuxKey #(9, 4, 1) u0(
    .key(op_encoded), .out(1'b1), .lut({
        add_encoded, add_en,
        addi_encoded, addi_en,
        lui_encoded, lui_en,
        lw_encoded, lw_en,
        lbu_encoded, lbu_en,
        sw_encoded, sw_en,
        sb_encoded, sb_en,
        jalr_encoded, jalr_en,
        ebreak_encoded, ebreak_en
    })
);
// assign add_en  = (op_encoded == add_encoded);
// assign addi_en = (op_encoded == addi_encoded);
// assign lui_en  = (op_encoded == lui_encoded);
// assign lw_en   = (op_encoded == lw_encoded);
// assign lbu_en  = (op_encoded == lbu_encoded);
// assign sw_en   = (op_encoded == sw_encoded);
// assign sb_en   = (op_encoded == sb_encoded);
// assign jalr_en = (op_encoded == jalr_encoded);

// assign ebreak_en = (op_encoded == ebreak_encoded);

/* M interfaces */
parameter M_LEN_1 = 2'b00;
// parameter M_LEN_2 = 2'b01;
parameter M_LEN_4 = 2'b11;

// M_rxx handle module 
assign M_ren = lw_en | lbu_en ;
assign M_raddr = (src1 + imm) & {32{lw_en | lbu_en}};
assign M_rlen = M_LEN_1 & {2{lbu_en}} | 
                M_LEN_4 & {2{lw_en}};

// M_wxxxx handle module
assign M_wen = sw_en | sb_en;
assign M_waddr = (src1 + imm) & {32{sw_en | sb_en}};
assign M_wdata = src2 & {32{sw_en | sb_en}};
assign M_wlen = M_LEN_1 & {2{sb_en}} | 
                M_LEN_4 & {2{sw_en}};

/* dst and dnpc handle module */
ysyx_26060173_MuxKey #(6, 1, 32) u0(
    .key(1'b1), .out(dst), .lut({
        add_en      ,(src1 + src2)  ,
        addi_en     ,(src1 + imm)   ,
        jalr_en     ,(pc + 4)       ,
        lui_en      ,imm            ,
        lw_en       ,M_rdata        ,
        lbu_en      ,M_rdata        
    })
);

assign dnpc = (pc + 4) & {32{~jalr_en}}
            | ((src1 + imm) & 32'hFFFFFFFE) & {32{jalr_en}};



/* ebreak match and execute module */
import "DPI-C" function void npc_trap (input int pc, input int halt_ret);
always @(posedge clk) begin
    if(ebreak_en) begin
        // npc trap supported by DPI-C
        npc_trap(pc, src1);
    end
end

endmodule
