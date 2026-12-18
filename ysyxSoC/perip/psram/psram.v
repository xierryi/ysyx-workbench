module psram(
  input sck,
  input ce_n,
  inout [3:0] dio
);
  reg  [3:0] dio_out;
  reg        dio_oe;      // 1=驱动, 0=高阻

  assign dio = dio_oe ? dio_out : 4'bz;   // 三态驱动

  wire reset = ce_n;
  parameter [7:0] QIR_CMD = 8'hEB;
  parameter [7:0] QIW_CMD = 8'h38;

  typedef enum [2:0] {cmd_t, addr_t, data_t, wait_t, err_t} state_t;
  reg [2:0] state;
  reg [3:0] counter;
  reg [7:0] cmd;
  reg [23:0] addr;
  reg [31:0] rdata;
  reg [31:0] wdata;

  wire cmd_valid = (cmd == QIR_CMD) | (cmd == QIW_CMD);
  wire qir_mode = (cmd == QIR_CMD);
  wire qiw_mode = (cmd == QIW_CMD);

  always @(posedge sck or posedge reset) begin
    $display("-----------");
    $display("state: %08x", state);
    $display("counter: %08x", counter);
    $display("dio[0]: %08x", dio[0]);
    $display("dio[1]: %08x", dio[1]);
    $display("dio[2]: %08x", dio[2]);
    $display("dio[3]: %08x", dio[3]);
    $display("addr: %08x", addr);
    $display("rdata: %08x", rdata);
    $display("wdata: %08x", wdata);
    $display("qiw: %08x", qiw_mode);
    if(reset) state <= cmd_t;
    else begin
      case(state)
        cmd_t:  state <=  (counter   == 4'd7) ? addr_t : state;
        addr_t: state <=  (cmd_valid != 1'b1) ? err_t  : 
                          (counter   != 4'd5) ? state  :
                          (qir_mode  == 1'b1) ? wait_t : data_t;
        wait_t: state <=  (counter   == 4'd5) ? data_t : state;
        data_t: state <= state;
        err_t:  begin $error("Not the valid cmd!!"); state <= cmd_t; end
        default:state <= cmd_t;
      endcase
    end
  end

  always @(posedge sck or posedge reset) begin
    if(reset) counter <= 4'b0;
    else begin
      case(state)
        cmd_t:  counter <=  (counter < 4'd7) ? counter + 'd1 : 'd0;
        addr_t: counter <=  (counter < 4'd5) ? counter + 'd1 : 'd0; 
        wait_t: counter <=  (counter < 4'd5) ? counter + 'd1 : 'd0;
        data_t: counter <=  (counter < 4'd7) ? counter + 'd1 : 'd0;
        default: counter <= counter + 'd1;
      endcase
    end
  end
  always @(posedge sck or posedge reset) begin
    if(reset) cmd <= 8'd0;
    else begin
      case(state)
        cmd_t: cmd <= {cmd[6:0], dio[0]}; 
        default: cmd <= cmd;
      endcase
    end
  end

  always @(posedge sck or posedge reset) begin
    if(reset) dio_oe <= 1'b0;
    else begin
      case(state)
        data_t: dio_oe  <= (qir_mode  == 1'b1) ? 1'h1 : 1'h0;
        default: dio_oe <= 1'b0;
      endcase
    end
  end

  always @(posedge sck or posedge reset) begin
    if(reset) dio_out <= 4'b0;
    else if(state == data_t && qir_mode)
      dio_out <= rdata[31 - counter*4 -: 4];
    else dio_out <= 4'b0;
  end

  always @(posedge sck or posedge reset) begin
    if(reset) addr <= 24'b0;
    else begin 
      case(state)
        addr_t: addr  <=  {addr[19: 0], dio[3], dio[2], dio[1], dio[0]};
        wait_t: addr  <= addr;
        data_t: addr  <= addr;
        default: addr <= 24'b0;
      endcase
    end
  end

  always @(posedge sck or posedge reset) begin
    if(reset) wdata <= 32'b0;
    else begin 
      case(state)
        data_t: wdata  <= (qiw_mode  == 1'b1) ? {wdata[27: 0], dio[3], dio[2], dio[1], dio[0]} : 32'b0;
        default: wdata <= 32'b0;
      endcase
    end
  end

import "DPI-C" function void psram_read(input int addr, output int data);
import "DPI-C" function void psram_write(input int addr, input int data);

wire [31:0] wdata_full = {wdata[27:0], dio[3], dio[2], dio[1], dio[0]};

  always @(posedge sck) begin
    if(state == wait_t && counter == 4'h0) begin
      if(qir_mode) psram_read({8'b0, addr}, rdata);
    end
    else if(state == data_t) begin 
      if(qiw_mode) psram_write({8'b0, addr}, wdata_full);
    end
  end

endmodule
