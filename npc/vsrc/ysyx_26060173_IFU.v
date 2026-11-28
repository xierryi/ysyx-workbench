module ysyx_26060173_IFU(
    input clk,
    input rst,
    input [31:0] d_init,
    input [31:0] d_pcreg,
    input R_SR_bus_en,

    // handshake WBU<->IFU
    input wbu2ifu_valid,
    output ifu2wbu_ready,

    // AXI4-lite: IFU<->imem
    output [31:0] araddr,   // -+
    output arvalid,             // AR
    input arready,              // -+

    input [31:0] rdata,        // -+
    // output rresp,               //  |
    input rvalid,               //  R
    output rready,               // -+

    // handshake: IFU<->IDU
    output [31:0] pc,
    output [31:0] inst,
    output ifu2idu_valid,
    input idu2ifu_ready
);

ysyx_26060173_PCRegister #(32) u0(
    .clk(clk),
    .rst(rst),
    .wen(R_SR_bus_en),
    .d_init(d_init),
    .d_pcreg(d_pcreg),
    .pc(pc)
);

// basic signal
assign araddr = pc;
reg [31:0] inst_buf;

// bus status transfer
parameter s_idle        = 2'b11;
parameter s_busy_1      = 2'b00;
parameter s_busy_2      = 2'b01;
parameter s_wait        = 2'b10;

reg [1:0] cur_state, next_state;

always @(posedge clk) begin
    cur_state <= next_state;
    if(rvalid & rvalid) inst_buf <= rdata;
    // $display("inst: %x", inst);
    // $display("ifu:cur_state:%x",cur_state);
    // $display("ifu_load:%x",ifu_isload);
    // $display("lsu_arready:%x",lsu_arready);
    // $display("lsu2ifu_ready:%x",lsu2ifu_ready);
end

ysyx_26060173_MuxKey #(4,2, 2) ST_next_state(
    .key(cur_state), .out(next_state),.lut({
        s_idle  , (wbu2ifu_valid & ifu2wbu_ready) ? s_busy_1 : s_idle,
        s_busy_1, (arvalid & arready) ? s_busy_2 : s_busy_1,
        s_busy_2, (rvalid & rready) ? s_wait : s_busy_2,
        s_wait  , (ifu2idu_valid & idu2ifu_ready) ? s_idle : s_wait
    }) 
);

ysyx_26060173_MuxKey #(4,2, 1) arvalidMUX(
    .key(cur_state), .out(arvalid),.lut({
        s_idle      , 1'b0,
        s_busy_1    , 1'b1,
        s_busy_2    , 1'b0,
        s_wait      , 1'b0
    }) 
);

ysyx_26060173_MuxKey #(4,2, 1) ifu2idu_validMUX(
    .key(cur_state), .out(ifu2idu_valid),.lut({
        s_idle  , 1'b0,
        s_busy_1, 1'b0,
        s_busy_2, 1'b0,
        s_wait  , 1'b1
    }) 
);

ysyx_26060173_MuxKey #(4,2, 1) ifu2wbu_readyMUX(
    .key(cur_state), .out(ifu2wbu_ready),.lut({
        s_idle  , 1'b1,
        s_busy_1, 1'b0,
        s_busy_2, 1'b0,
        s_wait  , 1'b0
    }) 
);

ysyx_26060173_MuxKey #(4,2, 32) instMUX(
    .key(cur_state), .out(inst),.lut({
        s_idle  , 32'b0,
        s_busy_1, 32'b0,
        s_busy_2, 32'b0,
        s_wait  , (ifu2idu_valid & idu2ifu_ready) ? inst_buf : 32'b0
    }) 
);
// delay signal
ysyx_26060173_DelayCreate rready_gen(
    .clk(clk),
    .delay_cycle('d1),
    .out_cycle('d1),
    .start_frame(rvalid),
    .out(rready)
);

endmodule
