module ysyx_26060173_SystemReg #(ADDR_WIDTH = 1, DATA_WIDTH = 1) (
  input clk,
  input [DATA_WIDTH-1:0] wdata,
  input [11:0] addr,
  input csr_wen,
  input ecall_wen,
  input [31:0] pc,
  output reg [DATA_WIDTH-1:0] rdata
);

wire [ADDR_WIDTH-1:0] addr_enc;

ysyx_26060173_SREncode #(ADDR_WIDTH) u0 (
  .addr(addr),
  .addr_enc(addr_enc)
);

  reg [DATA_WIDTH-1:0] rf [2**ADDR_WIDTH-1:0];
  always @(posedge clk) begin
    if (csr_wen) 
      begin
        rf[addr_enc] <= wdata;
      end
    else if(ecall_wen)
      begin
        rf[3'd2] <= pc;    // mepc
        rf[3'd3] <= 'd11;  // mcause
      end
  end

  assign rdata = rf[addr_enc]; // rdata1 = R[raddr1]

always @(posedge clk) begin
  $display("SR[MCYCLE]: %x", rf[3'd4]);
  $display("SR[MCYCLEH]: %x", rf[3'd5]);
end
endmodule
