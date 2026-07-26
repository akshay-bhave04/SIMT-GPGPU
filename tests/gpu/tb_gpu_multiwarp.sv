`timescale 1ns/1ps

module tb_gpu_multiwarp;

parameter LANES         = 8;
parameter WIDTH         = 32;
parameter NUM_REGS      = 8;
parameter NUM_WARPS     = 4;
parameter WARP_ID_WIDTH = 2;

logic clk;
logic rst;

logic schedule_enable;

logic ctx_write_enable;
logic [WARP_ID_WIDTH-1:0] ctx_write_warp;
logic ctx_valid;
logic ctx_halted;
logic [31:0] ctx_pc;
logic [LANES-1:0] ctx_active_mask;

logic start;

logic we_init;
logic [$clog2(NUM_REGS)-1:0] init_addr;
logic [LANES*WIDTH-1:0] init_data;

logic [WARP_ID_WIDTH-1:0] active_warp;
logic [31:0] current_pc;
logic [31:0] instruction;

logic [LANES*WIDTH-1:0] debug_v0;
logic [LANES*WIDTH-1:0] debug_v1;
logic [LANES*WIDTH-1:0] debug_v2;
logic [LANES*WIDTH-1:0] debug_v3;

logic [NUM_LANES*XLEN-1:0] warp0_v0;
logic [NUM_LANES*XLEN-1:0] warp1_v0;
logic [NUM_LANES*XLEN-1:0] warp2_v0;
logic [NUM_LANES*XLEN-1:0] warp3_v0;
gpu_top #(
    .LANES(LANES),
    .WIDTH(WIDTH),
    .NUM_REGS(NUM_REGS),
    .NUM_WARPS(NUM_WARPS),
    .WARP_ID_WIDTH(WARP_ID_WIDTH)
)
dut
(
    .clk(clk),
    .rst(rst),

    .schedule_enable(schedule_enable),

    .ctx_write_enable(ctx_write_enable),
    .ctx_write_warp(ctx_write_warp),
    .ctx_valid(ctx_valid),
    .ctx_halted(ctx_halted),
    .ctx_pc(ctx_pc),
    .ctx_active_mask(ctx_active_mask),

    .start(start),

    .we_init(we_init),
    .init_addr(init_addr),
    .init_data(init_data),

    .active_warp(active_warp),
    .current_pc(current_pc),
    .instruction(instruction),

    .debug_v0(debug_v0),
    .debug_v1(debug_v1),
    .debug_v2(debug_v2),
    .debug_v3(debug_v3)
);

////////////////////////////////////////////////////////

initial begin
    clk=0;
    forever #5 clk=~clk;
end

////////////////////////////////////////////////////////
task program_warp
(
    input [1:0] warp,
    input [31:0] pc
);

begin

    ctx_write_enable=1;

    ctx_write_warp=warp;
    ctx_valid=1;
    ctx_halted=0;
    ctx_pc=pc;
    ctx_active_mask=8'hFF;

    @(posedge clk);

    ctx_write_enable=0;

end

endtask

integer i;

initial begin
    for(i=0;i<NUM_LANES;i++) begin
        warp0_v0[i*XLEN +: XLEN] = 32'h11110000 + i;
        warp1_v0[i*XLEN +: XLEN] = 32'h22220000 + i;
        warp2_v0[i*XLEN +: XLEN] = 32'h33330000 + i;
        warp3_v0[i*XLEN +: XLEN] = 32'h44440000 + i;
    end
end
////////////////////////////////////////////////////////

initial begin
    $dumpfile("gpu_multiwarp.vcd");
    $dumpvars(0, tb_gpu_multiwarp);
end

////////////////////////////////////////////////////////

initial begin

$display("--------------------------------");
$display("Multi Warp Execution Test");
$display("--------------------------------");

rst=1;

schedule_enable=0;

ctx_write_enable=0;

ctx_write_warp=0;
ctx_valid=0;
ctx_halted=0;
ctx_pc=0;
ctx_active_mask=0;

start=1;

we_init=0;
init_addr=0;
init_data='0;

repeat(2) @(posedge clk);

rst=0;

////////////////////////////////////////////////////////

program_warp(0,32'h00000000);
program_warp(1,32'h00000040);
program_warp(2,32'h00000080);
program_warp(3,32'h000000C0);

////////////////////////////////////////////////////////
//--------------------------------------------------
// Initialize V0 differently for every warp
//--------------------------------------------------

for (int w = 0; w < NUM_WARPS; w++) begin

    @(posedge clk);

    // force dut.processor.warp_id = WARP_ID_WIDTH'(w); // w[WARP_ID_WIDTH-1:0] also works

    we_init   = 1'b1;
    init_addr = 0;

    case (w)
        0: init_data = warp0_v0;
        1: init_data = warp1_v0;
        2: init_data = warp2_v0;
        3: init_data = warp3_v0;
    endcase

end

@(posedge clk);

we_init = 0;

// release dut.processor.warp_id;
schedule_enable=1;

repeat(8)
begin

    @(posedge clk);

    #1;

    $display(
        "Warp=%0d  PC=%08h",
        active_warp,
        current_pc
    );

end

////////////////////////////////////////////////////////

//--------------------------------------------------
// Verify independent register banks
//--------------------------------------------------

assert(
dut.processor.reg_bank.WARP_RF[0].rf.regs[0] == warp0_v0
)
else
$fatal("Warp0 V0 corrupted");

assert(
dut.processor.reg_bank.WARP_RF[1].rf.regs[0] == warp1_v0
)
else
$fatal("Warp1 V0 corrupted");

assert(
dut.processor.reg_bank.WARP_RF[2].rf.regs[0] == warp2_v0
)
else
$fatal("Warp2 V0 corrupted");

assert(
dut.processor.reg_bank.WARP_RF[3].rf.regs[0] == warp3_v0
)
else
$fatal("Warp3 V0 corrupted");

// After two complete rounds:
//
// Warp0 : 0x0008
// Warp1 : 0x0048
// Warp2 : 0x0088
// Warp3 : 0x00C8
//

$display("--------------------------------");
$display("Register Bank Check");
$display("--------------------------------");

$display("Warp0 V0 = %h",
dut.processor.reg_bank.WARP_RF[0].rf.regs[0]);

$display("Warp1 V0 = %h",
dut.processor.reg_bank.WARP_RF[1].rf.regs[0]);

$display("Warp2 V0 = %h",
dut.processor.reg_bank.WARP_RF[2].rf.regs[0]);

$display("Warp3 V0 = %h",
dut.processor.reg_bank.WARP_RF[3].rf.regs[0]);

assert(dut.context_table.pc_mem[0]==32'h00000008)
    else $fatal("Warp0 PC incorrect");

assert(dut.context_table.pc_mem[1]==32'h00000048)
    else $fatal("Warp1 PC incorrect");

assert(dut.context_table.pc_mem[2]==32'h00000088)
    else $fatal("Warp2 PC incorrect");

assert(dut.context_table.pc_mem[3]==32'h000000C8)
    else $fatal("Warp3 PC incorrect");

$display("--------------------------------");
$display("PASS : Multi-Warp Context Switch");
$display("PASS : Independent Register Banks");
$display("--------------------------------");

$finish;

end

endmodule
