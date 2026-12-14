`timescale 1ns/1ps
`include "rtl/gpu/include/gpu_defs.svh"

module sm_cluster #(
    parameter int NUM_SMS        = 2,
    parameter int NUM_L2_BANKS   = 4,
    parameter int LANES          = 8,
    parameter int WIDTH          = 32,
    parameter int NUM_REGS       = 8,
    parameter int NUM_WARPS      = 4,
    parameter int WARP_ID_WIDTH  = 2,
    parameter int SCHED_POLICY   = 0,
    parameter int LINE_BYTES     = 32,
    parameter int MAX_OUTSTANDING = 4
)(
    input  logic                        clk,
    input  logic                        rst,
    input  logic                        perf_clear,

    //------------------------------------------------------------
    // Grid / CTA Launch Interface
    //------------------------------------------------------------
    input  logic                        grid_launch,
    input  logic [31:0]                 grid_num_blocks,
    input  logic [WARP_ID_WIDTH:0]      warps_per_block,
    input  logic [XLEN-1:0]             kernel_entry_pc,
    input  logic [LANES-1:0]            initial_active_mask,

    //------------------------------------------------------------
    // Host IMEM Broadcast & Backing Global Memory Ports
    //------------------------------------------------------------
    input  logic                        host_imem_we,
    input  logic [XLEN-1:0]             host_imem_addr,
    input  logic [31:0]                 host_imem_wdata,

    input  logic                        host_gmem_we,
    input  logic [31:0]                 host_gmem_addr,
    input  logic [31:0]                 host_gmem_wdata,
    output logic [31:0]                 host_gmem_rdata,

    //------------------------------------------------------------
    // Cluster Status & Telemetry
    //------------------------------------------------------------
    output logic [NUM_SMS-1:0]          sm_all_halted,
    output logic [31:0]                 blocks_dispatched,
    output logic [31:0]                 blocks_completed,
    output logic                        cluster_done,

    output logic [31:0]                 cluster_cycles,
    output logic [31:0]                 total_warp_insts,
    output logic [31:0]                 total_active_lanes,
    output logic [31:0]                 total_stall_cycles,
    output logic [31:0]                 total_div_branches,
    output logic [31:0]                 total_gmem_insts,
    output logic [31:0]                 total_smem_insts,
    output logic [31:0]                 total_smem_conflicts,
    output logic [31:0]                 total_l2_hits,
    output logic [31:0]                 total_l2_misses,
    output logic [31:0]                 total_l2_writebacks,
    output logic [31:0]                 total_xbar_conflicts,
    output logic [31:0]                 total_xbar_stalls,

    output logic [NUM_SMS*LANES*WIDTH-1:0] cluster_debug_v0
);

    localparam int MSHR_TAG_W = (MAX_OUTSTANDING > 1) ? $clog2(MAX_OUTSTANDING) : 1;
    localparam int SM_ID_W    = (NUM_SMS > 1) ? $clog2(NUM_SMS) : 1;
    localparam int REQ_ID_W   = SM_ID_W + MSHR_TAG_W;
    localparam int LINE_BITS  = LINE_BYTES * 8;
    localparam int REG_W      = $clog2(NUM_REGS);

    logic [NUM_SMS-1:0]              sm_start;
    logic [NUM_SMS-1:0]              sm_soft_rst;
    logic [NUM_SMS-1:0]              sm_ctx_we;
    logic [NUM_SMS*WARP_ID_WIDTH-1:0] sm_ctx_warp;
    logic [NUM_SMS-1:0]              sm_ctx_valid;
    logic [NUM_SMS-1:0]              sm_ctx_halted;
    logic [NUM_SMS*XLEN-1:0]         sm_ctx_pc;
    logic [NUM_SMS*LANES-1:0]        sm_ctx_mask;
    logic [NUM_SMS-1:0]              sm_we_init;
    logic [NUM_SMS*REG_W-1:0]        sm_init_addr;
    logic [NUM_SMS*LANES*WIDTH-1:0]  sm_init_data;

    logic [NUM_SMS*32-1:0]           sm_cycles_bus;
    logic [NUM_SMS*32-1:0]           sm_winst_bus;
    logic [NUM_SMS*32-1:0]           sm_alanes_bus;
    logic [NUM_SMS*32-1:0]           sm_stall_bus;
    logic [NUM_SMS*32-1:0]           sm_div_bus;
    logic [NUM_SMS*32-1:0]           sm_gmem_bus;
    logic [NUM_SMS*32-1:0]           sm_smem_bus;
    logic [NUM_SMS*32-1:0]           sm_sconf_bus;

    logic [NUM_SMS-1:0]              sm_l2_req_valid;
    logic [NUM_SMS-1:0]              sm_l2_req_is_store;
    logic [NUM_SMS*MSHR_TAG_W-1:0]   sm_l2_req_tag;
    logic [NUM_SMS*32-1:0]           sm_l2_req_addr;
    logic [NUM_SMS*LINE_BYTES-1:0]   sm_l2_req_byte_en;
    logic [NUM_SMS*LINE_BITS-1:0]    sm_l2_req_wdata;
    logic [NUM_SMS-1:0]              sm_l2_req_ready;

    logic [NUM_SMS-1:0]              sm_l2_resp_valid;
    logic [NUM_SMS*MSHR_TAG_W-1:0]   sm_l2_resp_tag;
    logic [NUM_SMS*LINE_BITS-1:0]    sm_l2_resp_rdata;

    logic [NUM_L2_BANKS-1:0]           bk_req_valid;
    logic [NUM_L2_BANKS-1:0]           bk_req_is_store;
    logic [NUM_L2_BANKS*REQ_ID_W-1:0]  bk_req_id;
    logic [NUM_L2_BANKS*32-1:0]        bk_req_addr;
    logic [NUM_L2_BANKS*LINE_BYTES-1:0] bk_req_byte_en;
    logic [NUM_L2_BANKS*LINE_BITS-1:0] bk_req_wdata;
    logic [NUM_L2_BANKS-1:0]           bk_req_ready;

    logic [NUM_L2_BANKS-1:0]           bk_resp_valid;
    logic [NUM_L2_BANKS*REQ_ID_W-1:0]  bk_resp_id;
    logic [NUM_L2_BANKS*LINE_BITS-1:0] bk_resp_rdata;

    logic [31:0] l2_hits_w, l2_misses_w, l2_wb_w, xbar_conf_w, xbar_stall_w;

    cta_dispatcher #(
        .NUM_SMS(NUM_SMS),
        .LANES(LANES),
        .WIDTH(WIDTH),
        .NUM_REGS(NUM_REGS),
        .NUM_WARPS(NUM_WARPS),
        .WARP_ID_WIDTH(WARP_ID_WIDTH)
    ) u_dispatcher (
        .clk(clk),
        .rst(rst),
        .grid_launch(grid_launch),
        .grid_num_blocks(grid_num_blocks),
        .warps_per_block(warps_per_block),
        .kernel_entry_pc(kernel_entry_pc),
        .initial_active_mask(initial_active_mask),
        .sm_all_halted(sm_all_halted),
        .sm_start(sm_start),
        .sm_soft_rst(sm_soft_rst),
        .sm_ctx_we(sm_ctx_we),
        .sm_ctx_warp(sm_ctx_warp),
        .sm_ctx_valid(sm_ctx_valid),
        .sm_ctx_halted(sm_ctx_halted),
        .sm_ctx_pc(sm_ctx_pc),
        .sm_ctx_mask(sm_ctx_mask),
        .sm_we_init(sm_we_init),
        .sm_init_addr(sm_init_addr),
        .sm_init_data(sm_init_data),
        .blocks_dispatched(blocks_dispatched),
        .blocks_completed(blocks_completed),
        .cluster_done(cluster_done)
    );

    genvar s;
    generate
        for (s = 0; s < NUM_SMS; s++) begin : gen_sms
            logic [WIDTH-1:0] dmem_rd_unused;

            gpu_top #(
                .LANES(LANES),
                .WIDTH(WIDTH),
                .NUM_REGS(NUM_REGS),
                .NUM_WARPS(NUM_WARPS),
                .WARP_ID_WIDTH(WARP_ID_WIDTH),
                .SCHED_POLICY(SCHED_POLICY)
            ) u_sm (
                .clk(clk),
                .rst(rst),
                .soft_rst(sm_soft_rst[s]),
                .perf_clear(perf_clear),
                .schedule_enable(1'b1),
                .ctx_write_enable(sm_ctx_we[s]),
                .ctx_write_warp(sm_ctx_warp[s*WARP_ID_WIDTH +: WARP_ID_WIDTH]),
                .ctx_valid(sm_ctx_valid[s]),
                .ctx_halted(sm_ctx_halted[s]),
                .ctx_pc(sm_ctx_pc[s*XLEN +: XLEN]),
                .ctx_active_mask(sm_ctx_mask[s*LANES +: LANES]),
                .start(sm_start[s]),
                .we_init(sm_we_init[s]),
                .init_addr(sm_init_addr[s*REG_W +: REG_W]),
                .init_data(sm_init_data[s*LANES*WIDTH +: LANES*WIDTH]),
                .host_imem_we(host_imem_we),
                .host_imem_addr(host_imem_addr),
                .host_imem_wdata(host_imem_wdata),
                .host_dmem_we(1'b0),
                .host_dmem_addr('0),
                .host_dmem_wdata('0),
                .host_dmem_rdata(dmem_rd_unused),
                .valid_warps_out(),
                .halted_warps_out(),
                .perf_cycles(sm_cycles_bus[s*32 +: 32]),
                .perf_warp_insts(sm_winst_bus[s*32 +: 32]),
                .perf_active_lanes(sm_alanes_bus[s*32 +: 32]),
                .perf_stall_cycles(sm_stall_bus[s*32 +: 32]),
                .perf_div_branches(sm_div_bus[s*32 +: 32]),
                .perf_gmem_insts(sm_gmem_bus[s*32 +: 32]),
                .perf_smem_insts(sm_smem_bus[s*32 +: 32]),
                .perf_stall_mem(),
                .perf_stall_scoreboard(),
                .perf_stall_barrier(),
                .perf_stall_bank(),
                .perf_instr_retired(),
                .perf_lane_ops_active(),
                .perf_smem_conflicts(sm_sconf_bus[s*32 +: 32]),
                .all_warps_halted(sm_all_halted[s]),
                .active_warp(),
                .current_pc(),
                .instruction(),
                .debug_v0(cluster_debug_v0[s*LANES*WIDTH +: LANES*WIDTH]),
                .debug_v1(),
                .debug_v2(),
                .debug_v3()
            );

            // Tie off SM L2 port when idle in Milestone 9.3 (wired to AGU in 9.4)
            assign sm_l2_req_valid[s]                  = 1'b0;
            assign sm_l2_req_is_store[s]               = 1'b0;
            assign sm_l2_req_tag[s*MSHR_TAG_W +: MSHR_TAG_W] = '0;
            assign sm_l2_req_addr[s*32 +: 32]          = '0;
            assign sm_l2_req_byte_en[s*LINE_BYTES +: LINE_BYTES] = '0;
            assign sm_l2_req_wdata[s*LINE_BITS +: LINE_BITS] = '0;
        end
    endgenerate

    l2_xbar_interconnect #(
        .NUM_SMS(NUM_SMS),
        .NUM_BANKS(NUM_L2_BANKS),
        .LINE_BYTES(LINE_BYTES),
        .ADDR_WIDTH(32),
        .MSHR_TAG_W(MSHR_TAG_W)
    ) u_xbar (
        .clk(clk),
        .rst(rst),
        .perf_clear(perf_clear),
        .sm_req_valid(sm_l2_req_valid),
        .sm_req_is_store(sm_l2_req_is_store),
        .sm_req_tag(sm_l2_req_tag),
        .sm_req_addr(sm_l2_req_addr),
        .sm_req_byte_en(sm_l2_req_byte_en),
        .sm_req_wdata(sm_l2_req_wdata),
        .sm_req_ready(sm_l2_req_ready),
        .sm_resp_valid(sm_l2_resp_valid),
        .sm_resp_tag(sm_l2_resp_tag),
        .sm_resp_rdata(sm_l2_resp_rdata),
        .bk_req_valid(bk_req_valid),
        .bk_req_is_store(bk_req_is_store),
        .bk_req_id(bk_req_id),
        .bk_req_addr(bk_req_addr),
        .bk_req_byte_en(bk_req_byte_en),
        .bk_req_wdata(bk_req_wdata),
        .bk_req_ready(bk_req_ready),
        .bk_resp_valid(bk_resp_valid),
        .bk_resp_id(bk_resp_id),
        .bk_resp_rdata(bk_resp_rdata),
        .stat_xbar_conflicts(xbar_conf_w),
        .stat_xbar_stalls(xbar_stall_w)
    );

    l2_cache_banked #(
        .NUM_BANKS(NUM_L2_BANKS),
        .SETS_PER_BK(64),
        .WAYS(2),
        .LINE_BYTES(LINE_BYTES),
        .ADDR_WIDTH(32),
        .REQ_ID_W(REQ_ID_W),
        .MEM_DEPTH(2048)
    ) u_l2 (
        .clk(clk),
        .rst(rst),
        .perf_clear(perf_clear),
        .bk_req_valid(bk_req_valid),
        .bk_req_is_store(bk_req_is_store),
        .bk_req_id(bk_req_id),
        .bk_req_addr(bk_req_addr),
        .bk_req_byte_en(bk_req_byte_en),
        .bk_req_wdata(bk_req_wdata),
        .bk_req_ready(bk_req_ready),
        .bk_resp_valid(bk_resp_valid),
        .bk_resp_id(bk_resp_id),
        .bk_resp_rdata(bk_resp_rdata),
        .host_we(host_gmem_we),
        .host_addr(host_gmem_addr),
        .host_wdata(host_gmem_wdata),
        .host_rdata(host_gmem_rdata),
        .stat_l2_hits(l2_hits_w),
        .stat_l2_misses(l2_misses_w),
        .stat_l2_writebacks(l2_wb_w)
    );

    cluster_perf_counters #(
        .NUM_SMS(NUM_SMS)
    ) u_cluster_perf (
        .clk(clk),
        .rst(rst),
        .clear(perf_clear),
        .cluster_active(grid_launch && !cluster_done),
        .sm_cycles(sm_cycles_bus),
        .sm_warp_insts(sm_winst_bus),
        .sm_active_lanes(sm_alanes_bus),
        .sm_stall_cycles(sm_stall_bus),
        .sm_div_branches(sm_div_bus),
        .sm_gmem_insts(sm_gmem_bus),
        .sm_smem_insts(sm_smem_bus),
        .sm_smem_conflicts(sm_sconf_bus),
        .l2_hits(l2_hits_w),
        .l2_misses(l2_misses_w),
        .l2_writebacks(l2_wb_w),
        .xbar_conflicts(xbar_conf_w),
        .xbar_stalls(xbar_stall_w),
        .cluster_cycles(cluster_cycles),
        .total_warp_insts(total_warp_insts),
        .total_active_lanes(total_active_lanes),
        .total_stall_cycles(total_stall_cycles),
        .total_div_branches(total_div_branches),
        .total_gmem_insts(total_gmem_insts),
        .total_smem_insts(total_smem_insts),
        .total_smem_conflicts(total_smem_conflicts),
        .total_l2_hits(total_l2_hits),
        .total_l2_misses(total_l2_misses),
        .total_l2_writebacks(total_l2_writebacks),
        .total_xbar_conflicts(total_xbar_conflicts),
        .total_xbar_stalls(total_xbar_stalls)
    );

endmodule
