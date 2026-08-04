module ysyx_26060173_top(
    input clk,
    input wen_pc,
    input [31:0] inst,
    output reg [31:0] pc
);

wire [31:0] dnpc;
wire op_type;
wire [4:0] rd;
wire [4:0] rs1;
// wire [4:0] rs2;
wire [31:0] imm;

wire [4:0] waddr; 
wire [31:0] wdata;
// wire wen;
wire [4:0] raddr1; 
// wire [4:0] raddr2; 
wire [31:0] rdata1;
// wire [31:0] rdata2;

ysyx_26060173_IFU u0(
    .clk(clk), 
    .wen(wen_pc), 
    .dnpc(dnpc), 
    .pc(pc)
);

ysyx_26060173_IDU u1(
    .inst(inst),
    .op_type(op_type),
    .rd(rd),
    .rs1(rs1),
    // .rs2(rs2),
    .imm(imm)
);

assign raddr1 = rs1;
// assign raddr2 = rs2;
assign waddr = rd;

ysyx_26060173_RegisterFile #(
    5,
    32
) u2(
    .clk(clk),
    .wdata(wdata),
    .waddr(waddr),
    // .wen(wen),
    .wen(1),
    .raddr1(raddr1),
    // .raddr2(raddr2),
    .rdata1(rdata1)
    // .rdata2(rdata2)
);

ysyx_26060173_EXU u3(
    .op_type(op_type),
    .rdata1(rdata1),
    .pc(pc),
    // .rdata2(rdata2),
    .wdata(wdata),
    .imm(imm),
    .dnpc(dnpc)
);

endmodule
