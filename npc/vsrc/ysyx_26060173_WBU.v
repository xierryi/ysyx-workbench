module ysyx_26060173_WBU(
    // pc reg write interface
    input [31:0] dnpc,

    // gpr write interfaces
    input [4:0] rd,
    input [31:0] result,

    // write into reg
    output [3:0] waddr,
    output [31:0] wdata,

    // update pc
    output [31:0] d_pcreg
);
/* verilator lint_off UNUSEDSIGNAL */
assign waddr = rd[3:0];
/* verilator lint_on UNUSEDSIGNAL */
assign wdata = result;
assign d_pcreg = dnpc;

endmodule
