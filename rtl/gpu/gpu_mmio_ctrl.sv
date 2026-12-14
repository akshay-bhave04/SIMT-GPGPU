`timescale 1ns/1ps
`include "rtl/gpu/include/gpu_defs.svh"

module gpu_mmio_ctrl #(
    parameter int LANES         = 8,
    parameter int WIDTH         = 32,
    parameter int NUM_WARPS     = 4,
    parameter int WARP_ID_WIDTH = 2
)(
    input  logic                     clk,
    input  logic                     rst,

    //------------------------------------------------------------
    // Host CPU MMIO Slave Interface (Base 0x8000_0000)
    //------------------------------------------------------------
    input  logic [31:0]              mmio_addr,
    input  logic [31:0]              mmio_wdata,
    input  logic                     mmio_we,
    input  logic                     mmio_re,
    output logic [31:0]              mmio_rdata,

    //------------------------------------------------------------
    // Host CPU DMEM DMA Master Interface
    //------------------------------------------------------------
    output logic [31:0]              cpu_dma_addr,
    output logic [31:0]              cpu_dma_wdata,
    output logic                     cpu_dma_we,
    input  logic [31:0]              cpu_dma_rdata,

    //------------------------------------------------------------
    // GPU Control & Status Interface
    //------------------------------------------------------------
    output logic                     gpu_soft_rst,
    output logic                     gpu_start,
    output logic                     gpu_schedule_enable,

    output logic                     ctx_write_enable,
    output logic [WARP_ID_WIDTH-1:0] ctx_write_warp,
    output logic                     ctx_valid,
    output logic                     ctx_halted,
    output logic [XLEN-1:0]          ctx_pc,
    output logic [LANES-1:0]         ctx_active_mask,

    input  logic                     all_warps_halted,
    input  logic [NUM_WARPS-1:0]     valid_warps,
    input  logic [NUM_WARPS-1:0]     halted_warps,

    //------------------------------------------------------------
    // GPU IMEM & DMEM Host Ports
    //------------------------------------------------------------
    output logic                     host_imem_we,
    output logic [XLEN-1:0]          host_imem_addr,
    output logic [31:0]              host_imem_wdata,

    output logic                     host_dmem_we,
    output logic [XLEN-1:0]          host_dmem_addr,
    output logic [WIDTH-1:0]         host_dmem_wdata,
    input  logic [WIDTH-1:0]         host_dmem_rdata,
    //------------------------------------------------------------
    // Hardware Performance Counters (0x8000_0040 .. 0x8000_005C)
    //------------------------------------------------------------
    output logic                     perf_clear,
    input  logic [31:0]              perf_cycles,
    input  logic [31:0]              perf_warp_insts,
    input  logic [31:0]              perf_active_lanes,
    input  logic [31:0]              perf_stall_cycles,
    input  logic [31:0]              perf_div_branches,
    input  logic [31:0]              perf_gmem_insts,
    input  logic [31:0]              perf_smem_insts,
    input  logic [31:0]              perf_smem_conflicts,
    input  logic [31:0]              perf_stall_mem,
    input  logic [31:0]              perf_stall_scoreboard,
    input  logic [31:0]              perf_stall_barrier,
    input  logic [31:0]              perf_stall_bank,
    input  logic [31:0]              perf_instr_retired,
    input  logic [31:0]              perf_lane_ops_active,


    //------------------------------------------------------------
    // Completion Interrupt Output
    //------------------------------------------------------------
    output logic                     irq_out
);

    // Control Registers
    logic ctrl_start;
    logic ctrl_sched_en;
    logic ctrl_soft_rst;
    logic ctrl_irq_en;

    // Completion Edge Detection & IRQ Latch
    logic all_halted_q;
    logic irq_pending;
    logic gpu_busy;

    assign gpu_busy = ctrl_start && !all_warps_halted;

    // Warp Context Staging Registers
    logic [WARP_ID_WIDTH-1:0] cfg_warp_sel;
    logic [31:0]              cfg_warp_pc;
    logic [LANES-1:0]         cfg_warp_mask;
    logic                     cfg_warp_valid;
    logic                     cfg_warp_halted;
    logic                     cfg_commit_pulse;

    // DMA Engine Registers & State
    logic [31:0] dma_src_addr;
    logic [31:0] dma_dst_addr;
    logic [15:0] dma_rem_words;
    logic        dma_dir_gpu_to_host; // 0: Host->GPU, 1: GPU->Host
    logic        dma_busy;

    // MMIO Address Decoding (Low 16 bits of 0x8000_XXXX)
    logic [15:0] offset;
    assign offset = mmio_addr[15:0];

    logic is_reg_space;
    logic is_imem_win;
    logic is_dmem_win;

    assign is_reg_space = (offset < 16'h1000);
    assign is_imem_win  = (offset >= 16'h1000) && (offset < 16'h1400);
    assign is_dmem_win  = (offset >= 16'h2000) && (offset < 16'h3000);

    // Drive GPU Top Control Outputs
    assign gpu_soft_rst        = ctrl_soft_rst;
    assign gpu_start           = ctrl_start;
    assign gpu_schedule_enable = ctrl_sched_en;

    assign ctx_write_enable    = cfg_commit_pulse;
    assign ctx_write_warp      = cfg_warp_sel;
    assign ctx_valid           = cfg_warp_valid;
    assign ctx_halted          = cfg_warp_halted;
    assign ctx_pc              = cfg_warp_pc;
    assign ctx_active_mask     = cfg_warp_mask;

    assign irq_out             = irq_pending && ctrl_irq_en;

    // Direct IMEM Write Window (0x8000_1000 .. 0x8000_13FC)
    assign host_imem_we        = mmio_we && is_imem_win;
    assign host_imem_addr      = {22'd0, offset[9:0]};
    assign host_imem_wdata     = mmio_wdata;

    // Arbitration for GPU DMEM Host Port (DMA Engine > MMIO Window)
    always_comb begin
        host_dmem_we    = 1'b0;
        host_dmem_addr  = 32'd0;
        host_dmem_wdata = 32'd0;

        cpu_dma_addr    = dma_dir_gpu_to_host ? dma_dst_addr : dma_src_addr;
        cpu_dma_wdata   = host_dmem_rdata;
        cpu_dma_we      = 1'b0;

        if (dma_busy) begin
            if (!dma_dir_gpu_to_host) begin
                // Host DMEM -> GPU DMEM
                host_dmem_addr  = dma_dst_addr;
                host_dmem_wdata = cpu_dma_rdata;
                host_dmem_we    = 1'b1;
            end else begin
                // GPU DMEM -> Host DMEM
                host_dmem_addr  = dma_src_addr;
                cpu_dma_we      = 1'b1;
            end
        end else if (is_dmem_win) begin
            host_dmem_addr  = {20'd0, offset[11:0]};
            host_dmem_wdata = mmio_wdata;
            host_dmem_we    = mmio_we;
        end
    end

    // Sequential MMIO Register & DMA FSM Updates
    always_ff @(posedge clk) begin
        if (rst) begin
            ctrl_start          <= 1'b0;
            ctrl_sched_en       <= 1'b1;
            ctrl_soft_rst       <= 1'b0;
            ctrl_irq_en         <= 1'b0;
            all_halted_q        <= 1'b0;
            irq_pending         <= 1'b0;

            cfg_warp_sel        <= '0;
            cfg_warp_pc         <= 32'd0;
            cfg_warp_mask       <= {LANES{1'b1}};
            cfg_warp_valid      <= 1'b1;
            cfg_warp_halted     <= 1'b0;
            cfg_commit_pulse    <= 1'b0;
            perf_clear          <= 1'b0;

            dma_src_addr        <= 32'd0;
            dma_dst_addr        <= 32'd0;
            dma_rem_words       <= 16'd0;
            dma_dir_gpu_to_host <= 1'b0;
            dma_busy            <= 1'b0;
        end else begin
            // Default single-cycle pulses
            cfg_commit_pulse <= 1'b0;
            ctrl_soft_rst    <= 1'b0;
            perf_clear       <= 1'b0;

            // Latch rising edge of all_warps_halted while kernel is running
            all_halted_q <= all_warps_halted;
            if (ctrl_start && all_warps_halted && !all_halted_q) begin
                irq_pending <= 1'b1;
            end

            // DMA Engine Step (1 32-bit word per clock cycle)
            if (dma_busy) begin
                if (dma_rem_words == 16'd1) begin
                    dma_rem_words       <= 16'd0;
                    dma_busy            <= 1'b0;
                    dma_dir_gpu_to_host <= 1'b0;
                end else begin
                    dma_rem_words <= dma_rem_words - 16'd1;
                    dma_src_addr  <= dma_src_addr + 32'd4;
                    dma_dst_addr  <= dma_dst_addr + 32'd4;
                end
            end

            // MMIO Register Writes
            if (mmio_we && is_reg_space) begin
                case (offset)
                    16'h0000: begin // GPU_CTRL
                        ctrl_start    <= mmio_wdata[0];
                        ctrl_sched_en <= mmio_wdata[1];
                        ctrl_soft_rst <= mmio_wdata[2]; // 1-cycle reset pulse
                        ctrl_irq_en   <= mmio_wdata[3];
                        if (mmio_wdata[2]) begin
                            ctrl_start   <= 1'b0;
                            irq_pending  <= 1'b0;
                            all_halted_q <= 1'b0;
                        end
                    end

                    16'h0008: begin // GPU_IRQ_ACK (W1C)
                        if (mmio_wdata[0])
                            irq_pending <= 1'b0;
                    end

                    16'h000C: begin // PERF_CTRL (W1P clear counters)
                        if (mmio_wdata[0])
                            perf_clear <= 1'b1;
                    end


                    16'h0010: begin // WARP_CFG_SEL
                        cfg_warp_sel <= mmio_wdata[WARP_ID_WIDTH-1:0];
                    end

                    16'h0014: begin // WARP_CFG_PC
                        cfg_warp_pc <= mmio_wdata;
                    end

                    16'h0018: begin // WARP_CFG_MASK
                        cfg_warp_mask   <= mmio_wdata[LANES-1:0];
                        cfg_warp_valid  <= mmio_wdata[8];
                        cfg_warp_halted <= mmio_wdata[9];
                    end

                    16'h001C: begin // WARP_CFG_COMMIT
                        if (mmio_wdata[0])
                            cfg_commit_pulse <= 1'b1;
                    end

                    16'h0020: begin // DMA_SRC_ADDR
                        if (!dma_busy)
                            dma_src_addr <= mmio_wdata;
                    end

                    16'h0024: begin // DMA_DST_ADDR
                        if (!dma_busy)
                            dma_dst_addr <= mmio_wdata;
                    end

                    16'h0028: begin // DMA_LEN_CTRL
                        if (!dma_busy && mmio_wdata[17] && (mmio_wdata[15:0] != 16'd0)) begin
                            dma_rem_words       <= mmio_wdata[15:0];
                            dma_dir_gpu_to_host <= mmio_wdata[16];
                            dma_busy            <= 1'b1;
                        end
                    end

                    default: ;
                endcase
            end
        end
    end

    // Combinational MMIO Readback
    always_comb begin
        mmio_rdata = 32'd0;

        if (is_dmem_win) begin
            mmio_rdata = host_dmem_rdata;
        end else if (is_reg_space) begin
            case (offset)
                16'h0000: mmio_rdata = {28'd0, ctrl_irq_en, ctrl_soft_rst, ctrl_sched_en, ctrl_start};
                16'h0004: mmio_rdata = {20'd0, halted_warps, valid_warps, 1'b0, irq_pending, gpu_busy, all_warps_halted};
                16'h0008: mmio_rdata = {31'd0, irq_pending};
                16'h0010: mmio_rdata = {{(32-WARP_ID_WIDTH){1'b0}}, cfg_warp_sel};
                16'h0014: mmio_rdata = cfg_warp_pc;
                16'h0018: mmio_rdata = {22'd0, cfg_warp_halted, cfg_warp_valid, cfg_warp_mask};
                16'h0020: mmio_rdata = dma_src_addr;
                16'h0024: mmio_rdata = dma_dst_addr;
                16'h0028: mmio_rdata = {14'd0, dma_busy, dma_dir_gpu_to_host, dma_rem_words};
                16'h0040: mmio_rdata = perf_cycles;
                16'h0044: mmio_rdata = perf_warp_insts;
                16'h0048: mmio_rdata = perf_active_lanes;
                16'h004C: mmio_rdata = perf_stall_cycles;
                16'h0050: mmio_rdata = perf_div_branches;
                16'h0054: mmio_rdata = perf_gmem_insts;
                16'h0058: mmio_rdata = perf_smem_insts;
                16'h005C: mmio_rdata = perf_smem_conflicts;
                16'h0060: mmio_rdata = perf_stall_mem;
                16'h0064: mmio_rdata = perf_stall_scoreboard;
                16'h0068: mmio_rdata = perf_stall_barrier;
                16'h006C: mmio_rdata = perf_stall_bank;
                16'h0070: mmio_rdata = perf_instr_retired;
                16'h0074: mmio_rdata = perf_lane_ops_active;
                default:  mmio_rdata = 32'd0;
            endcase
        end
    end

endmodule
