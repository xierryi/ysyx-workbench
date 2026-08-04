module ysyx_26060173_EXU(
    input op_type,
    input [31:0] rdata1,
    input [31:0] pc,
    // input [31:0] rdata2,
    input [31:0] imm,
    output [31:0] wdata,
    output [31:0] dnpc

);

assign wdata = (rdata1 + imm) & {32{op_type}};
assign dnpc = pc + 4;

endmodule
