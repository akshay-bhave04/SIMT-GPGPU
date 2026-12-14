`timescale 1ns/1ps
`include "rtl/gpu/include/gpu_defs.svh"

module gpu_soc_top #(
    parameter int LANES         = 8,
    parameter int WIDTH         = 32,
    parameter int NUM_REGS      = 8,
    parameter int NUM_WARPS     = 4,
    parameter int WARP_ID_WIDTH = 2,
    parameter int SCHED_POLICY  = 0
)(
    input  logic                     clk,
    input  logic                     rst,

    // Optional External MMIO Override (when ext_mmio_en == 1, TB drives MMIO directly)
    input  logic                     ext_mmio_en,
    input  logic [31:0]              ext_mmio_addr,
    input  logic [31:0]              ext_mmio_wdata,
    input  logic                     ext_mmio_we,
    input  logic                     ext_mmio_re,
    output logic [31:0]              ext_mmio_rdata,

    // SoC Interrupt & Status Outputs
    output logic                     gpu_irq,
    output logic                     gpu_all_warps_halted,

    // CPU & GPU Debug Probes
    output logic [31:0]              cpu_pc,
    output logic [31:0]              cpu_instr,
    output logic [31:0]              cpu_x1,
    output logic [31:0]              cpu_x2,
    output logic [31:0]              cpu_x3,
    output logic [LANES*WIDTH-1:0]   gpu_debug_v0,
    output logic [LANES*WIDTH-1:0]   gpu_debug_v1,
    output logic [LANES*WIDTH-1:0]   gpu_debug_v2,
    output logic [LANES*WIDTH-1:0]   gpu_debug_v3
);

    // CPU <-> MMIO Bus
    logic [31:0] cpu_mmio_addr;
    logic [31:0] cpu_mmio_wdata;
    logic        cpu_mmio_we;
    logic        cpu_mmio_re;
    logic [31:0] mmio_rdata;

    // Muxed MMIO Bus (External TB driver or RISC-V Host CPU)
    logic [31:0] active_mmio_addr;
    logic [31:0] active_mmio_wdata;
    logic        active_mmio_we;
    logic        active_mmio_re;

    assign active_mmio_addr  = ext_mmio_en ? ext_mmio_addr  : cpu_mmio_addr;
    assign active_mmio_wdata = ext_mmio_en ? ext_mmio_wdata : cpu_mmio_wdata;
    assign active_mmio_we    = ext_mmio_en ? ext_mmio_we    : cpu_mmio_we;
    assign active_mmio_re    = ext_mmio_en ? ext_mmio_re    : cpu_mmio_re;
    assign ext_mmio_rdata    = mmio_rdata;

    // DMA Sideband Signals
    logic [31:0] dma_cpu_addr;
    logic [31:0] dma_cpu_wdata;
    logic        dma_cpu_we;
    logic [31:0] dma_cpu_rdata;

    // MMIO <-> GPU Control & Memory Signals
    logic                     gpu_soft_rst;
    logic                     gpu_start;
    logic                     gpu_schedule_enable;
    logic                     ctx_write_enable;
    logic [WARP_ID_WIDTH-1:0] ctx_write_warp;
    logic                     ctx_valid;
    logic                     ctx_halted;
    logic [XLEN-1:0]          ctx_pc;
    logic [LANES-1:0]         ctx_active_mask;

    logic [NUM_WARPS-1:0]     valid_warps;
    logic [NUM_WARPS-1:0]     halted_warps;

    logic                     host_imem_we;
    logic [XLEN-1:0]          host_imem_addr;
    logic [31:0]              host_imem_wdata;

    logic                     host_dmem_we;
    logic [XLEN-1:0]          host_dmem_addr;
    logic [WIDTH-1:0]         host_dmem_wdata;
    logic [WIDTH-1:0]         host_dmem_rdata;

    logic                     perf_clear;
    logic [31:0]              perf_cycles;
    logic [31:0]              perf_warp_insts;
    logic [31:0]              perf_active_lanes;
    logic [31:0]              perf_stall_cycles;
    logic [31:0]              perf_div_branches;
    logic [31:0]              perf_gmem_insts;
    logic [31:0]              perf_smem_insts;
    logic [31:0]              perf_smem_conflicts;
    logic [31:0]              perf_stall_mem;
    logic [31:0]              perf_stall_scoreboard;
    logic [31:0]              perf_stall_barrier;
    logic [31:0]              perf_stall_bank;
    logic [31:0]              perf_instr_retired;
    logic [31:0]              perf_lane_ops_active;    

    // RISC-V Host CPU
    cpu_top host_cpu (
        .clk(clk),
        .rst(rst),
        .mmio_addr(cpu_mmio_addr),
        .mmio_wdata(cpu_mmio_wdata),
        .mmio_we(cpu_mmio_we),
        .mmio_re(cpu_mmio_re),
        .mmio_rdata(mmio_rdata),
        .dma_addr(dma_cpu_addr),
        .dma_wdata(dma_cpu_wdata),
        .dma_we(dma_cpu_we),
        .dma_rdata(dma_cpu_rdata),
        .debug_pc(cpu_pc),
        .debug_instr(cpu_instr),
        .debug_alu_result(),
        .debug_rd(),
        .debug_reg_write(),
        .debug_x1(cpu_x1),
        .debug_x2(cpu_x2),
        .debug_x3(cpu_x3)
    );

    // GPU MMIO & DMA Controller
    gpu_mmio_ctrl #(
        .LANES(LANES),
        .WIDTH(WIDTH),
        .NUM_WARPS(NUM_WARPS),
        .WARP_ID_WIDTH(WARP_ID_WIDTH)
    ) mmio_ctrl (
        .clk(clk),
        .rst(rst),
        .mmio_addr(active_mmio_addr),
        .mmio_wdata(active_mmio_wdata),
        .mmio_we(active_mmio_we),
        .mmio_re(active_mmio_re),
        .mmio_rdata(mmio_rdata),
        .cpu_dma_addr(dma_cpu_addr),
        .cpu_dma_wdata(dma_cpu_wdata),
        .cpu_dma_we(dma_cpu_we),
        .cpu_dma_rdata(dma_cpu_rdata),
        .gpu_soft_rst(gpu_soft_rst),
        .gpu_start(gpu_start),
        .gpu_schedule_enable(gpu_schedule_enable),
        .ctx_write_enable(ctx_write_enable),
        .ctx_write_warp(ctx_write_warp),
        .ctx_valid(ctx_valid),
        .ctx_halted(ctx_halted),
        .ctx_pc(ctx_pc),
        .ctx_active_mask(ctx_active_mask),
        .all_warps_halted(gpu_all_warps_halted),
        .valid_warps(valid_warps),
        .halted_warps(halted_warps),
        .host_imem_we(host_imem_we),
        .host_imem_addr(host_imem_addr),
        .host_imem_wdata(host_imem_wdata),
        .host_dmem_we(host_dmem_we),
        .host_dmem_addr(host_dmem_addr),
        .host_dmem_wdata(host_dmem_wdata),
        .host_dmem_rdata(host_dmem_rdata),
        .perf_clear(perf_clear),
        .perf_cycles(perf_cycles),
        .perf_warp_insts(perf_warp_insts),
        .perf_active_lanes(perf_active_lanes),
        .perf_stall_cycles(perf_stall_cycles),
        .perf_div_branches(perf_div_branches),
        .perf_gmem_insts(perf_gmem_insts),
        .perf_smem_insts(perf_smem_insts),
        .perf_smem_conflicts(perf_smem_conflicts),
        .perf_stall_mem(perf_stall_mem),
        .perf_stall_scoreboard(perf_stall_scoreboard),
        .perf_stall_barrier(perf_stall_barrier),
        .perf_stall_bank(perf_stall_bank),
        .perf_instr_retired(perf_instr_retired),
        .perf_lane_ops_active(perf_lane_ops_active),
        .irq_out(gpu_irq)
    );

    // Single-SM SIMT GPGPU
    gpu_top #(
        .LANES(LANES),
        .WIDTH(WIDTH),
        .NUM_REGS(NUM_REGS),
        .NUM_WARPS(NUM_WARPS),
        .WARP_ID_WIDTH(WARP_ID_WIDTH),
        .SCHED_POLICY(SCHED_POLICY)
    ) gpu_core (
        .clk(clk),
        .rst(rst),
        .soft_rst(gpu_soft_rst),
        .perf_clear(perf_clear),
        .schedule_enable(gpu_schedule_enable),
        .ctx_write_enable(ctx_write_enable),
        .ctx_write_warp(ctx_write_warp),
        .ctx_valid(ctx_valid),
        .ctx_halted(ctx_halted),
        .ctx_pc(ctx_pc),
        .ctx_active_mask(ctx_active_mask),
        .start(gpu_start),
        .we_init(1'b0),
        .init_addr('0),
        .init_data('0),
        .host_imem_we(host_imem_we),
        .host_imem_addr(host_imem_addr),
        .host_imem_wdata(host_imem_wdata),
        .host_dmem_we(host_dmem_we),
        .host_dmem_addr(host_dmem_addr),
        .host_dmem_wdata(host_dmem_wdata),
        .host_dmem_rdata(host_dmem_rdata),
        .valid_warps_out(valid_warps),
        .halted_warps_out(halted_warps),
        .perf_cycles(perf_cycles),
        .perf_warp_insts(perf_warp_insts),
        .perf_active_lanes(perf_active_lanes),
        .perf_stall_cycles(perf_stall_cycles),
        .perf_div_branches(perf_div_branches),
        .perf_gmem_insts(perf_gmem_insts),
        .perf_smem_insts(perf_smem_insts),
        .perf_smem_conflicts(perf_smem_conflicts),
        .perf_stall_mem(perf_stall_mem),
        .perf_stall_scoreboard(perf_stall_scoreboard),
        .perf_stall_barrier(perf_stall_barrier),
        .perf_stall_bank(perf_stall_bank),
        .perf_instr_retired(perf_instr_retired),
        .perf_lane_ops_active(perf_lane_ops_active),
        .all_warps_halted(gpu_all_warps_halted),
        .active_warp(),
        .current_pc(),
        .instruction(),
        .debug_v0(gpu_debug_v0),
        .debug_v1(gpu_debug_v1),
        .debug_v2(gpu_debug_v2),
        .debug_v3(gpu_debug_v3)
    );

endmodule
