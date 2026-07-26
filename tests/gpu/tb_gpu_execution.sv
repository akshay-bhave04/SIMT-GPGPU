`timescale 1ns/1ps

module tb_gpu_execution;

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

gpu_top #(
    .LANES(LANES),
    .WIDTH(WIDTH),
    .NUM_REGS(NUM_REGS),
    .NUM_WARPS(NUM_WARPS),
    .WARP_ID_WIDTH(WARP_ID_WIDTH)
)
dut(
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

///////////////////////////////////////////////////////

always #5 clk = ~clk;

///////////////////////////////////////////////////////

task program_warp(
    input [1:0] warp,
    input [31:0] pc
);
begin
    ctx_write_enable = 1;
    ctx_write_warp   = warp;
    ctx_valid        = 1;
    ctx_halted       = 0;
    ctx_pc           = pc;
    ctx_active_mask  = 8'hFF;

    @(posedge clk);

    ctx_write_enable = 0;
end
endtask

///////////////////////////////////////////////////////

task init_reg(
    input [1:0] warp,
    input [$clog2(NUM_REGS)-1:0] regid,
    input [LANES*WIDTH-1:0] value
);
begin

    force dut.processor.warp_id = warp;

    we_init   = 1;
    init_addr = regid;
    init_data = value;

    @(posedge clk);

    we_init = 0;

    release dut.processor.warp_id;

end
endtask

///////////////////////////////////////////////////////

integer i;

logic [LANES*WIDTH-1:0] warp0_v1;
logic [LANES*WIDTH-1:0] warp0_v2;

logic [LANES*WIDTH-1:0] warp1_v1;
logic [LANES*WIDTH-1:0] warp1_v2;

initial begin

    for(i=0;i<LANES;i++) begin

        warp0_v1[i*32 +:32] = i;
        warp0_v2[i*32 +:32] = i+10;

        warp1_v1[i*32 +:32] = i+100;
        warp1_v2[i*32 +:32] = i+200;

    end

end

///////////////////////////////////////////////////////

initial begin

    clk = 0;
    rst = 1;

    schedule_enable = 0;

    ctx_write_enable = 0;

    start = 1;

    we_init = 0;

    repeat(2)
        @(posedge clk);

    rst = 0;

    //----------------------------------------
    // Program both warps
    //----------------------------------------

    program_warp(0,32'h0);
    program_warp(1,32'h0);

    //----------------------------------------
    // Initialize registers
    //----------------------------------------

    init_reg(0,1,warp0_v1);
    init_reg(0,2,warp0_v2);

    init_reg(1,1,warp1_v1);
    init_reg(1,2,warp1_v2);

    //----------------------------------------
    // Run scheduler
    //----------------------------------------

    schedule_enable = 1;

    repeat(8)
        @(posedge clk);

    //----------------------------------------
    // Display results
    //----------------------------------------

    $display("--------------------------------");
    $display("Warp0 V3 = %h",
        dut.processor.reg_bank.WARP_RF[0].rf.regs[3]);

    $display("Warp1 V3 = %h",
        dut.processor.reg_bank.WARP_RF[1].rf.regs[3]);

    $display("--------------------------------");

    //----------------------------------------
    // Simple independence check
    //----------------------------------------

    assert(
        dut.processor.reg_bank.WARP_RF[0].rf.regs[3]
        !=
        dut.processor.reg_bank.WARP_RF[1].rf.regs[3]
    );

    $display("--------------------------------");
    $display("PASS : Independent Warp Execution");
    $display("--------------------------------");

    $finish;

end

endmodule
