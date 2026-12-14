module bitrev (
  input  sck,
  input  ss,
  input  mosi,
  output miso
);

  wire reset = ss; 

  reg mode;
  parameter RX_MODE = 1'b0;
  parameter TX_MODE = 1'b1;
  reg [3:0] cnt;
  parameter transfer_len_half = 4'd8;
  reg [7:0] b;
  reg out_reg;


  always @(posedge sck or posedge reset) begin
    $display("ss: %x", ss);
    $display("mosi: %X", mosi);
    $display("miso: %X", miso);
    if(reset) begin cnt <= 4'b0; mode <= RX_MODE; out_reg <= 1'b1; end
    else begin
      if(mode == RX_MODE)
        if(cnt >= transfer_len_half - 'd1) begin 
          cnt <= 4'b0;
          mode <= TX_MODE;
          out_reg <= mosi;
        end
        else begin
          b[~cnt[2:0]] <= mosi;
          cnt <= cnt + 4'b1;
          out_reg <= 1'b1;
        end
      if(mode == TX_MODE) 
        if(cnt >= transfer_len_half) begin
          cnt <= 4'b0;
          mode <= RX_MODE;
          out_reg <= 1'b1;
        end
        else begin
          cnt <= cnt + 4'b1;
          out_reg <= b[cnt[2:0] + 'd1];
        end
    end
  end

  assign miso = out_reg;

endmodule
