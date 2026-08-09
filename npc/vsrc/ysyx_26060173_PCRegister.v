module ysyx_26060173_PCRegister #(DATA_WIDTH = 32)(
    input clk,
    input wen,
    input [DATA_WIDTH-1:0] d_pcreg,
    output reg [DATA_WIDTH-1:0] pc
);
    always @(posedge clk or posedge wen) begin
        if(wen) pc <= d_pcreg;
        // else pc <= 32'h80000000;
    end
endmodule 
