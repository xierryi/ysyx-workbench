module ysyx_26060173_UART(
    input clock,

    // input [31:0] araddr,    // -+
    // input arvalid,          // AR   //ifu2lsu_rvalid
    // output arready,         // -+

    // output [31:0] rdata,   // -+
    // // output rresp,        //  |
    // output rvalid,         //  R
    // input rready,          // -+     // just signal

/* verilator lint_off UNUSEDSIGNAL */
    input [31:0] awaddr,    // -+
/* verilator lint_on UNUSEDSIGNAL */
    input awvalid,         // AW
    output awready,          // -+

/* verilator lint_off UNUSEDSIGNAL */
    input [31:0] wdata,     // -+
    input [1:0] wlen,       //  |
/* verilator lint_on UNUSEDSIGNAL */
    input wvalid,           //  W
    output wready           // -+   // just signal

    // input bresp,            // -+
    // input bvalid,           //  B
    // output bready,          // -+
);
/* Delay Module */
// ar
// ysyx_26060173_DelayCreate arready_gen(
//     .clock(clock),
//     .delay_cycle('d2),
//     .out_cycle('d1),
//     .start_frame(arvalid),
//     .out(arready)
// );

// r
// reg [31:0] rdata_raw;

// ysyx_26060173_MuxKey #(2,1, 32) rdataMUX(
//     .key(rvalid & rready), .out(rdata),.lut({
//         1'b0,   32'b0,
//         1'b1,   rdata_raw
//     }) 
// );

// ysyx_26060173_DelayCreate rvalid_gen(
//     .clock(clock),
//     .delay_cycle('d3),
//     .out_cycle('d3),
//     .start_frame(arvalid & arready),
//     .out(rvalid)
// ); 

// aw
ysyx_26060173_DelayCreate awready_gen(
    .clock(clock),
    .delay_cycle('d2),
    .out_cycle('d1),
    .start_frame(awvalid),
    .out(awready)
);

// w
ysyx_26060173_DelayCreate wready_gen(
    .clock(clock),
    .delay_cycle('d0),
    .out_cycle('d1),
    .start_frame(wvalid),
    .out(wready)
);

/* verilator lint_off UNUSEDSIGNAL */
// parameter LEN_1 = 2'b00;
// parameter LEN_2 = 2'b01;
// parameter LEN_4 = 2'b11;

// wire [31:0] wlen_num;
// ysyx_26060173_MuxKey #(3, 2, 32) u1(
//     .key(wlen), .out(wlen_num), .lut({
//         LEN_1, 32'd1,
//         LEN_2, 32'd2,
//         LEN_4, 32'd4
//     })
// );

/* verilator lint_on UNUSEDSIGNAL */
`ifdef ysyx_26060173_SIMULATION
// import "DPI-C" function int vaddr_read(input int raddr, input int len);
// import "DPI-C" function void vaddr_write(
//   input int waddr, input int wdata, input int len);

// always @(posedge clock) begin
//     if(wvalid & wready) begin
//         vaddr_write(awaddr, wdata, wlen_num);
//     end
//     else if(arvalid & arready) begin
//         // rdata <= vaddr_read(araddr, rlen_num);
//         rdata_raw <= vaddr_read(araddr, 32'd4);
//     end
// end
always @(posedge clock) begin
    if(awaddr == 32'ha0000000)
    if(wvalid & wready) begin
        $write("%c",wdata[7:0]);
    end
end


`endif

endmodule
