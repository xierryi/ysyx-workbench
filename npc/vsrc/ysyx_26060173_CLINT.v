// module ysyx_26060173_CLINT(
//     input rst,
//     input clk,

//     input [31:0] araddr,    // -+
//     input arvalid,          // AR   //ifu2lsu_rvalid
//     output arready,         // -+

//     output [31:0] rdata,   // -+
//     // output rresp,        //  |
//     output rvalid,         //  R
//     input rready           // -+     // just signal

// );
// /* Delay Module */
// // ar
// ysyx_26060173_DelayCreate arready_gen(
//     .clk(clk),
//     .delay_cycle('d2),
//     .out_cycle('d1),
//     .start_frame(arvalid),
//     .out(arready)
// );

// // r
// reg [31:0] mtime_low, mtime_high;

// ysyx_26060173_MuxKey #(2,1, 32) rdataMUX(
//     .key(rvalid & rready), .out(rdata),.lut({
//         1'b0,   32'b0,
//         1'b1,   rdata_raw
//     }) 
// );

// ysyx_26060173_DelayCreate rvalid_gen(
//     .clk(clk),
//     .delay_cycle('d3),
//     .out_cycle('d3),
//     .start_frame(arvalid & arready),
//     .out(rvalid)
// ); 

// /* counter */ 
//   always @(posedge clk or posedge rst) begin
//     if(rst) begin rdata_raw <= 0; end 
//     else
//     begin
//       rf[3'd5], rf[3'd4]} <= {rf[3'd5], rf[3'd4]} + 64'd1;
//     end
//   end

// endmodule
