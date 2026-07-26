`timescale 1ns/1ps

module tb_warp_register_bank;


parameter LANES=8;
parameter WIDTH=32;
parameter NUM_REGS=32;


logic clk;


logic [1:0] warp_id;

logic [4:0] rs1;
logic [4:0] rs2;
logic [4:0] rd;

logic we;

logic [LANES*WIDTH-1:0] rd_data;

logic [LANES*WIDTH-1:0] rs1_data;
logic [LANES*WIDTH-1:0] rs2_data;


warp_register_bank dut
(
    .clk(clk),

    .warp_id(warp_id),

    .rs1(rs1),
    .rs2(rs2),

    .rd(rd),
    .we(we),

    .rd_data(rd_data),

    .rs1_data(rs1_data),
    .rs2_data(rs2_data)
);



always #5 clk = ~clk;


initial begin

clk=0;

warp_id=0;
rs1=1;
rs2=0;

rd=1;
we=0;
rd_data='0;


#10;


// Write warp0 register1

rd_data = 256'hAAAA;

we=1;

#10;

we=0;


// Switch warp1

warp_id=1;

#10;


if(rs1_data != 0)
begin
    $display("FAIL: Warp isolation broken");
    $finish;
end


// Write warp1

rd_data=256'hBBBB;

we=1;

#10;

we=0;


// Return warp0

warp_id=0;

#10;


if(rs1_data == 256'hAAAA)
    $display("PASS: Warp Register Isolation");
else
    $display("FAIL");


$finish;

end


endmodule
