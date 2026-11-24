// module ysyx_26060173_MEM(
//     input clk,
//     input rst,

//     output [31:0] araddr,    // -+
//     input arvalid,          // AR   //ifu2lsu_rvalid
//     output arready,          // -+

//     // input ifu_valid,

//     input [31:0] rdata,     // -+
//     // output rresp,        //  |
//     input rvalid,           //  R
//     output rready,          // -+ 

//     input [31:0] awaddr,    // -+
//     output awvalid,         // AW
//     input awready,          // -+

//     input [31:0] wdata,     // -+
//     input [1:0] wlen,       //  |
//     input wvalid,           //  W
//     output wready           // -+

//     // input bresp,            // -+
//     // input bvalid,           //  B
//     // output bready,          // -+
// );

// /* verilator lint_off UNUSEDSIGNAL */

// wire [31:0] wlen_num;
// ysyx_26060173_MuxKey #(3, 2, 32) u1(
//     .key(wlen), .out(wlen_num), .lut({
//         LEN_1, 32'd1,
//         LEN_2, 32'd2,
//         LEN_4, 32'd4
//     })
// );

// /* verilator lint_on UNUSEDSIGNAL */
// `ifdef ysyx_26060173_SIMULATION
// import "DPI-C" function int vaddr_read(input int raddr, input int len);
// import "DPI-C" function void vaddr_write(
//   input int waddr, input int wdata, input int len);

// always @(posedge clk) begin
//     if(awvalid & awready) begin
//         vaddr_write(awaddr, wdata, wlen_num);
//     end
//     else if(arvalid) begin
//         // rdata <= vaddr_read(araddr, rlen_num);
//         rdata <= vaddr_read(araddr, 32'd4);
//     end
// end

// `endif

// endmodule
