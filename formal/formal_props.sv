`timescale 1ns/1ps

// 1. Scoreboard Formal Wrapper: Never issue a read/write to a pending register
module formal_warp_scoreboard;
    localparam int NUM_WARPS = 4;
    localparam int NUM_REGS  = 8;

    (* gclk *) reg clk;
    reg rst = 1;
    always @(posedge clk) rst <= 0;

    (* anyseq *) reg [1:0] query_warp_id;
    (* anyseq *) reg       query_uses_rs1;
    (* anyseq *) reg [2:0] query_rs1;
    (* anyseq *) reg       query_uses_rs2;
    (* anyseq *) reg [2:0] query_rs2;
    (* anyseq *) reg       query_writes_rd;
    (* anyseq *) reg [2:0] query_rd;

    (* anyseq *) reg       set_valid;
    (* anyseq *) reg [1:0] set_warp_id;
    (* anyseq *) reg [2:0] set_rd;

    (* anyseq *) reg       clr_valid;
    (* anyseq *) reg [1:0] clr_warp_id;
    (* anyseq *) reg [2:0] clr_rd;

    (* anyseq *) reg       clr1_valid;
    (* anyseq *) reg [1:0] clr1_warp_id;
    (* anyseq *) reg [2:0] clr1_rd;

    wire hazard_stall;
    wire [NUM_WARPS-1:0] warp_has_pending;

    warp_scoreboard #(
        .NUM_WARPS(NUM_WARPS),
        .NUM_REGS(NUM_REGS),
        .WARP_ID_WIDTH(2),
        .REG_ADDR_W(3)
    ) dut (.*);

    // Reference model of pending bits (accounting for same-cycle writeback bypass)
    reg [NUM_REGS-1:0] ref_pending [0:NUM_WARPS-1];
    always @(posedge clk) begin
        if (rst) begin
            for (int w = 0; w < NUM_WARPS; w++) ref_pending[w] <= '0;
        end else begin
            if (clr_valid)  ref_pending[clr_warp_id][clr_rd]   <= 1'b0;
            if (clr1_valid) ref_pending[clr1_warp_id][clr1_rd] <= 1'b0;
            if (set_valid)  ref_pending[set_warp_id][set_rd]   <= 1'b1;
        end
    end

    wire eff_rs1 = ref_pending[query_warp_id][query_rs1]
                   && !(clr_valid  && clr_warp_id  == query_warp_id && clr_rd  == query_rs1)
                   && !(clr1_valid && clr1_warp_id == query_warp_id && clr1_rd == query_rs1);
    wire eff_rs2 = ref_pending[query_warp_id][query_rs2]
                   && !(clr_valid  && clr_warp_id  == query_warp_id && clr_rd  == query_rs2)
                   && !(clr1_valid && clr1_warp_id == query_warp_id && clr1_rd == query_rs2);
    wire eff_rd  = ref_pending[query_warp_id][query_rd]
                   && !(clr_valid  && clr_warp_id  == query_warp_id && clr_rd  == query_rd)
                   && !(clr1_valid && clr1_warp_id == query_warp_id && clr1_rd == query_rd);

    wire issue_valid = !rst && !hazard_stall;

    always @(posedge clk) begin
        if (issue_valid) begin
            if (query_uses_rs1) assert (!eff_rs1);
            if (query_uses_rs2) assert (!eff_rs2);
            if (query_writes_rd) assert (!eff_rd);
        end
    end
endmodule

// 2. SIMT Stack Formal Wrapper: Depth never exceeds 8 and never underflows
module formal_simt_stack;
    (* gclk *) reg clk;
    reg rst = 1;
    always @(posedge clk) rst <= 0;

    (* anyseq *) reg        push;
    (* anyseq *) reg [31:0] push_reconv_pc;
    (* anyseq *) reg [31:0] push_next_pc;
    (* anyseq *) reg [7:0]  push_active_mask;
    (* anyseq *) reg        pop;

    wire        empty, full;
    wire [31:0] top_reconv_pc, top_next_pc;
    wire [7:0]  top_active_mask;
    wire [3:0]  depth;

    simt_stack #(.DEPTH(8), .LANES(8), .PC_WIDTH(32)) dut (.*);

    always @(posedge clk) begin
        if (!rst) begin
            assert (depth <= 4'd8);
            assert (empty == (depth == 4'd0));
            assert (full  == (depth == 4'd8));
        end
    end
endmodule

// 3. Barrier Unit Formal Wrapper: Release only when all non-halted valid warps arrive
module formal_barrier_unit;
    (* gclk *) reg clk;
    reg rst = 1;
    always @(posedge clk) rst <= 0;

    (* anyseq *) reg [3:0] valid_mask;
    (* anyseq *) reg [3:0] halted_mask;
    (* anyseq *) reg       arrive_valid;
    (* anyseq *) reg [1:0] arrive_warp;

    wire [3:0] warp_barrier_wait;
    wire       barrier_release;

    barrier_unit #(.NUM_WARPS(4), .WARP_ID_WIDTH(2)) dut (.*);

    wire [3:0] live_mask = valid_mask & ~halted_mask;

    always @(posedge clk) begin
        if (!rst && barrier_release) begin
            assert (live_mask != 4'b0000);
            assert ((warp_barrier_wait & live_mask) == live_mask);
        end
    end
endmodule
