module ysyx_26060173_LSU(
    input clk,
    input lsu_ren,
    input lsu_wen,
    input [31:0] lsu_waddr,
    input [1:0] lsu_wlen,
    input [31:0] lsu_wdata,
    input [31:0] lsu_raddr,
    input [1:0] lsu_rlen,
    output reg [31:0] lsu_rdata
);

parameter LEN_1 = 2'b00;
parameter LEN_2 = 2'b01;
parameter LEN_4 = 2'b11;

/* verilator lint_off UNUSEDSIGNAL */
wire [31:0] lsu_rlen_num;
ysyx_26060173_MuxKey #(3, 2, 32) u0(
    .key(lsu_rlen), .out(lsu_rlen_num), .lut({
        LEN_1, 32'd1,
        LEN_2, 32'd2,
        LEN_4, 32'd4
    })
);

wire [31:0] lsu_wlen_num;
ysyx_26060173_MuxKey #(3, 2, 32) u1(
    .key(lsu_wlen), .out(lsu_wlen_num), .lut({
        LEN_1, 32'd1,
        LEN_2, 32'd2,
        LEN_4, 32'd4
    })
);

/* verilator lint_on UNUSEDSIGNAL */
`ifdef ysyx_26060173_SIMULATION
import "DPI-C" function int vaddr_read(input int raddr, input int len);
import "DPI-C" function void vaddr_write(
  input int waddr, input int wdata, input int len);

always @(posedge clk) begin
    if(lsu_wen) begin
        vaddr_write(lsu_waddr, lsu_wdata, lsu_wlen_num);
    end
end

always @(*) begin
    if(lsu_ren) begin
        lsu_rdata = vaddr_read(lsu_raddr, lsu_rlen_num);
    end
    else begin
        lsu_rdata = 0;
    end   
end
`endif

endmodule
