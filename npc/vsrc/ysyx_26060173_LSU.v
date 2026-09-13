module ysyx_26060173_LSU(
    input ren,
    input wen,
    input [31:0] waddr,
    input [31:0] wdata,
    input [7:0] wmask,
    input [31:0] raddr,
    input [1:0] rlen,
    output reg [31:0] rdata
);

parameter LEN_1 = 2'b00;
parameter LEN_2 = 2'b01;
parameter LEN_4 = 2'b11;

wire [3:0] rlen_num;

assign rlen_num = 4'd1 & {4{(rlen == LEN_1)}} |
                  4'd2 & {4{(rlen == LEN_2)}} |
                  4'd4 & {4{(rlen == LEN_4)}}; 

import "DPI-C" function int vaddr_read(input int raddr, input int rlen_num);
import "DPI-C" function void pmem_write(
  input int waddr, input int wdata, input byte wmask);

always @(*) begin
    if(ren) begin
        rdata = vaddr_read(raddr,{32{rlen_num}});
    end
    else begin
        rdata = 0;
    end
    if(wen) begin
        pmem_write(waddr, wdata, wmask);
    end
end

endmodule
