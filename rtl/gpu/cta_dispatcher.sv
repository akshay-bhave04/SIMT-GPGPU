`timescale 1ns/1ps
`include "rtl/gpu/include/gpu_defs.svh"

module cta_dispatcher #(
    parameter int NUM_SMS       = 2,
    parameter int LANES         = 8,
    parameter int WIDTH         = 32,
    parameter int NUM_REGS      = 8,
    parameter int NUM_WARPS     = 4,
    parameter int WARP_ID_WIDTH = 2,
    parameter int SM_ID_W       = (NUM_SMS > 1) ? $clog2(NUM_SMS) : 1
)(
    input  logic                        clk,
    input  logic                        rst,

    //------------------------------------------------------------
    // Grid / Kernel Launch Control
    //------------------------------------------------------------
    input  logic                        grid_launch,
    input  logic [31:0]                 grid_num_blocks,
    input  logic [WARP_ID_WIDTH:0]      warps_per_block, // 1..NUM_WARPS
    input  logic [XLEN-1:0]             kernel_entry_pc,
    input  logic [LANES-1:0]            initial_active_mask,

    //------------------------------------------------------------
    // Per-SM Status & Context / Init Programming Ports
    //------------------------------------------------------------
    input  logic [NUM_SMS-1:0]          sm_all_halted,

    output logic [NUM_SMS-1:0]          sm_start,
    output logic [NUM_SMS-1:0]          sm_soft_rst,

    output logic [NUM_SMS-1:0]          sm_ctx_we,
    output logic [NUM_SMS*WARP_ID_WIDTH-1:0] sm_ctx_warp,
    output logic [NUM_SMS-1:0]          sm_ctx_valid,
    output logic [NUM_SMS-1:0]          sm_ctx_halted,
    output logic [NUM_SMS*XLEN-1:0]     sm_ctx_pc,
    output logic [NUM_SMS*LANES-1:0]    sm_ctx_mask,

    output logic [NUM_SMS-1:0]          sm_we_init,
    output logic [NUM_SMS*$clog2(NUM_REGS)-1:0] sm_init_addr,
    output logic [NUM_SMS*LANES*WIDTH-1:0]       sm_init_data,

    //------------------------------------------------------------
    // Dispatcher Status
    //------------------------------------------------------------
    output logic [31:0]                 blocks_dispatched,
    output logic [31:0]                 blocks_completed,
    output logic                        cluster_done
);

    localparam int REG_W = $clog2(NUM_REGS);

    typedef enum logic [2:0] {
        D_IDLE      = 3'd0,
        D_RESET_SM  = 3'd1,
        D_PROG_WARP = 3'd2,
        D_INIT_V0   = 3'd3,
        D_RUN_SM    = 3'd4,
        D_DONE      = 3'd5
    } disp_state_t;

    disp_state_t state [0:NUM_SMS-1];
    logic [31:0] next_block_id;
    logic [31:0] sm_cur_block [0:NUM_SMS-1];
    logic [31:0] sm_done_cnt  [0:NUM_SMS-1];
    logic [WARP_ID_WIDTH:0] warp_prog_idx [0:NUM_SMS-1];
    logic [NUM_SMS-1:0] block_in_flight;
    logic [NUM_SMS-1:0] sm_run_seen_nonhalt;

    always_comb begin
        int total;
        total = 0;
        for (int s = 0; s < NUM_SMS; s++) begin
            total = total + int'(sm_done_cnt[s]);
        end
        if (32'(total) > grid_num_blocks)
            blocks_completed = grid_num_blocks;
        else
            blocks_completed = 32'(total);
    end

    always_comb begin
        sm_start      = '0;
        sm_soft_rst   = '0;
        sm_ctx_we     = '0;
        sm_ctx_warp   = '0;
        sm_ctx_valid  = '0;
        sm_ctx_halted = '0;
        sm_ctx_pc     = '0;
        sm_ctx_mask   = '0;
        sm_we_init    = '0;
        sm_init_addr  = '0;
        sm_init_data  = '0;

        for (int s = 0; s < NUM_SMS; s++) begin
            case (state[s])
                D_RESET_SM: begin
                    sm_soft_rst[s] = 1'b1;
                end

                D_PROG_WARP: begin
                    sm_ctx_we[s] = 1'b1;
                    sm_ctx_warp[s*WARP_ID_WIDTH +: WARP_ID_WIDTH] =
                        WARP_ID_WIDTH'(warp_prog_idx[s]);
                    sm_ctx_valid[s]  = 1'b1;
                    sm_ctx_halted[s] = 1'b0;
                    sm_ctx_pc[s*XLEN +: XLEN] = kernel_entry_pc;
                    sm_ctx_mask[s*LANES +: LANES] = initial_active_mask;
                end

                D_INIT_V0: begin
                    sm_we_init[s] = 1'b1;
                    sm_init_addr[s*REG_W +: REG_W] = '0;
                    for (int l = 0; l < LANES; l++) begin
                        sm_init_data[(s*LANES + l)*WIDTH +: WIDTH] = sm_cur_block[s];
                    end
                end

                D_RUN_SM: begin
                    sm_start[s] = 1'b1;
                end

                default: ;
            endcase
        end
    end

    always_ff @(posedge clk) begin
        if (rst || !grid_launch) begin
            next_block_id     <= 32'd0;
            blocks_dispatched <= 32'd0;
            cluster_done      <= 1'b0;
            for (int s = 0; s < NUM_SMS; s++) begin
                state[s]               <= D_IDLE;
                sm_cur_block[s]        <= 32'd0;
                sm_done_cnt[s]         <= 32'd0;
                warp_prog_idx[s]       <= '0;
                block_in_flight[s]     <= 1'b0;
                sm_run_seen_nonhalt[s] <= 1'b0;
            end
        end else begin
            logic any_active_sm;
            any_active_sm = 1'b0;

            for (int s = 0; s < NUM_SMS; s++) begin
                if (state[s] != D_IDLE && state[s] != D_DONE) begin
                    any_active_sm = 1'b1;
                end

                case (state[s])
                    D_IDLE: begin
                        sm_run_seen_nonhalt[s] <= 1'b0;
                        if (next_block_id < grid_num_blocks) begin
                            sm_cur_block[s]    <= next_block_id;
                            next_block_id      <= next_block_id + 32'd1;
                            blocks_dispatched  <= blocks_dispatched + 32'd1;
                            block_in_flight[s] <= 1'b1;
                            warp_prog_idx[s]   <= '0;
                            state[s]           <= D_RESET_SM;
                            any_active_sm       = 1'b1;
                        end else begin
                            block_in_flight[s] <= 1'b0;
                            state[s]           <= D_DONE;
                        end
                    end

                    D_RESET_SM: begin
                        sm_run_seen_nonhalt[s] <= 1'b0;
                        any_active_sm = 1'b1;
                        state[s] <= D_PROG_WARP;
                    end

                    D_PROG_WARP: begin
                        sm_run_seen_nonhalt[s] <= 1'b0;
                        any_active_sm = 1'b1;
                        if (int'(warp_prog_idx[s]) + 1 < int'(warps_per_block)) begin
                            warp_prog_idx[s] <= warp_prog_idx[s] + 1'b1;
                        end else begin
                            state[s] <= D_INIT_V0;
                        end
                    end

                    D_INIT_V0: begin
                        sm_run_seen_nonhalt[s] <= 1'b0;
                        any_active_sm = 1'b1;
                        state[s] <= D_RUN_SM;
                    end

                    D_RUN_SM: begin
                        any_active_sm = 1'b1;
                        if (!sm_all_halted[s]) begin
                            sm_run_seen_nonhalt[s] <= 1'b1;
                        end else if (block_in_flight[s] && sm_run_seen_nonhalt[s] && sm_all_halted[s]) begin
                            sm_done_cnt[s]         <= sm_done_cnt[s] + 32'd1;
                            block_in_flight[s]     <= 1'b0;
                            sm_run_seen_nonhalt[s] <= 1'b0;
                            if (next_block_id < grid_num_blocks) begin
                                sm_cur_block[s]    <= next_block_id;
                                next_block_id      <= next_block_id + 32'd1;
                                blocks_dispatched  <= blocks_dispatched + 32'd1;
                                block_in_flight[s] <= 1'b1;
                                warp_prog_idx[s]   <= '0;
                                state[s]           <= D_RESET_SM;
                            end else begin
                                state[s] <= D_DONE;
                            end
                        end
                    end

                    D_DONE: begin
                        block_in_flight[s]     <= 1'b0;
                        sm_run_seen_nonhalt[s] <= 1'b0;
                    end

                    default: state[s] <= D_IDLE;
                endcase
            end

            if (!any_active_sm &&
                (next_block_id >= grid_num_blocks) &&
                (blocks_completed >= grid_num_blocks)) begin
                cluster_done <= 1'b1;
            end
        end
    end

endmodule
