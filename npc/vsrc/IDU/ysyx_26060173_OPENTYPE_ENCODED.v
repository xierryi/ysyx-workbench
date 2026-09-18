`include "ysyx_26060173_optype_defs.vh"

module ysyx_26060173_OPENTYPE_ENCODED #(ENCODED_LEN = 4)(
    input [31:0] inst,
    input [ENCODED_LEN-1:0] op_encoded,
    output [2:0] op_type   
);

endmodule
