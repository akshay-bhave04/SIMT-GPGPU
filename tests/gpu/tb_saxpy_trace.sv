`timescale 1ns/1ps
`include "rtl/gpu/include/gpu_defs.svh"

module tb_saxpy_trace;
    logic clk = 0;
    always #5 clk = ~clk;

    logic rst = 1, soft_rst = 0, perf_clear = 0;
    logic start = 0, schedule_enable = 0;
    logic ctx_write_enable = 0, ctx_valid = 0, ctx_halted = 0;
    logic [1:0] ctx_write_warp = 0;
    logic [31:0] ctx_pc = 0;
    logic [7:0] ctx_active_mask = 8'hFF;
    logic we_init = 0;
    logic [2:0] init_addr = 0;
    logic [255:0] init_data = 0;
    logic host_imem_we = 0, host_dmem_we = 0;
    logic [31:0] host_imem_addr = 0, host_imem_wdata = 0;
    logic [31:0] host_dmem_addr = 0, host_dmem_wdata = 0, host_dmem_rdata;
    logic [3:0] valid_warps_out, halted_warps_out;
    logic all_warps_halted;
    logic [1:0] active_warp;
    logic [31:0] current_pc, instruction;
    logic [255:0] debug_v0, debug_v1, debug_v2, debug_v3;
    logic [31:0] perf_cycles, perf_warp_insts, perf_active_lanes, perf_stall_cycles;
    logic [31:0] perf_div_branches, perf_gmem_insts, perf_smem_insts, perf_smem_conflicts;
    logic [31:0] perf_stall_mem, perf_stall_scoreboard, perf_stall_barrier, perf_stall_bank;
    logic [31:0] perf_instr_retired, perf_lane_ops_active;

    gpu_top dut (.*);

    localparam logic [31:0] PROG [0:5] = '{
        32'h0000018b, // VLOAD  v3, 0(v0)
        32'h0000820b, // VLOAD  v4, 0(v1)
        32'h023122db, // VFMUL  v5, v2, v3
        32'h0242935b, // VFADD  v6, v5, v4
        32'h0060900b, // VSTORE v6, 0(v1)
        32'h0000702b  // HALT
    };

    int cyc;
    initial begin
        repeat (3) @(posedge clk);
        rst = 0;

        for (int i = 0; i < 6; i++) begin
            @(negedge clk);
            host_imem_we = 1; host_imem_addr = i * 4; host_imem_wdata = PROG[i];
        end
        @(negedge clk); host_imem_we = 0;

        for (int i = 0; i < 32; i++) begin
            @(negedge clk);
            host_dmem_we = 1; host_dmem_addr = i * 4; host_dmem_wdata = 32'h3f800000;
            @(negedge clk);
            host_dmem_we = 1; host_dmem_addr = 128 + i * 4; host_dmem_wdata = 32'h40000000;
        end
        @(negedge clk); host_dmem_we = 0;

        for (int w = 0; w < 4; w++) begin
            @(negedge clk);
            ctx_write_enable = 1; ctx_write_warp = w[1:0];
            ctx_valid = 1; ctx_halted = 0; ctx_pc = 0; ctx_active_mask = 8'hFF;
            @(negedge clk);
            ctx_write_enable = 0;

            for (int l = 0; l < 8; l++) begin
                case (w)
                    0: begin
                        dut.processor.reg_bank.WARP_RF[0].rf.regs[0][l*32 +: 32] = 32'((0 * 8 + l) * 4);
                        dut.processor.reg_bank.WARP_RF[0].rf.regs[1][l*32 +: 32] = 32'(128 + (0 * 8 + l) * 4);
                        dut.processor.reg_bank.WARP_RF[0].rf.regs[2][l*32 +: 32] = 32'h40200000;
                    end
                    1: begin
                        dut.processor.reg_bank.WARP_RF[1].rf.regs[0][l*32 +: 32] = 32'((1 * 8 + l) * 4);
                        dut.processor.reg_bank.WARP_RF[1].rf.regs[1][l*32 +: 32] = 32'(128 + (1 * 8 + l) * 4);
                        dut.processor.reg_bank.WARP_RF[1].rf.regs[2][l*32 +: 32] = 32'h40200000;
                    end
                    2: begin
                        dut.processor.reg_bank.WARP_RF[2].rf.regs[0][l*32 +: 32] = 32'((2 * 8 + l) * 4);
                        dut.processor.reg_bank.WARP_RF[2].rf.regs[1][l*32 +: 32] = 32'(128 + (2 * 8 + l) * 4);
                        dut.processor.reg_bank.WARP_RF[2].rf.regs[2][l*32 +: 32] = 32'h40200000;
                    end
                    3: begin
                        dut.processor.reg_bank.WARP_RF[3].rf.regs[0][l*32 +: 32] = 32'((3 * 8 + l) * 4);
                        dut.processor.reg_bank.WARP_RF[3].rf.regs[1][l*32 +: 32] = 32'(128 + (3 * 8 + l) * 4);
                        dut.processor.reg_bank.WARP_RF[3].rf.regs[2][l*32 +: 32] = 32'h40200000;
                    end
                    default: ;
                endcase
            end
        end

        @(negedge clk);
        start = 1; schedule_enable = 1;

        $display("CYC | WARP | PC   | INSTR    | LSU_BUSY | PEND");
        for (cyc = 0; cyc < 300 && !all_warps_halted; cyc++) begin
            @(posedge clk); #1;
            $display("%3d |  %0d   | %04h | %08h |    %0b     | %04b",
                cyc, active_warp, current_pc[15:0], instruction,
                dut.lsu_busy, dut.warp_has_pending);
        end

        $display("=== SAXPY RTL SUMMARY ===");
        $display("Cycles=%0d | InstrRetired=%0d | LaneOps=%0d | IPC=%.3f | LaneUtil=%.1f%%",
            perf_cycles, perf_instr_retired, perf_lane_ops_active,
            real'(perf_instr_retired) / real'(perf_cycles),
            100.0 * real'(perf_lane_ops_active) / real'(perf_instr_retired * 8));
        $display("Stalls: Total=%0d | Mem=%0d | Scoreboard=%0d | Barrier=%0d | Bank=%0d",
            perf_stall_cycles, perf_stall_mem, perf_stall_scoreboard, perf_stall_barrier, perf_stall_bank);
        $finish;
    end
endmodule
