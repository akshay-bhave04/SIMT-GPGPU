`timescale 1ns/1ps

module tb_active_thread_mask;

    //------------------------------------------------------------
    // Parameters
    //------------------------------------------------------------

    localparam NUM_LANES  = 8;
    localparam DATA_WIDTH = 32;

    //------------------------------------------------------------
    // Signals
    //------------------------------------------------------------

    logic [NUM_LANES-1:0] active_mask;

    logic [NUM_LANES-1:0][DATA_WIDTH-1:0] new_data;
    logic [NUM_LANES-1:0][DATA_WIDTH-1:0] old_data;
    logic [NUM_LANES-1:0][DATA_WIDTH-1:0] masked_data;

    integer i;

    //------------------------------------------------------------
    // DUT
    //------------------------------------------------------------

    active_thread_mask #(

        .NUM_LANES(NUM_LANES),
        .DATA_WIDTH(DATA_WIDTH)

    ) dut (

        .active_mask(active_mask),

        .new_data(new_data),
        .old_data(old_data),

        .masked_data(masked_data)

    );

    //------------------------------------------------------------
    // Test
    //------------------------------------------------------------

    initial begin

        $display("----------------------------------------");
        $display(" Active Thread Mask Test");
        $display("----------------------------------------");

        //--------------------------------------------------------
        // Initialize
        //--------------------------------------------------------

        for (i = 0; i < NUM_LANES; i = i + 1) begin

            new_data[i] = i + 100;
            old_data[i] = i;

        end

        //--------------------------------------------------------
        // Test 1 : All Active
        //--------------------------------------------------------

        active_mask = 8'b11111111;

        #1;

        for (i = 0; i < NUM_LANES; i++) begin
            assert(masked_data[i] == new_data[i])
                else $fatal("All-active failed at lane %0d", i);
        end

        $display("PASS : All Active");

        //--------------------------------------------------------
        // Test 2 : None Active
        //--------------------------------------------------------

        active_mask = 8'b00000000;

        #1;

        for (i = 0; i < NUM_LANES; i++) begin
            assert(masked_data[i] == old_data[i])
                else $fatal("None-active failed at lane %0d", i);
        end

        $display("PASS : None Active");

        //--------------------------------------------------------
	// Test 3 : Upper Half
	//--------------------------------------------------------

	active_mask = 8'b11110000;

	#1;

	for (i = 0; i < NUM_LANES; i++) begin

	    if (active_mask[i]) begin

	        if (masked_data[i] != new_data[i])
	            $fatal("Upper Half failed at lane %0d", i);

	    end
	    else begin

	        if (masked_data[i] != old_data[i])
	            $fatal("Upper Half failed at lane %0d", i);

	    end

	end

	$display("PASS : Upper Half");

        //--------------------------------------------------------
	// Test 4 : Alternating
	//--------------------------------------------------------

	active_mask = 8'b10101010;

	#1;

	for (i = 0; i < NUM_LANES; i++) begin

	    if (active_mask[i]) begin

	        if (masked_data[i] != new_data[i])
	            $fatal("Alternating failed at lane %0d", i);

	    end
	    else begin

	        if (masked_data[i] != old_data[i])
	            $fatal("Alternating failed at lane %0d", i);

	    end

	end

	$display("PASS : Alternating");

        //--------------------------------------------------------
        // Finish
        //--------------------------------------------------------

        $display("----------------------------------------");
        $display("All Active Thread Mask Tests Passed");
        $display("----------------------------------------");

        $finish;

    end

endmodule
