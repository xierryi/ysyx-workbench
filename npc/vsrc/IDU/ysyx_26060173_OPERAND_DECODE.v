module ysyx_26060173_OPERAND_DECODE #(ENCODED_LEN = 4)(
    /* verilator lint_off UNUSEDSIGNAL */
    input [31:0] inst,
    /* verilator lint_on UNUSEDSIGNAL */
    input [ENCODED_LEN-1:0] op_encoded,
    input [2:0] op_type,
    output [4:0] rs1,
    output [4:0] rs2,
    output [4:0] rd,
    output [31:0] imm
);

assign rd = inst[11:7];
assign rs1 = inst[19:15] & {5{op_encoded != ebreak_encoded}} 
           | 5'ha & {5{op_encoded == ebreak_encoded}}; // To monitor a0
assign rs2 = inst[24:20];

assign imm = {{20{inst[31]}}, inst[31:20]}             & {32{op_type == I_type}}

           | {{20{inst[31]}}, inst[31:25], inst[11:7]} & {32{op_type == S_type}}
           | {inst[31:12], 12'b0}                      & {32{op_type == U_type}}
;
    
endmodule
