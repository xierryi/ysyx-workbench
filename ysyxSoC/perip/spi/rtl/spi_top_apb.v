// define this macro to enable fast behavior simulation
// for flash by skipping SPI transfers
// `define FAST_FLASH
module spi_top_apb #(
  parameter flash_addr_start = 32'h30000000,
  parameter flash_addr_end   = 32'h3fffffff,
  parameter spi_ss_num       = 8,
  parameter spi_base         = 32'h10001000
) (
  input         clock,
  input         reset,
  input  [31:0] in_paddr,
  input         in_psel,
  input         in_penable,
  input  [2:0]  in_pprot,
  input         in_pwrite,
  input  [31:0] in_pwdata,
  input  [3:0]  in_pstrb,
  output        in_pready,
  output [31:0] in_prdata,
  output        in_pslverr,

  output                  spi_sck,
  output [spi_ss_num-1:0] spi_ss,
  output                  spi_mosi,
  input                   spi_miso,
  output                  spi_irq_out
);

`ifdef FAST_FLASH

wire [31:0] data;
parameter invalid_cmd = 8'h0;
flash_cmd flash_cmd_i(
  .clock(clock),
  .valid(in_psel && !in_penable),
  .cmd(in_pwrite ? invalid_cmd : 8'h03),
  .addr({8'b0, in_paddr[23:2], 2'b0}),
  .data(data)
);
assign spi_sck    = 1'b0;
assign spi_ss     = 8'b0;
assign spi_mosi   = 1'b1;
assign spi_irq_out= 1'b0;
assign in_pslverr = 1'b0;
assign in_pready  = in_penable && in_psel && !in_pwrite;
assign in_prdata  = data[31:0];

`else

reg mode;

parameter SPI_MODE = 1'b0;
parameter XIP_MODE = 1'b1;

always @(posedge clock) begin
  if(reset) mode <= SPI_MODE;
  else begin
    if(in_paddr >= flash_addr_start && in_paddr < flash_addr_end) begin
      mode <= XIP_MODE;
    end
    else mode <= SPI_MODE;
  end
end

wire [31:0] in_paddr_to_master;
wire [31:0] in_pwdata_to_master;
wire [3:0] in_pstrb_to_master;
wire in_pwrite_to_master;
wire in_pready_from_master;
wire [31:0] in_prdata_from_master;

reg [31:0] in_paddr_xip;
reg [31:0] in_pwdata_xip;
reg [3:0] in_pstrb_xip;
reg in_pwrite_xip;
reg in_pready_xip;
reg [31:0] in_prdata_xip;

assign in_paddr_to_master = (mode == SPI_MODE) ? in_paddr : in_paddr_xip;
assign in_pwdata_to_master = (mode == SPI_MODE) ? in_pwdata : in_pwdata_xip;
assign in_pstrb_to_master = (mode == SPI_MODE) ? in_pstrb : in_pstrb_xip;
assign in_pwrite_to_master = (mode == SPI_MODE) ? in_pwrite : in_pwrite_xip;
assign in_pready = (mode == SPI_MODE) ? in_pready_from_master : in_pready_xip;
assign in_prdata = (mode == SPI_MODE) ? in_prdata_from_master : in_prdata_xip;

/* XIP part */
reg [2:0] xip_state;
parameter s_idle          = 3'b000;
parameter s_tx_set        = 3'b001;
parameter s_divider_set   = 3'b010;
parameter s_ss_set        = 3'b011;
parameter s_ctrl_set      = 3'b100;
parameter s_ctrl_get      = 3'b101;
parameter s_rx_get        = 3'b110;
parameter s_ss_restore    = 3'b111;

wire xip_read_done = ~in_prdata_from_master[8];

// // To fix the bug that rready & rvalid can activate in_psel
// reg [1:0] in_psel_count_2;

// always @(posedge clock) begin
//   if(reset) in_psel_count_2 <= 2'b00;
//   else if(in_psel & !in_penable) begin
//     in_psel_count_2[1] <= 1'b1; 
//     in_psel_count_2[0] <= ~in_psel_count_2[0]; 
//   end
//   else begin
//     in_psel_count_2[1] <= 1'b0; 
//     in_psel_count_2[0] <= in_psel_count_2[0]; 
//   end
// end

