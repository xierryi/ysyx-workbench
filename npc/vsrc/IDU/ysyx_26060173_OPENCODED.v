`include "ysyx_26060173_opcode_defs.vh"


module ysyx_26060173_OPENCODED #(ENCODED_LEN = 4, NR_OPCODE = 9)(
    input [31:0] inst,
    output [ENCODED_LEN-1:0] op_encoded
);

wire [6:0] funct7;
wire [2:0] funct3;
wire [6:0] opcode;

assign funct7 = inst[31:25];
assign funct3 = inst[14:12];
assign opcode = inst[6:0];

// assign op_encoded = {ENCODED_LEN{(inst[31:25] == 7'b0000000) && (inst[14:12] == 3'b000) && (inst[6:0] == 7'b0110011)}}  & add_encoded
                //   | {ENCODED_LEN{                               (inst[14:12] == 3'b000) && (inst[6:0] == 7'b0010011)}}  & addi_encoded
//                   | {ENCODED_LEN{                                                          (inst[6:0] == 7'b0110111)}}  & lui_encoded
//                   | {ENCODED_LEN{                               (inst[14:12] == 3'b010) && (inst[6:0] == 7'b0000011)}}  & lw_encoded
//                   | {ENCODED_LEN{                               (inst[14:12] == 3'b100) && (inst[6:0] == 7'b0000011)}}  & lbu_encoded
//                   | {ENCODED_LEN{                               (inst[14:12] == 3'b010) && (inst[6:0] == 7'b0100011)}}  & sw_encoded
//                   | {ENCODED_LEN{                               (inst[14:12] == 3'b000) && (inst[6:0] == 7'b0100011)}}  & sb_encoded
//                   | {ENCODED_LEN{                               (inst[14:12] == 3'b000) && (inst[6:0] == 7'b1100111)}}  & jalr_encoded
//                   | {ENCODED_LEN{(inst == 32'b100000000000001110011)}}                                                  & ebreak_encoded;

ysyx_26060173_MuxKey #(NR_OPCODE, 1, ENCODED_LEN) u0 (
   .key(1'b1), .out(op_encoded), .lut({
        (funct7 == 7'b0000000) && (funct3 == 3'b000) && (opcode == 7'b0110011), add_encoded     ,

                                  (funct3 == 3'b000) && (opcode == 7'b0010011), addi_encoded    ,
                                  (funct3 == 3'b010) && (opcode == 7'b0000011), lw_encoded      ,
                                  (funct3 == 3'b100) && (opcode == 7'b0000011), lbu_encoded     ,
                                  (funct3 == 3'b010) && (opcode == 7'b0100011), sw_encoded      ,
                                  (funct3 == 3'b000) && (opcode == 7'b0100011), sb_encoded      ,
                                  (funct3 == 3'b000) && (opcode == 7'b1100111), jalr_encoded    ,
                                                        (opcode == 7'b0110111), lui_encoded     ,

        (inst == 32'b100000000000001110011)                                   , ebreak_encoded  
   }) 
);

endmodule
