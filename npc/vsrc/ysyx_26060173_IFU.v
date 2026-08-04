module ysyx_26060173_IFU(
    input clk,
    input wen,
    input [31:0] dnpc,
    output reg [31:0] pc
);

ysyx_26060173_PCRegister #(DATA_WIDTH = 32) u0(
    .clk(clk),
    .wen(wen),
    .dnpc(dnpc),
    .pc(pc)
);

endmodule
