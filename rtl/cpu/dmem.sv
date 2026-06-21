`timescale 1ns/1ps

module dmem(

    input  logic        clk,

    input  logic [31:0] addr,
    input  logic [31:0] write_data,

    input  logic        mem_write,

    output logic [31:0] read_data
);

logic [31:0] mem [0:255];

initial begin
    integer i;

    for(i = 0; i < 256; i = i + 1)
        mem[i] = 32'd0;

    // Example data
    mem[0] = 32'd100;
    mem[1] = 32'd200;
end

// Read Port

assign read_data = mem[addr[9:2]];

// Write Port

always_ff @(posedge clk)
begin
    if(mem_write)
        mem[addr[9:2]] <= write_data;
end

endmodule
