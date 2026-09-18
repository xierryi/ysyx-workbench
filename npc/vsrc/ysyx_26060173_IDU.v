`include "ysyx_26060173_OPDODE_DEFS.vh"
module ysyx_26060173_IDU(
    input [31:0] inst,

    // reg write enable
    output wen,
    // read from reg 
    input [31:0] rdata1,
    input [31:0] rdata2,
    output [3:0] raddr1,
    output [3:0] raddr2,

    // output operand and ctrl signal to EXU
    output [31:0] src1,
    output [31:0] src2,
    output [31:0] imm,
    output [3:0] op_encoded,

    // decode signal from inst
    output [4:0] rd,

    // for ftrace
    input [31:0] pc,
    input [31:0] dnpc
);

/* opcode encoded module */
// parameter add_encoded  = 4'b0000;
// parameter addi_encoded = 4'b0001;
// parameter lui_encoded  = 4'b0010;
// parameter lw_encoded   = 4'b0011;
// parameter lbu_encoded  = 4'b0100;
// parameter sw_encoded   = 4'b0101;
// parameter sb_encoded   = 4'b0110;
// parameter jalr_encoded = 4'b0111;
// parameter ebreak_encoded = 4'b1000;

ysyx_26060173_OPENCODED #(4) u0(
    .inst(inst),
    .op_encoded(op_encoded)
);

/* opcode type module */
wire [2:0] op_type;

parameter R_type = 3'b000;
parameter I_type = 3'b001;
parameter S_type = 3'b010;
// parameter B_type = 3'b011;
parameter U_type = 3'b100;

assign op_type = R_type & {3{(op_encoded == add_encoded )}} 
               | I_type & {3{(op_encoded == addi_encoded) 
                           | (op_encoded == jalr_encoded) 
                           | (op_encoded == lw_encoded) 
                           | (op_encoded == lbu_encoded) 
                          }}
               | S_type & {3{(op_encoded == sw_encoded) 
                           | (op_encoded == sb_encoded)
                          }}
               | U_type & {3{(op_encoded == lui_encoded)}} 
               ;


/* field fetch module */
/* verilator lint_off UNUSEDSIGNAL */
wire [4:0] rs1;
wire [4:0] rs2;
/* verilator lint_on UNUSEDSIGNAL */

assign rd = inst[11:7];
assign rs1 = inst[19:15] & {5{op_encoded != ebreak_encoded}} 
           | 5'ha & {5{op_encoded == ebreak_encoded}}; // To monitor a0
assign rs2 = inst[24:20];

assign imm = {{20{inst[31]}}, inst[31:20]}             & {32{op_type == I_type}}

           | {{20{inst[31]}}, inst[31:25], inst[11:7]} & {32{op_type == S_type}}
           | {inst[31:12], 12'b0}                      & {32{op_type == U_type}}
;

/* interfaces for GPR and EXU */
assign raddr1 = rs1[3:0];
assign src1 = rdata1;
assign raddr2 = rs2[3:0];
assign src2 = rdata2;

/* interfaces for LSU */
assign wen = (op_type == R_type) || (op_type == I_type) || (op_type == U_type);

import "DPI-C" function void ftrace_get_addr(input int inst_addr, input int func_addr, 
    input byte rs1, input byte rd, input int imm);
always @(*) begin
    if(op_encoded == jalr_encoded) begin
       ftrace_get_addr(pc, dnpc, {3'b0, rs1}, {3'b0, rd}, imm);
    end
end

endmodule
