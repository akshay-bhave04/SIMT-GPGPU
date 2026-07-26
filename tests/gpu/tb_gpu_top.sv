`timescale 1ns/1ps

module tb_gpu_top;

    parameter LANES         = 8;
    parameter WIDTH         = 32;
    parameter NUM_REGS      = 8;
    parameter NUM_WARPS     = 4;
    parameter WARP_ID_WIDTH = 2;

    //------------------------------------------------------------
    // Clock / Reset
    //------------------------------------------------------------

    logic clk;
    logic rst;

    //------------------------------------------------------------
    // Scheduler
    //------------------------------------------------------------

    logic schedule_enable;

    //------------------------------------------------------------
    // Context Programming Interface
    //------------------------------------------------------------

    logic                     ctx_write_enable;
    logic [WARP_ID_WIDTH-1:0] ctx_write_warp;

    logic                     ctx_valid;
    logic                     ctx_halted;
    logic [31:0]              ctx_pc;
    logic [LANES-1:0]         ctx_active_mask;

    //------------------------------------------------------------
    // Vector Init
    //------------------------------------------------------------

    logic start;

    logic we_init;
    logic [$clog2(NUM_REGS)-1:0] init_addr;
    logic [LANES*WIDTH-1:0] init_data;

    //------------------------------------------------------------
    // Debug
    //------------------------------------------------------------

    logic [WARP_ID_WIDTH-1:0] active_warp;

    logic [31:0] current_pc;
    logic [31:0] instruction;

    logic [LANES*WIDTH-1:0] debug_v0;
    logic [LANES*WIDTH-1:0] debug_v1;
    logic [LANES*WIDTH-1:0] debug_v2;
    logic [LANES*WIDTH-1:0] debug_v3;

    //------------------------------------------------------------
    // DUT
    //------------------------------------------------------------

    gpu_top #(
        .LANES(LANES),
        .WIDTH(WIDTH),
        .NUM_REGS(NUM_REGS),
        .NUM_WARPS(NUM_WARPS),
        .WARP_ID_WIDTH(WARP_ID_WIDTH)
    ) dut (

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

    //------------------------------------------------------------
    // Clock
    //------------------------------------------------------------

    initial begin
        clk = 0;
        forever #5 clk = ~clk;
    end

    //------------------------------------------------------------
    // Test
    //------------------------------------------------------------

    initial begin

        $display("----------------------------------------");
        $display(" GPU TOP Integration Test");
        $display("----------------------------------------");

        rst = 1;

        schedule_enable = 0;

        ctx_write_enable = 0;
        ctx_write_warp   = 0;

        ctx_valid        = 0;
        ctx_halted       = 0;
        ctx_pc           = 0;
        ctx_active_mask  = 0;

        start    = 1;

        we_init  = 0;
        init_addr= 0;
        init_data= '0;

        repeat(2) @(posedge clk);

        rst = 0;

        //--------------------------------------------------------
        // Program Warp 0
        //--------------------------------------------------------

        ctx_write_enable = 1;
        ctx_write_warp   = 0;

        ctx_valid       = 1;
        ctx_halted      = 0;
        ctx_pc          = 32'h00000000;
        ctx_active_mask = 8'b11111111;

        @(posedge clk);

        //--------------------------------------------------------
        // Program Warp 1
        //--------------------------------------------------------

        ctx_write_warp   = 1;

        ctx_valid       = 1;
        ctx_halted      = 0;
        ctx_pc          = 32'h00000040;
        ctx_active_mask = 8'b11110000;

        @(posedge clk);

        ctx_write_enable = 0;

        //--------------------------------------------------------
        // Warp 0
        //--------------------------------------------------------

        #1;

        assert(active_warp == 0)
            else $fatal("Scheduler should begin at Warp0");

        assert(current_pc == 32'h00000000)
            else $fatal("Warp0 PC incorrect");

        $display("PASS : Warp0 Selected");

        //--------------------------------------------------------
        // Warp 1
        //--------------------------------------------------------

        schedule_enable = 1;

        @(posedge clk);

        #1;

        assert(active_warp == 1)
            else $fatal("Scheduler failed to select Warp1");

        assert(current_pc == 32'h00000040)
            else $fatal("Warp1 PC incorrect");

        $display("PASS : Warp1 Selected");

        //--------------------------------------------------------
        // Warp 2
        //--------------------------------------------------------

        @(posedge clk);

        #1;

        assert(active_warp == 2)
            else $fatal("Scheduler failed Warp2");

        $display("PASS : Warp2 Selected");

        //--------------------------------------------------------
        // Warp 3
        //--------------------------------------------------------

        @(posedge clk);

        #1;

        assert(active_warp == 3)
            else $fatal("Scheduler failed Warp3");

        $display("PASS : Warp3 Selected");

        //--------------------------------------------------------
        // Back to Warp 0
        //--------------------------------------------------------

        @(posedge clk);

        #1;

        assert(active_warp == 0)
            else $fatal("Round Robin failed");

        assert(current_pc == 32'h00000000)
            else $fatal("Warp0 PC lost");

        $display("PASS : Round Robin");

        //--------------------------------------------------------

        $display("----------------------------------------");
        $display("GPU TOP Integration Test Passed");
        $display("----------------------------------------");

        $finish;

    end

endmodule
