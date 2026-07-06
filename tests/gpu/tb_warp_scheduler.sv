`timescale 1ns/1ps

module tb_warp_scheduler;

    //------------------------------------------------------------
    // Parameters
    //------------------------------------------------------------

    localparam NUM_WARPS = 4;
    localparam WARP_ID_WIDTH = 2;

    //------------------------------------------------------------
    // Signals
    //------------------------------------------------------------

    logic clk;
    logic rst;
    logic schedule_enable;

    logic [WARP_ID_WIDTH-1:0] current_warp;

    //------------------------------------------------------------
    // DUT
    //------------------------------------------------------------

    warp_scheduler #(

        .NUM_WARPS(NUM_WARPS),
        .WARP_ID_WIDTH(WARP_ID_WIDTH)

    ) dut (

        .clk(clk),
        .rst(rst),
        .schedule_enable(schedule_enable),
        .current_warp(current_warp)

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
        $display(" Warp Scheduler Test");
        $display("----------------------------------------");

        rst = 1;
        schedule_enable = 0;

        repeat(2) @(posedge clk);

        rst = 0;

        //--------------------------------------------------------
        // Verify Reset
        //--------------------------------------------------------

        assert(current_warp == 2'd0)
            else $fatal("Reset failed");

        $display("PASS : Reset");

        //--------------------------------------------------------
        // Warp 1
        //--------------------------------------------------------

        schedule_enable = 1;

        @(posedge clk);

        assert(current_warp == 2'd1)
            else $fatal("Expected Warp 1");

        //--------------------------------------------------------
        // Warp 2
        //--------------------------------------------------------

        @(posedge clk);

        assert(current_warp == 2'd2)
            else $fatal("Expected Warp 2");

        //--------------------------------------------------------
        // Warp 3
        //--------------------------------------------------------

        @(posedge clk);

        assert(current_warp == 2'd3)
            else $fatal("Expected Warp 3");

        //--------------------------------------------------------
        // Wrap to Warp 0
        //--------------------------------------------------------

        @(posedge clk);

        assert(current_warp == 2'd0)
            else $fatal("Wrap failed");

        $display("PASS : Round Robin");

        //--------------------------------------------------------
        // Disable Scheduling
        //--------------------------------------------------------

        schedule_enable = 0;

        @(posedge clk);

        assert(current_warp == 2'd0)
            else $fatal("Scheduler advanced when disabled");

        $display("PASS : Enable Control");

        //--------------------------------------------------------
        // Finish
        //--------------------------------------------------------

        $display("----------------------------------------");
        $display("All Warp Scheduler Tests Passed");
        $display("----------------------------------------");

        $finish;

    end

endmodule
