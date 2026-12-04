module ysyx_26060173_PCRegister #(DATA_WIDTH = 32)(
    input clock,
    input reset,
    input wen,
    input [DATA_WIDTH-1:0] d_init,
    input [DATA_WIDTH-1:0] d_pcreg,
    output reg [DATA_WIDTH-1:0] pc
);


    always @(posedge clock) begin
        if(reset) pc <= d_init;
        else if(wen) begin 
            pc <= d_pcreg;

        end
    end

`ifdef ysyx_26060173_SIMULATION
`ifdef CONFIG_TRACE
import "DPI-C" function void cpu_get_pc(input int pc);
always @(posedge clock or posedge reset) begin
    if(reset) cpu_get_pc(d_init);
    else if(wen) begin
        cpu_get_pc(pc);
    end
    // $display("wen:%x",wen);
end    
`endif
`endif

`ifdef ysyx_26060173_SIMULATION
`ifdef CONFIG_DIFFTEST
import "DPI-C" function void difftest_step(input int pc, input int npc, input byte reset, input byte clock, input byte wen); 
always @(*) begin
    difftest_step(pc, d_pcreg, {7'b0, reset}, {7'b0, clock}, {7'b0, wen});
end
`endif
`endif

endmodule 
