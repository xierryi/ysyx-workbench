module ysyx_26060173_Arbiter(
    input clock,
    input reset,

    /* From IFU */
    input [31:0] ifu_araddr,    // -+
    input ifu_arvalid,          // AR   
    output ifu_arready,         // -+

    output [31:0] ifu_rdata,   // -+
    output [1:0] ifu_rresp,        //  |
    output ifu_rvalid,         //  R
    input ifu_rready,          // -+     // just signal


    /* From LSU */
    input [31:0] lsu_araddr,    // -+
    input lsu_arvalid,          // AR   
    output lsu_arready,         // -+

    output [31:0] lsu_rdata,   // -+
    output [1:0] lsu_rresp,   //  |
    output lsu_rvalid,         //  R
    input lsu_rready,          // -+     // just signal

    input [31:0] lsu_awaddr,    // -+
    input [2:0] lsu_awsize,     // |
    input lsu_awvalid,         // AW
    output lsu_awready,          // -+

    input [31:0] lsu_wdata,     // -+
    input [3:0] lsu_wstrb,       //  |
    input lsu_wvalid,           //  W
    output lsu_wready,           // -+   // just signal

    output [1:0] lsu_bresp,            // -+
    output lsu_bvalid,           //  B
    input lsu_bready,          // -+


    /* To Xbar */
    output [31:0] araddr,    // -+
    output arvalid,          // AR   
    input arready,         // -+

    input [31:0] rdata,   // -+
    input [1:0] rresp,   //  |
    input rvalid,         //  R
    output rready,          // -+     // just signal

    output [31:0] awaddr,    // -+
    output [2:0] awsize,    // |
    output awvalid,         // AW
    input awready,          // -+

    output [31:0] wdata,     // -+
    output [3:0] wstrb,       //  |
    output wvalid,           //  W
    input wready,           // -+   // just signal

    input [1:0] bresp,      // -+
    input bvalid,           //  B
    output bready          // -+
);

// bus status transfer
parameter s_idle        = 2'b00;
parameter s_busy_ifu    = 2'b01;
parameter s_busy_lsu_r  = 2'b10;
parameter s_busy_lsu_w  = 2'b11;

reg [1:0] cur_state, next_state;

always @(posedge clock) begin
    if(reset) cur_state <= 0;
    else cur_state <= next_state;
    // $display("arbiter:cur_state:%x",cur_state);
end

// simple schedule
ysyx_26060173_MuxKey #(4,2, 2) ST_next_state(
    .key(cur_state), .out(next_state),.lut({
        s_idle      , ifu_arvalid ? s_busy_ifu : (lsu_arvalid ? s_busy_lsu_r : (lsu_awvalid ? s_busy_lsu_w : s_idle)), 
        s_busy_ifu  , (ifu_rvalid & ifu_rready) ? s_idle : s_busy_ifu,
        s_busy_lsu_r, (lsu_rvalid & lsu_rready) ? s_idle : s_busy_lsu_r,
        s_busy_lsu_w, (lsu_bvalid & lsu_bready) ? s_idle : s_busy_lsu_w
    }) 
);

wire choose_ifu = (cur_state == s_busy_ifu);
wire choose_lsu_r = (cur_state == s_busy_lsu_r);
wire choose_lsu_w = (cur_state == s_busy_lsu_w);

// ar
assign araddr = ifu_araddr & {32{choose_ifu}} | lsu_araddr & {32{choose_lsu_r}};
assign arvalid = ifu_arvalid & choose_ifu | lsu_arvalid & choose_lsu_r;

assign ifu_arready = arready & choose_ifu;
assign lsu_arready = arready & choose_lsu_r;

// r
assign ifu_rdata = rdata & {32{choose_ifu}};
assign lsu_rdata = rdata & {32{choose_lsu_r}};
assign ifu_rvalid = rvalid & choose_ifu;
assign lsu_rvalid = rvalid & choose_lsu_r;
assign ifu_rresp = rresp & {2{choose_ifu}};
assign lsu_rresp = rresp & {2{choose_lsu_r}};
assign rready = ifu_rready & choose_ifu | lsu_rready & choose_lsu_r;

// aw
assign awaddr = lsu_awaddr & {32{choose_lsu_w}};
assign awsize = lsu_awsize & {3{choose_lsu_w}};
assign awvalid = lsu_awvalid & choose_lsu_w;
assign lsu_awready = awready & choose_lsu_w;

// w
assign wdata = lsu_wdata & {32{choose_lsu_w}};
assign wstrb = lsu_wstrb & {4{choose_lsu_w}};
assign wvalid = lsu_wvalid & choose_lsu_w;
assign lsu_wready = wready & choose_lsu_w;

// b
assign lsu_bvalid = bvalid & choose_lsu_w;
assign lsu_bresp = bresp & {2{choose_lsu_w}};
assign bready = lsu_bready & choose_lsu_w;
endmodule
