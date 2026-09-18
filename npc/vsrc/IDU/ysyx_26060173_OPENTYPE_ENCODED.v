`include "ysyx_26060173_optype_defs.vh"
`include "ysyx_26060173_opcode_defs.vh"

module ysyx_26060173_OPENTYPE_ENCODED #(ENCODED_LEN = 4, NR_OP_HASTYPE = 8)(
    input [ENCODED_LEN-1:0] op_encoded,
    output [2:0] op_type   
);

ysyx_26060173_MuxKeyWithDefault #(NR_OP_HASTYPE,ENCODED_LEN, 3) u0 (
    .out(op_type), .key(op_encoded), .default_out(3'b111),
    .lut({
        add_encoded,  R_type,
        addi_encoded, I_type,
        jalr_encoded, I_type,
        lw_encoded,   I_type,
        lbu_encoded,  I_type,

        sw_encoded,   S_type,
        sb_encoded,   S_type,

        lui_encoded,  U_type
    })
);
    // assign op_type = R_type & {3{(op_encoded == add_encoded )}} 
    //             | I_type & {3{(op_encoded == addi_encoded) 
    //                         | (op_encoded == jalr_encoded) 
    //                         | (op_encoded == lw_encoded) 
    //                         | (op_encoded == lbu_encoded) 
    //                         }}
    //             | S_type & {3{(op_encoded == sw_encoded) 
    //                         | (op_encoded == sb_encoded)
    //                         }}
    //             | U_type & {3{(op_encoded == lui_encoded)}} 
    //             ;

endmodule
