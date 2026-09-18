`include "ysyx_26060173_optype_defs.vh"

module ysyx_26060173_OPENTYPE_ENCODED #(ENCODED_LEN = 4)(
    input [ENCODED_LEN-1:0] op_encoded,
    output [2:0] op_type   
);

    assign op_type = R_type & {3{(op_encoded == add_encoded )}} 
                | I_type & {3{(op_encoded == addi_encoded) 
                            | (op_encoded == jalr_encoded) 
                            | (op_encoded == lw_encoded) 
                            | (op_encoded == lbu_encoded) 
                            }}
                | S_type & {3{(op_encoded == sw_encoded) 
                            | (op_encoded == sb_encoded)
                            }}
                | U_type & {3{(op_encoded == lui_encoded)}} 
                ;

endmodule
