`include "ysyx_26060173_opcode_defs.vh"


module ysyx_26060173_OPENCODED #(ENCODED_LEN = 4)(
    input [31:0] inst,
    output [ENCODED_LEN-1:0] op_encoded
);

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
