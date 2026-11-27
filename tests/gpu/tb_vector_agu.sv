`timescale 1ns/1ps

module tb_vector_agu;

    parameter LANES = 8;
    parameter ADDR_WIDTH = 32;

    logic [LANES*ADDR_WIDTH-1:0] base_addr;
    logic signed [ADDR_WIDTH-1:0] immediate;
    logic [LANES-1:0] active_mask;

    logic [LANES*ADDR_WIDTH-1:0] lane_addr;
    logic [LANES-1:0] lane_valid;

    vector_agu #(
        .LANES(LANES),
        .ADDR_WIDTH(ADDR_WIDTH)
    ) dut (
        .base_addr(base_addr),
        .immediate(immediate),
        .active_mask(active_mask),
        .lane_addr(lane_addr),
        .lane_valid(lane_valid)
    );

    initial begin
        base_addr = '0;
        immediate = 0;
        active_mask = '0;

        // Initialize each lane with a different address.
        for (int i = 0; i < LANES; i++) begin
            base_addr[i*ADDR_WIDTH +: ADDR_WIDTH] =
                32'h00001000 + (i * 4);
        end

        // Test positive offset.
        immediate = 32'sd16;
        active_mask = 8'b11111111;

        #1;

        for (int i = 0; i < LANES; i++) begin
            assert(
                lane_addr[i*ADDR_WIDTH +: ADDR_WIDTH]
                == 32'h00001010 + (i * 4)
            )
            else $fatal(1, "Positive offset failed at lane %0d", i);
        end

        assert(lane_valid == 8'b11111111)
            else $fatal(1, "Active mask failed");

        // Test negative offset.
        immediate = -32'sd8;
        #1;

        for (int i = 0; i < LANES; i++) begin
            assert(
                lane_addr[i*ADDR_WIDTH +: ADDR_WIDTH]
                == 32'h00000FF8 + (i * 4)
            )
            else $fatal(1, "Negative offset failed at lane %0d", i);
        end

        // Test inactive lanes.
        active_mask = 8'b00001111;
        #1;

        assert(lane_valid == 8'b00001111)
            else $fatal(1, "Inactive lane mask failed");

        $display("--------------------------------");
        $display("PASS: Vector AGU");
        $display("PASS: Positive immediate");
        $display("PASS: Negative immediate");
        $display("PASS: Active lane mask");
        $display("--------------------------------");

        $finish;
    end

endmodule
