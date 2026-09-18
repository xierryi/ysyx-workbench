`include "ysyx_26060173_opcoded_defs.vh"

module ysyx_26060173_OPENCODED #(ENCODED_LEN = 4)(
    input [31:0] inst,
    output [ENCODED_LEN-1:0] op_encoded
);

    // parameter add_encoded  = 4'b0000;
    // parameter addi_encoded = 4'b0001;
    // parameter lui_encoded  = 4'b0010;
    // parameter lw_encoded   = 4'b0011;
    // parameter lbu_encoded  = 4'b0100;
    // parameter sw_encoded   = 4'b0101;
    // parameter sb_encoded   = 4'b0110;
    // parameter jalr_encoded = 4'b0111;
    // parameter ebreak_encoded = 4'b1000;

    assign op_encoded = {4{(inst[31:25] == 7'b0000000) && (inst[14:12] == 3'b000) && (inst[6:0] == 7'b0110011)}}  & add_encoded
                    | {4{                               (inst[14:12] == 3'b000) && (inst[6:0] == 7'b0010011)}}  & addi_encoded
                    | {4{                                                          (inst[6:0] == 7'b0110111)}}  & lui_encoded
                    | {4{                               (inst[14:12] == 3'b010) && (inst[6:0] == 7'b0000011)}}  & lw_encoded
                    | {4{                               (inst[14:12] == 3'b100) && (inst[6:0] == 7'b0000011)}}  & lbu_encoded
                    | {4{                               (inst[14:12] == 3'b010) && (inst[6:0] == 7'b0100011)}}  & sw_encoded
                    | {4{                               (inst[14:12] == 3'b000) && (inst[6:0] == 7'b0100011)}}  & sb_encoded
                    | {4{                               (inst[14:12] == 3'b000) && (inst[6:0] == 7'b1100111)}}  & jalr_encoded
                    | {4{(inst == 32'b100000000000001110011)}}                                                  & ebreak_encoded;

endmodule
