module ysyx_26060173_IFU(
    input clk,
    input rst,
    input wen,
    input [31:0] d_pcreg_inside,
    input [31:0] d_pcreg_outside,
    output reg [31:0] pc,
    output [31:0] inst 
);

wire [31:0] d_pcreg;

assign d_pcreg = d_pcreg_inside | d_pcreg_outside;

ysyx_26060173_PCRegister #(32) u0(
    .clk(clk),
    .rst(rst),
    .wen(wen),
    .d_pcreg(d_pcreg),
    .pc(pc)
);

import "DPI-C" function int pmem_read(input int raddr);
always @(wen) begin
    inst = pmem_read(pc); 
end    

endmodule
