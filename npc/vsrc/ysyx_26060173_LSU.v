module ysyx_26060173_LSU(
    input clock,
    input reset,
    input is_uart,
    input M_ren,
    input [1:0] M_rlen,
    input [31:0] M_raddr,
    output reg [31:0] M_rdata,
    input M_wen,
    input [3:0] M_wstrb,
    input [31:0] M_waddr,
    input [2:0] M_awsize,
    input [31:0] M_wdata,

    // handshake EXU<->LSU
    input exu2lsu_valid,
    output lsu2exu_ready,
    output lsu2exu_valid,
    input exu2lsu_ready,

    output [31:0] araddr,    // -+
    output arvalid,          // AR   //ifu2lsu_rvalid
    input arready,          // -+

    input [31:0] rdata,     // -+
    input [1:0] rresp,       // |
    input rvalid,           //  R
    output rready,           // -+ 

    output [31:0] awaddr,    // -+
    output [2:0] awsize,    //  |
    output awvalid,         // AW
    input awready,          // -+

    output [31:0] wdata,     // -+
    output [3:0] wstrb,      //  |
    output wvalid,           //  W
    input wready,            // -+

    input [1:0] bresp,       // -+
    input bvalid,           //  B
    output bready          // -+

);

// basic signal

ysyx_26060173_MuxKey #(2,1, 32) araddrMUX(
    .key(is_uart), .out(araddr), .lut({
        1'b0    , M_raddr & ~32'h3,
        1'b1    , M_raddr
    })
);
// wire [31:0] M_rdata_buf;
// ysyx_26060173_MuxKey #(3,2,32) M_rdataMUX(
//     .key(M_rlen), .out(M_rdata_buf), .lut({
//         2'b00,  {24'b0, rdata[7:0]},
//         2'b01,  {16'b0, rdata[15:0]},
//         2'b11,  rdata
//     })
// );
assign awaddr = M_waddr;
assign wdata = M_wdata;
assign wstrb = M_wstrb;

// bus status transfer
parameter s_idle        = 3'b000;
parameter s_busy        = 3'b001;
parameter s_wait_r      = 3'b010;
parameter s_wait_w      = 3'b011;
parameter s_wait_b      = 3'b100;
parameter s_wait_exu    = 3'b101;

reg [2:0] cur_state, next_state;

always @(posedge clock) begin
    if(reset) cur_state <= s_idle;
    else begin cur_state <= next_state;
        if(rresp != 2'b00) begin
            $error("Assertion failed: lsu_rresp: %x\n", rresp);	// home/xierry/ysyx-workbench/ysyxSoC/src/device/MROM.scala:71:11
        end
        if(bresp != 2'b00) begin
            $error("Assertion failed: lsu_bresp: %x\n", bresp);	// home/xierry/ysyx-workbench/ysyxSoC/src/device/MROM.scala:71:11
        end
        // $display("lsu:cur_state:%x",cur_state);
        // $display("lsu: wdata: %x",wdata);
        // $display("lsu: wstrb: %x",wstrb);
        // $display("lsu: awaddr: %x",awaddr);
        // $display("lsu: rdata: %x",rdata);
        // $display("lsu: araddr: %x",araddr);
        if(rvalid & rready) begin
            M_rdata <= rdata;
        end
    end
end

ysyx_26060173_MuxKey #(6,3, 3) ST_next_state(
    .key(cur_state), .out(next_state),.lut({
        s_idle      , (exu2lsu_valid & lsu2exu_ready) ? s_busy : s_idle,
        s_busy      , (arvalid & arready) ? s_wait_r : ((awvalid & awready) ? s_wait_w : s_busy),
        s_wait_r    , (rvalid & rready) ? s_wait_exu : s_wait_r,
        s_wait_w    , (wvalid & wready) ? s_wait_b : s_wait_w,
        s_wait_b    , (bvalid & bready) ? s_wait_exu : s_wait_b,
        s_wait_exu  , (lsu2exu_valid & exu2lsu_ready) ? s_idle : s_wait_exu
    }) 
);

ysyx_26060173_MuxKey #(6,3, 1) lsu2exu_validMUX(
    .key(cur_state), .out(lsu2exu_valid),.lut({
        s_idle      , 1'b0,
        s_busy      , 1'b0,
        s_wait_r    , 1'b0,
        s_wait_w    , 1'b0,
        s_wait_b    , 1'b0,
        s_wait_exu  , 1'b1
    }) 
);

ysyx_26060173_MuxKey #(6,3, 1) lsu2exu_readyMUX(
    .key(cur_state), .out(lsu2exu_ready),.lut({
        s_idle      , 1'b1,
        s_busy      , 1'b0,
        s_wait_r    , 1'b0,
        s_wait_w    , 1'b0,
        s_wait_b    , 1'b0,
        s_wait_exu  , 1'b0
    }) 
);

ysyx_26060173_MuxKey #(6,3, 1) arvalidMUX(
    .key(cur_state), .out(arvalid),.lut({
        s_idle      , 1'b0,
        s_busy      , M_ren,
        s_wait_r    , 1'b0,
        s_wait_w    , 1'b0,
        s_wait_b    , 1'b0,
        s_wait_exu  , 1'b0
    }) 
);

ysyx_26060173_MuxKey #(6,3, 1) awvalidMUX(
    .key(cur_state), .out(awvalid),.lut({
        s_idle      , 1'b0,
        s_busy      , M_wen,
        s_wait_r    , 1'b0,
        s_wait_w    , 1'b0,
        s_wait_b    , 1'b0,
        s_wait_exu  , 1'b0
    }) 
);

ysyx_26060173_MuxKey #(6,3, 1) wvalidMUX(
    .key(cur_state), .out(wvalid),.lut({
        s_idle      , 1'b0,
        s_busy      , 1'b0,
        s_wait_r    , 1'b0,
        s_wait_w    , M_wen,
        s_wait_b    , 1'b0,
        s_wait_exu  , 1'b0
    }) 
);
// create delay
ysyx_26060173_DelayCreate rready_gen(
    .clock(clock),
    .delay_cycle('d1),
    .out_cycle('d1),
    .start_frame(rvalid),
    .out(rready)
);

ysyx_26060173_DelayCreate bready_gen(
    .clock(clock),
    .delay_cycle('d1),
    .out_cycle('d1),
    .start_frame(bvalid),
    .out(bready)
);

endmodule
