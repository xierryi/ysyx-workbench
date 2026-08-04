module ysyx_26060173_IDU(
    input [31:0] inst,
    output op_type,
    output [4:0] rd,
    output [4:0] rs1,
    // output [4:0] rs2,
    output [31:0] imm
);
assign rd = inst[11:7];
assign rs1 = inst[19:15];
// assign rs2 = inst[24:20];
assign imm = {{20{inst[31]}}, inst[31:20]};
assign op_type = (inst[14:12] == 0) && (inst[6:0] == 7'b10011);

endmodule
