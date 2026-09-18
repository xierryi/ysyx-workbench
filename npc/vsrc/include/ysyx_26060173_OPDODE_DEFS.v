`ifndef OPCODE_DEFS_VH
`define OPCODE_DEFS_VH

parameter add_encoded    = 4'b0000;
parameter addi_encoded   = 4'b0001;
parameter lui_encoded    = 4'b0010;
parameter lw_encoded     = 4'b0011;
parameter lbu_encoded    = 4'b0100;
parameter sw_encoded     = 4'b0101;
parameter sb_encoded     = 4'b0110;
parameter jalr_encoded   = 4'b0111;
parameter ebreak_encoded = 4'b1000;

`endif