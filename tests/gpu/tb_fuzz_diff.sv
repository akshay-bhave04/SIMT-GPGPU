`timescale 1ns/1ps
`include "rtl/gpu/include/gpu_defs.svh"

module tb_fuzz_diff;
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

    logic [31:0] imem_init [0:255];
    logic [31:0] dmem_init [0:255];
    int fd;

    initial begin
        for (int i = 0; i < 256; i++) begin
            imem_init[i] = 32'h0000702b; // HALT default
            dmem_init[i] = 32'd0;
        end
        $readmemh("obj_dir/fuzz_tmp/imem.hex", imem_init);
        $readmemh("obj_dir/fuzz_tmp/dmem.hex", dmem_init);

        repeat (3) @(posedge clk);
        rst = 0;

        for (int i = 0; i < 256; i++) begin
            dut.processor.imem.mem[i]      = imem_init[i];
            dut.processor.dmem_unit.mem[i] = dmem_init[i];
        end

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
                        dut.processor.reg_bank.WARP_RF[0].rf.regs[1][l*32 +: 32] = 32'(l * 32);
                        dut.processor.reg_bank.WARP_RF[0].rf.regs[2][l*32 +: 32] = 32'(l);
                    end
                    1: begin
                        dut.processor.reg_bank.WARP_RF[1].rf.regs[0][l*32 +: 32] = 32'((1 * 8 + l) * 4);
                        dut.processor.reg_bank.WARP_RF[1].rf.regs[1][l*32 +: 32] = 32'(l * 32);
                        dut.processor.reg_bank.WARP_RF[1].rf.regs[2][l*32 +: 32] = 32'(l);
                    end
                    2: begin
                        dut.processor.reg_bank.WARP_RF[2].rf.regs[0][l*32 +: 32] = 32'((2 * 8 + l) * 4);
                        dut.processor.reg_bank.WARP_RF[2].rf.regs[1][l*32 +: 32] = 32'(l * 32);
                        dut.processor.reg_bank.WARP_RF[2].rf.regs[2][l*32 +: 32] = 32'(l);
                    end
                    3: begin
                        dut.processor.reg_bank.WARP_RF[3].rf.regs[0][l*32 +: 32] = 32'((3 * 8 + l) * 4);
                        dut.processor.reg_bank.WARP_RF[3].rf.regs[1][l*32 +: 32] = 32'(l * 32);
                        dut.processor.reg_bank.WARP_RF[3].rf.regs[2][l*32 +: 32] = 32'(l);
                    end
                    default: ;
                endcase
            end
        end

        @(negedge clk);
        start = 1; schedule_enable = 1;

        for (int cyc = 0; cyc < 20000 && !all_warps_halted; cyc++) begin
            @(posedge clk);
        end

        if (!all_warps_halted) begin
            $display("TIMEOUT: GPU did not halt within 20000 cycles");
            $fatal(1);
        end

        @(negedge clk);
        start = 0; schedule_enable = 0;

        fd = $fopen("obj_dir/fuzz_tmp/rtl_dmem_out.hex", "w");
        for (int i = 0; i < 256; i++) begin
            $fdisplay(fd, "%08x", dut.processor.dmem_unit.mem[i]);
        end
        $fclose(fd);
        $finish;
    end
endmodule
