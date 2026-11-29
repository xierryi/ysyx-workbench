module ysyx_26060173_Xbar(
    /* From Arbiter */
    input [31:0] araddr,    // -+
    input arvalid,          // AR   
    output arready,         // -+

    output [31:0] rdata,   // -+
    // output rresp,        //  |
    output rvalid,         //  R
    input rready,          // -+  

    input [31:0] awaddr,    // -+
    input awvalid,         // AW
    output awready,          // -+

    input [31:0] wdata,     // -+
    input [1:0] wlen,       //  |
    input wvalid,           //  W
    output wready,          // -+   

    // input bresp,            // -+
    // input bvalid,           //  B
    // output bready,          // -+

    /* To MEM */
    output [31:0] mem_araddr,    // -+
    output        mem_arvalid,   // AR   
    input         mem_arready,   // -+

    input  [31:0] mem_rdata,     // -+
    // input       mem_rresp,    //  |
    input         mem_rvalid,    //  R
    output        mem_rready,    // -+  

    output [31:0] mem_awaddr,    // -+
    output        mem_awvalid,   // AW
    input         mem_awready,   // -+

    output [31:0] mem_wdata,     // -+
    output [1:0]  mem_wlen,      //  |
    output        mem_wvalid,    //  W
    input         mem_wready,    // -+   

    // output       mem_bresp,    // -+
    // output       mem_bvalid,   //  B
    // input        mem_bready,   // -+ 

    /* To UART */
    output [31:0] uart_awaddr,    // -+
    output        uart_awvalid,   // AW
    input         uart_awready,   // -+

    output [31:0] uart_wdata,     // -+
    output [1:0]  uart_wlen,      //  |
    output        uart_wvalid,    //  W
    input         uart_wready,    // -+   

    /* To CLINT */
    output [31:0] clint_araddr,    // -+
    output        clint_arvalid,   // AR   
    input         clint_arready,   // -+

    input  [31:0] clint_rdata,     // -+
    // input       clint_rresp,    //  |
    input         clint_rvalid,    //  R
    output        clint_rready    // -+  
);

wire [1:0] device;

parameter mem = 2'b00;
parameter uart = 2'b01;
parameter clint = 2'b10;
parameter fault = 2'b11;

ysyx_26060173_MuxKeyWithDefault #(3,1,2) deviceMUX(
    .key(1'b1), .out(device), .default_out(fault), .lut({
        (araddr >= 32'h80000000 && araddr < 32'ha0000000) | (awaddr >= 32'h80000000 && awaddr < 32'ha0000000), mem,
        awaddr == 32'ha0000000, uart,
        araddr == 32'h10000048 || araddr == 32'h1000004c, clint
    })
);

wire mem_en, uart_en, clint_en;
assign mem_en = (device == mem);
assign uart_en = (device == uart);
assign clint_en = (device == clint);

// channel switch
assign mem_araddr = araddr;
assign clint_araddr = araddr;
assign mem_arvalid = arvalid & mem_en;
assign clint_arvalid = arvalid & clint_en;
assign arready = mem_arready | clint_arready ;

assign rdata = mem_rdata | clint_rdata;
assign rvalid = mem_rvalid | clint_rvalid;
assign mem_rready = rready;
assign clint_rready = rready;

assign mem_awaddr = awaddr; 
assign uart_awaddr = awaddr; 
assign mem_awvalid = awvalid & mem_en;
assign uart_awvalid = awvalid & uart_en;
assign awready = mem_awready | uart_awready;

assign mem_wdata = wdata;
assign uart_wdata = wdata;
assign mem_wlen = wlen;
assign uart_wlen = wlen;
assign mem_wvalid = wvalid & mem_en;
assign uart_wvalid = wvalid & uart_en;
assign wready = mem_wready | uart_wready;


endmodule
