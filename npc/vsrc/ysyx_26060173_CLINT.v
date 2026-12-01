module ysyx_26060173_CLINT(
    input reset,
    input clock,

    input [31:0] araddr,    // -+
    input arvalid,          // AR   //ifu2lsu_rvalid
    output arready,         // -+

    output [31:0] rdata,   // -+
    // output rresp,        //  |
    output rvalid,         //  R
    input rready           // -+     // just signal

);
/* Delay Module */
// ar
ysyx_26060173_DelayCreate arready_gen(
    .clock(clock),
    .delay_cycle('d2),
    .out_cycle('d1),
    .start_frame(arvalid),
    .out(arready)
);

// r
reg [63:0] mtime;
wire [31:0] rdata_raw;

ysyx_26060173_MuxKey #(2,32, 32) mtimeMUX(
    .key(araddr), .out(rdata_raw),.lut({
        32'h10000048,   mtime[31:0],
        32'h1000004c,   mtime[63:32]
    }) 
);

assign rdata = rdata_raw & {32{(rvalid & rready)}};

ysyx_26060173_DelayCreate rvalid_gen(
    .clock(clock),
    .delay_cycle('d3),
    .out_cycle('d3),
    .start_frame(arvalid & arready),
    .out(rvalid)
); 

/* counter */ 
  always @(posedge clock or posedge reset) begin
    if(~reset) begin mtime <= 0; end 
    else
    begin
        mtime <= mtime + 64'b1;
    end
  end

endmodule
