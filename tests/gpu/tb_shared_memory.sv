`timescale 1ns/1ps

module tb_shared_memory;

    parameter int LANES         = 8;
    parameter int DATA_WIDTH    = 32;
    parameter int ADDR_WIDTH    = 32;
    parameter int REG_ADDR_W    = 5;
    parameter int WARP_ID_WIDTH = 2;
    parameter int NUM_BANKS     = 8;
    parameter int BANK_DEPTH    = 128;

    logic                            clk;
    logic                            rst;
    logic                            req_valid;
    logic                            req_is_store;
    logic [WARP_ID_WIDTH-1:0]        req_warp_id;
    logic [REG_ADDR_W-1:0]           req_rd;
    logic [LANES-1:0]                lane_valid;
    logic [LANES*ADDR_WIDTH-1:0]     lane_addr;
    logic [LANES*DATA_WIDTH-1:0]     lane_wdata;
    logic                            req_ready;
    logic                            bank_conflict;
    logic [31:0]                     conflict_count;
    logic                            resp_valid;
    logic                            resp_we;
    logic [WARP_ID_WIDTH-1:0]        resp_warp_id;
    logic [REG_ADDR_W-1:0]           resp_rd;
    logic [LANES-1:0]                resp_lane_mask;
    logic [LANES*DATA_WIDTH-1:0]     resp_rdata;

    shared_memory #(
        .LANES(LANES),
        .DATA_WIDTH(DATA_WIDTH),
        .ADDR_WIDTH(ADDR_WIDTH),
        .REG_ADDR_W(REG_ADDR_W),
        .WARP_ID_WIDTH(WARP_ID_WIDTH),
        .NUM_BANKS(NUM_BANKS),
        .BANK_DEPTH(BANK_DEPTH)
    ) dut (
        .clk(clk),
        .rst(rst),
        .req_valid(req_valid),
        .req_is_store(req_is_store),
        .req_warp_id(req_warp_id),
        .req_rd(req_rd),
        .lane_valid(lane_valid),
        .lane_addr(lane_addr),
        .lane_wdata(lane_wdata),
        .req_ready(req_ready),
        .bank_conflict(bank_conflict),
        .conflict_count(conflict_count),
        .resp_valid(resp_valid),
        .resp_we(resp_we),
        .resp_warp_id(resp_warp_id),
        .resp_rd(resp_rd),
        .resp_lane_mask(resp_lane_mask),
        .resp_rdata(resp_rdata)
    );

    initial begin
        clk = 0;
        forever #5 clk = ~clk;
    end

    int cycles_taken;

    initial begin
        rst          = 1;
        req_valid    = 0;
        req_is_store = 0;
        req_warp_id  = '0;
        req_rd       = '0;
        lane_valid   = '0;
        lane_addr    = '0;
        lane_wdata   = '0;

        repeat (2) @(negedge clk);
        rst = 0;

        // 1. Conflict-Free 8-Lane SSTORE (stride = 4 bytes -> 1 lane per bank)
        @(negedge clk);
        for (int i = 0; i < LANES; i++) begin
            lane_addr[i*32 +: 32]  = 32'h0000_0040 + (i * 4);
            lane_wdata[i*32 +: 32] = 32'h5A00_0000 + i;
        end
        lane_valid   = 8'hFF;
        req_is_store = 1'b1;
        req_warp_id  = 2'd1;
        req_rd       = 5'd0;
        req_valid    = 1'b1;

        @(posedge clk);
        @(negedge clk);
        req_valid = 1'b0;

        // Conflict-free SERVICE takes 1 cycle, then RESPOND asserts
        cycles_taken = 0;
        while (!resp_valid) begin
            @(posedge clk);
            cycles_taken++;
            #1;
        end
        assert(cycles_taken == 2 && conflict_count == 32'd0)
            else $fatal(1, "Expected 1 service cycle & 0 conflicts, got cycles=%0d conflicts=%0d",
                        cycles_taken, conflict_count);

        // 2. Conflict-Free 8-Lane SLOAD (verify all 8 banks read in 1 cycle)
        wait(req_ready);
        @(negedge clk);
        lane_valid   = 8'hFF;
        req_is_store = 1'b0;
        req_warp_id  = 2'd1;
        req_rd       = 5'd4;
        req_valid    = 1'b1;

        @(posedge clk);
        @(negedge clk);
        req_valid = 1'b0;

        cycles_taken = 0;
        while (!resp_valid) begin
            @(posedge clk);
            cycles_taken++;
            #1;
        end
        assert(cycles_taken == 2 && conflict_count == 32'd0 && resp_we && resp_rd == 5'd4)
            else $fatal(1, "Conflict-free SLOAD timing/metadata mismatch");

        for (int i = 0; i < LANES; i++) begin
            assert(resp_rdata[i*32 +: 32] == (32'h5A00_0000 + i))
                else $fatal(1, "SLOAD mismatch at lane %0d: got %h", i, resp_rdata[i*32 +: 32]);
        end

        // 3. Stride-32 Byte Access (All 8 lanes hit Bank 0 -> 8-way bank conflict!)
        // Addresses: 0x000, 0x020, 0x040, 0x060, 0x080, 0x0A0, 0x0C0, 0x0E0
        wait(req_ready);
        @(negedge clk);
        for (int i = 0; i < LANES; i++) begin
            lane_addr[i*32 +: 32]  = i * 32'd32;
            lane_wdata[i*32 +: 32] = 32'hC0DE_0000 + i;
        end
        lane_valid   = 8'hFF;
        req_is_store = 1'b1;
        req_warp_id  = 2'd3;
        req_valid    = 1'b1;

        @(posedge clk);
        @(negedge clk);
        req_valid = 1'b0;

        cycles_taken = 0;
        while (!resp_valid) begin
            @(posedge clk);
            cycles_taken++;
            #1;
        end
        // 8 lanes hitting same bank requires 8 serialized service cycles (7 conflict cycles)
        assert(cycles_taken == 9 && conflict_count == 32'd7)
            else $fatal(1, "8-way conflict serialization failed: cycles=%0d conflicts=%0d",
                        cycles_taken, conflict_count);

        // Read back the 8-way conflicted addresses to verify data integrity
        wait(req_ready);
        @(negedge clk);
        req_is_store = 1'b0;
        req_rd       = 5'd7;
        req_valid    = 1'b1;

        @(posedge clk);
        @(negedge clk);
        req_valid = 1'b0;

        wait(resp_valid);
        #1;
        for (int i = 0; i < LANES; i++) begin
            assert(resp_rdata[i*32 +: 32] == (32'hC0DE_0000 + i))
                else $fatal(1, "Post-conflict SLOAD mismatch at lane %0d: got %h",
                            i, resp_rdata[i*32 +: 32]);
        end

        $display("--------------------------------");
        $display("PASS: Multi-Bank Shared Memory (8 Banks, 4 KB)");
        $display("PASS: Conflict-Free 1-Cycle Parallel SSTORE/SLOAD");
        $display("PASS: 8-Way Bank Conflict Serialization & Counter");
        $display("--------------------------------");

        $finish;
    end

endmodule