// state transfer
always @(posedge clock) begin
  // $display("in_psel: %x", in_psel);
  // $display("reset: %x", reset);
  // $display("xip_state: %x", xip_state);

  if(reset) xip_state <= s_idle; 
  else begin 
    if(xip_state == s_idle) begin   // s_idle
      if(in_psel && in_penable && (mode == XIP_MODE)) begin
        if(in_pwrite) $error("Assertion failed: Can't write into flash !\n");	
        else xip_state <= s_tx_set;
      end
      else xip_state <= s_idle;
    end
    else if(in_pready_from_master) begin    // other states
      if(xip_state == s_ctrl_get) begin     // s_ctrl_get
        if(xip_read_done) xip_state <= xip_state + 3'd1;
        else xip_state <= xip_state; 
      end
      else xip_state <= xip_state + 3'd1;
    end
    else xip_state <= xip_state;
  end
end

always @(*) begin
  case(xip_state)
    s_tx_set: begin
      in_paddr_xip = spi_base + 32'h04;
      in_pwdata_xip = {8'h03, in_paddr[23:0]}; 
      in_pstrb_xip = 4'hf;
      in_pwrite_xip = 1'b1;
      in_prdata_xip = 32'h0;
      in_pready_xip = 1'b0;
    end
    s_divider_set: begin
      in_paddr_xip = spi_base + 32'h14;
      in_pwdata_xip = 32'h0; 
      in_pstrb_xip = 4'hf;
      in_pwrite_xip = 1'b1;
      in_prdata_xip = 32'h0;
      in_pready_xip = 1'b0;
    end
    s_ss_set: begin
      in_paddr_xip = spi_base + 32'h18;
      in_pwdata_xip = 32'h1; 
      in_pstrb_xip = 4'hf;
      in_pwrite_xip = 1'b1;
      in_prdata_xip = 32'h0;
      in_pready_xip = 1'b0;
    end
    s_ctrl_set: begin
      in_paddr_xip = spi_base + 32'h10;
      in_pwdata_xip = 32'h140; 
      in_pstrb_xip = 4'hf;
      in_pwrite_xip = 1'b1;
      in_prdata_xip = 32'h0;
      in_pready_xip = 1'b0;
    end
    s_ctrl_get: begin
      in_paddr_xip = spi_base + 32'h10;
      in_pwdata_xip = 32'h0; 
      in_pstrb_xip = 4'h0;
      in_pwrite_xip = 1'b0;
      in_prdata_xip = 32'h0;
      in_pready_xip = 1'b0;
    end
    s_rx_get: begin
      in_paddr_xip = spi_base + 32'h00;
      in_pwdata_xip = 32'h0; 
      in_pstrb_xip = 4'h0;
      in_pwrite_xip = 1'b0;
      in_prdata_xip = in_prdata_from_master;
      in_pready_xip = 1'b0;
    end
    s_ss_restore: begin
      in_paddr_xip = spi_base + 32'h18;
      in_pwdata_xip = 32'h0; 
      in_pstrb_xip = 4'hf;
      in_pwrite_xip = 1'b1;
      in_prdata_xip = in_prdata_from_master;
      in_pready_xip = 1'b1;
    end
    default: begin
      in_paddr_xip = 32'h0;
      in_pwdata_xip = 32'h0; 
      in_pstrb_xip = 4'h0;
      in_pwrite_xip = 1'b0;
      in_prdata_xip = 32'h0;
      in_pready_xip = 1'b0;
    end
    
  endcase
end

spi_top u0_spi_top (
  .wb_clk_i(clock),
  .wb_rst_i(reset),
  .wb_adr_i(in_paddr_to_master[4:0]),
  .wb_dat_i(in_pwdata_to_master),
  .wb_dat_o(in_prdata_from_master),
  .wb_sel_i(in_pstrb_to_master),
  .wb_we_i (in_pwrite_to_master),
  .wb_stb_i(in_psel),
  .wb_cyc_i(in_penable),
  .wb_ack_o(in_pready_from_master),
  .wb_err_o(in_pslverr),
  .wb_int_o(spi_irq_out),

  .ss_pad_o(spi_ss),
  .sclk_pad_o(spi_sck),
  .mosi_pad_o(spi_mosi),
  .miso_pad_i(spi_miso)
);

`endif // FAST_FLASH

endmodule
