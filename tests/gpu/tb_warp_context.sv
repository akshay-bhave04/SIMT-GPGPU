`timescale 1ns/1ps

module tb_warp_context;

    //------------------------------------------------------------
    // Parameters
    //------------------------------------------------------------

    localparam NUM_LANES     = 8;
    localparam WARP_ID_WIDTH = 2;

    //------------------------------------------------------------
    // Clock & Reset
    //------------------------------------------------------------

    logic clk;
    logic rst;
    logic write_enable;

    //------------------------------------------------------------
    // Inputs to DUT
    //------------------------------------------------------------

    logic                        valid_in;
    logic                        halted_in;
    logic [WARP_ID_WIDTH-1:0]    warp_id_in;
    logic [31:0]                 pc_in;
    logic [NUM_LANES-1:0]        active_mask_in;

    //------------------------------------------------------------
    // Outputs from DUT
    //------------------------------------------------------------

    logic                        valid_out;
    logic                        halted_out;
    logic [WARP_ID_WIDTH-1:0]    warp_id_out;
    logic [31:0]                 pc_out;
    logic [NUM_LANES-1:0]        active_mask_out;

    //------------------------------------------------------------
    // DUT
    //------------------------------------------------------------

    warp_context #(
        .NUM_LANES(NUM_LANES),
        .WARP_ID_WIDTH(WARP_ID_WIDTH)
    ) dut (
        .clk(clk),
        .rst(rst),
        .write_enable(write_enable),

        .valid_in(valid_in),
        .halted_in(halted_in),
        .warp_id_in(warp_id_in),
        .pc_in(pc_in),
        .active_mask_in(active_mask_in),

        .valid_out(valid_out),
        .halted_out(halted_out),
        .warp_id_out(warp_id_out),
        .pc_out(pc_out),
        .active_mask_out(active_mask_out)
    );

    //------------------------------------------------------------
    // Clock Generation
    //------------------------------------------------------------

    initial begin
        clk = 0;
        forever #5 clk = ~clk;
    end

    //------------------------------------------------------------
    // Optional Waveform Dump
    //------------------------------------------------------------

    initial begin
        $dumpfile("warp_context.vcd");
        $dumpvars(0, tb_warp_context);
    end

    //------------------------------------------------------------
    // Test Sequence
    //------------------------------------------------------------

    initial begin

        $display("----------------------------------------");
        $display(" Warp Context Test");
        $display("----------------------------------------");

        //--------------------------------------------------------
        // Initialize
        //--------------------------------------------------------

        rst          = 1;
        write_enable = 0;

        valid_in       = 0;
        halted_in      = 0;
        warp_id_in     = 0;
        pc_in          = 0;
        active_mask_in = 0;

        repeat (2) @(posedge clk);

        rst = 0;

        //--------------------------------------------------------
        // Write Context
        //--------------------------------------------------------

        valid_in       = 1'b1;
        halted_in      = 1'b0;
        warp_id_in     = 2'd2;
        pc_in          = 32'h00001000;
        active_mask_in = 8'b11110000;

        write_enable = 1;

        @(posedge clk);

        write_enable = 0;

        @(posedge clk);

        //--------------------------------------------------------
        // Verify
        //--------------------------------------------------------

        assert(valid_out == 1'b1)
            else $fatal("VALID mismatch");

        assert(halted_out == 1'b0)
            else $fatal("HALTED mismatch");

        assert(warp_id_out == 2'd2)
            else $fatal("Warp ID mismatch");

        assert(pc_out == 32'h00001000)
            else $fatal("PC mismatch");

        assert(active_mask_out == 8'b11110000)
            else $fatal("Active Mask mismatch");

        $display("PASS : Write Test");

        //--------------------------------------------------------
        // Reset Test
        //--------------------------------------------------------

        rst = 1;

        @(posedge clk);

        rst = 0;

        @(posedge clk);

        assert(valid_out == 1'b0)
            else $fatal("Reset VALID failed");

        assert(halted_out == 1'b0)
            else $fatal("Reset HALTED failed");

        assert(warp_id_out == 2'd0)
            else $fatal("Reset Warp ID failed");

        assert(pc_out == 32'h00000000)
            else $fatal("Reset PC failed");

        assert(active_mask_out == 8'hFF)
            else $fatal("Reset Active Mask failed");

        $display("PASS : Reset Test");

        //--------------------------------------------------------
        // Done
        //--------------------------------------------------------

        $display("----------------------------------------");
        $display("All Warp Context Tests Passed");
        $display("----------------------------------------");

        $finish;

    end

endmodule
