`timescale 1ns/1ps

import gpu_pkg::*;

module tb_warp_context;

    logic clk;
    logic rst;
    logic write_enable;

    warp_context_t context_in;
    warp_context_t context_out;

    //------------------------------------------------------------
    // DUT
    //------------------------------------------------------------

    warp_context dut (

        .clk(clk),
        .rst(rst),
        .write_enable(write_enable),
        .context_in(context_in),
        .context_out(context_out)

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
        $display(" Warp Context Test");
        $display("----------------------------------------");

        rst = 1;
        write_enable = 0;
        context_in = '0;

        repeat (2) @(posedge clk);

        rst = 0;

        //--------------------------------------------------------
        // Test Write
        //--------------------------------------------------------

        context_in.valid       = 1'b1;
        context_in.halted      = 1'b0;
        context_in.warp_id     = 2'd2;
        context_in.pc          = 32'h00001000;
        context_in.active_mask = 8'b11110000;

        write_enable = 1;

        @(posedge clk);

        write_enable = 0;

        @(posedge clk);

        //--------------------------------------------------------
        // Verify
        //--------------------------------------------------------

        assert(context_out.valid == 1'b1)
            else $fatal("VALID mismatch");

        assert(context_out.halted == 1'b0)
            else $fatal("HALTED mismatch");

        assert(context_out.warp_id == 2'd2)
            else $fatal("Warp ID mismatch");

        assert(context_out.pc == 32'h00001000)
            else $fatal("PC mismatch");

        assert(context_out.active_mask == 8'b11110000)
            else $fatal("Mask mismatch");

        $display("PASS : Write Test");

        //--------------------------------------------------------
        // Test Reset
        //--------------------------------------------------------

        rst = 1;

        @(posedge clk);

        rst = 0;

        @(posedge clk);

        assert(context_out.valid == 1'b0)
            else $fatal("Reset VALID failed");

        assert(context_out.pc == 32'h0)
            else $fatal("Reset PC failed");

        assert(context_out.active_mask == 8'hFF)
            else $fatal("Reset MASK failed");

        $display("PASS : Reset Test");

        $display("----------------------------------------");
        $display("All Warp Context Tests Passed");
        $display("----------------------------------------");

        $finish;

    end

endmodule
