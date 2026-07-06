`timescale 1ns/1ps

module tb_warp_context_table;

    //------------------------------------------------------------
    // Parameters
    //------------------------------------------------------------

    localparam NUM_WARPS      = 4;
    localparam NUM_LANES       = 8;
    localparam WARP_ID_WIDTH   = 2;

    //------------------------------------------------------------
    // Clock / Reset
    //------------------------------------------------------------

    logic clk;
    logic rst;

    //------------------------------------------------------------
    // Read Port
    //------------------------------------------------------------

    logic [WARP_ID_WIDTH-1:0] read_warp_id;

    logic                     valid_out;
    logic                     halted_out;
    logic [31:0]              pc_out;
    logic [NUM_LANES-1:0]     active_mask_out;

    //------------------------------------------------------------
    // Write Port
    //------------------------------------------------------------

    logic                     write_enable;
    logic [WARP_ID_WIDTH-1:0] write_warp_id;

    logic                     valid_in;
    logic                     halted_in;
    logic [31:0]              pc_in;
    logic [NUM_LANES-1:0]     active_mask_in;

    //------------------------------------------------------------
    // DUT
    //------------------------------------------------------------

    warp_context_table #(

        .NUM_WARPS(NUM_WARPS),
        .NUM_LANES(NUM_LANES),
        .WARP_ID_WIDTH(WARP_ID_WIDTH)

    ) dut (

        .clk(clk),
        .rst(rst),

        .read_warp_id(read_warp_id),

        .valid_out(valid_out),
        .halted_out(halted_out),
        .pc_out(pc_out),
        .active_mask_out(active_mask_out),

        .write_enable(write_enable),
        .write_warp_id(write_warp_id),

        .valid_in(valid_in),
        .halted_in(halted_in),
        .pc_in(pc_in),
        .active_mask_in(active_mask_in)

    );

    //------------------------------------------------------------
    // Clock
    //------------------------------------------------------------

    initial begin
        clk = 0;
        forever #5 clk = ~clk;
    end

    //------------------------------------------------------------
    // Waveform
    //------------------------------------------------------------

    initial begin
        $dumpfile("warp_context_table.vcd");
        $dumpvars(0, tb_warp_context_table);
    end

    //------------------------------------------------------------
    // Test
    //------------------------------------------------------------

    initial begin

        $display("----------------------------------------");
        $display(" Warp Context Table Test");
        $display("----------------------------------------");

        rst           = 1;
        write_enable  = 0;

        read_warp_id  = 0;
        write_warp_id = 0;

        valid_in       = 0;
        halted_in      = 0;
        pc_in          = 0;
        active_mask_in = 0;

        //--------------------------------------------------------
        // Reset
        //--------------------------------------------------------

        repeat (2) @(posedge clk);

        rst = 0;

        //--------------------------------------------------------
        // Verify reset for all warps
        //--------------------------------------------------------
	
	// logic [WARP_ID_WIDTH-1:0] i;

        for (int i = 0; i < NUM_WARPS; i++) begin

            read_warp_id = i[1:0];

            #1;

            assert(valid_out == 0)
                else $fatal("Reset VALID failed for warp %0d", i);

            assert(halted_out == 0)
                else $fatal("Reset HALTED failed");

            assert(pc_out == 32'h0)
                else $fatal("Reset PC failed");

            assert(active_mask_out == 8'hFF)
                else $fatal("Reset MASK failed");

        end

        $display("PASS : Reset Test");

        //--------------------------------------------------------
        // Write Warp 0
        //--------------------------------------------------------

        write_enable  = 1;
        write_warp_id = 0;

        valid_in       = 1;
        halted_in      = 0;
        pc_in          = 32'h1000;
        active_mask_in = 8'b11110000;

        @(posedge clk);

        write_enable = 0;

        read_warp_id = 0;

        #1;

        assert(valid_out == 1);
        assert(pc_out == 32'h1000);
        assert(active_mask_out == 8'b11110000);

        $display("PASS : Warp 0 Write");

        //--------------------------------------------------------
        // Write Warp 2
        //--------------------------------------------------------

        write_enable  = 1;
        write_warp_id = 2;

        valid_in       = 1;
        halted_in      = 1;
        pc_in          = 32'h2000;
        active_mask_in = 8'b00001111;

        @(posedge clk);

        write_enable = 0;

        read_warp_id = 2;

        #1;

        assert(valid_out == 1);
        assert(halted_out == 1);
        assert(pc_out == 32'h2000);
        assert(active_mask_out == 8'b00001111);

        $display("PASS : Warp 2 Write");

        //--------------------------------------------------------
        // Verify Warp Isolation
        //--------------------------------------------------------

        read_warp_id = 0;

        #1;

        assert(pc_out == 32'h1000);
        assert(active_mask_out == 8'b11110000);

        $display("PASS : Warp Isolation");

        //--------------------------------------------------------
        // Overwrite Warp 2
        //--------------------------------------------------------

        write_enable  = 1;
        write_warp_id = 2;

        valid_in       = 1;
        halted_in      = 0;
        pc_in          = 32'h3000;
        active_mask_in = 8'b10101010;

        @(posedge clk);

        write_enable = 0;

        read_warp_id = 2;

        #1;

        assert(pc_out == 32'h3000);
        assert(halted_out == 0);
        assert(active_mask_out == 8'b10101010);

        $display("PASS : Warp Overwrite");

        //--------------------------------------------------------
        // Done
        //--------------------------------------------------------

        $display("----------------------------------------");
        $display("All Warp Context Table Tests Passed");
        $display("----------------------------------------");

        $finish;

    end

endmodule
