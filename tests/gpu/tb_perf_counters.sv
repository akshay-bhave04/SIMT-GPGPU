`timescale 1ns/1ps
`include "rtl/gpu/include/gpu_defs.svh"

module tb_perf_counters;

    logic clk, rst;
    logic        ext_mmio_en;
    logic [31:0] ext_mmio_addr, ext_mmio_wdata;
    logic        ext_mmio_we, ext_mmio_re;
    logic [31:0] ext_mmio_rdata;
    logic        gpu_irq, gpu_all_warps_halted;
    logic [31:0] cpu_pc, cpu_instr, cpu_x1, cpu_x2, cpu_x3;
    logic [255:0] gpu_debug_v0, gpu_debug_v1, gpu_debug_v2, gpu_debug_v3;

    gpu_soc_top dut (.*);

    initial begin
        clk = 0;
        forever #5 clk = ~clk;
    end

    task automatic mmio_write(input [31:0] addr, input [31:0] data);
        begin
            @(negedge clk);
            ext_mmio_en = 1; ext_mmio_addr = addr; ext_mmio_wdata = data;
            ext_mmio_we = 1; ext_mmio_re = 0;
            @(posedge clk);
            @(negedge clk);
            ext_mmio_we = 0; ext_mmio_en = 0;
        end
    endtask

    task automatic mmio_read(input [31:0] addr, output [31:0] data);
        begin
            @(negedge clk);
            ext_mmio_en = 1; ext_mmio_addr = addr;
            ext_mmio_we = 0; ext_mmio_re = 1;
            #1;
            data = ext_mmio_rdata;
            @(posedge clk);
            @(negedge clk);
            ext_mmio_re = 0; ext_mmio_en = 0;
        end
    endtask

    // ISA Encoders
    function automatic [31:0] gpu_vload(input [4:0] vd, input [4:0] rs1, input signed [11:0] imm);
        gpu_vload = {imm, rs1, 3'b000, vd, 7'b0001011};
    endfunction
    function automatic [31:0] gpu_vstore(input [4:0] rs2, input [4:0] rs1, input signed [11:0] imm);
        gpu_vstore = {imm[11:5], rs2, rs1, 3'b001, imm[4:0], 7'b0001011};
    endfunction
    function automatic [31:0] gpu_sstore(input [4:0] rs2, input [4:0] rs1, input signed [11:0] imm);
        gpu_sstore = {imm[11:5], rs2, rs1, 3'b011, imm[4:0], 7'b0001011};
    endfunction
    function automatic [31:0] gpu_sload(input [4:0] vd, input [4:0] rs1, input signed [11:0] imm);
        gpu_sload = {imm, rs1, 3'b010, vd, 7'b0001011};
    endfunction
    function automatic [31:0] gpu_vadd(input [4:0] vd, input [4:0] vs1, input [4:0] vs2);
        gpu_vadd = {7'b0000000, vs2, vs1, 3'b000, vd, 7'b1011011};
    endfunction
    function automatic [31:0] gpu_vblt(input [4:0] rs1, input [4:0] rs2, input signed [12:0] imm);
        gpu_vblt = {imm[12], imm[10:5], rs2, rs1, 3'b010, imm[4:1], imm[11], 7'b0101011};
    endfunction
    function automatic [31:0] gpu_join();
        gpu_join = {12'd0, 5'd0, 3'b101, 5'd0, 7'b0101011};
    endfunction
    function automatic [31:0] gpu_jmp(input signed [11:0] imm);
        gpu_jmp = {imm, 5'd0, 3'b100, 5'd0, 7'b0101011};
    endfunction
    function automatic [31:0] gpu_halt();
        gpu_halt = {12'd0, 5'd0, 3'b111, 5'd0, 7'b0101011};
    endfunction

    logic [31:0] status_rd, c_cycles, c_winst, c_tinst, c_stall, c_div, c_gmem, c_smem, c_sconf;

    initial begin
        rst = 1;
        ext_mmio_en = 0; ext_mmio_addr = 0; ext_mmio_wdata = 0; ext_mmio_we = 0; ext_mmio_re = 0;
        // Keep host CPU in infinite loop at PC=0 so external MMIO has clean bus ownership
        dut.host_cpu.imem_inst.mem[0] = 32'h00000063; // beq x0, x0, 0

        repeat (3) @(negedge clk);
        rst = 0;

        // Initialize Warp 0 regs: v0 = lane*4, v1 = lane (0..7), v2 = 4 (threshold)
        for (int l = 0; l < 8; l++) begin
            dut.gpu_core.processor.reg_bank.WARP_RF[0].rf.regs[0][l*32 +: 32] = l * 4;
            dut.gpu_core.processor.reg_bank.WARP_RF[0].rf.regs[1][l*32 +: 32] = l;
            dut.gpu_core.processor.reg_bank.WARP_RF[0].rf.regs[2][l*32 +: 32] = 4;
        end

        // Upload kernel exercising GMEM, SMEM, and divergent branch:
        // 0x00: VLOAD  v3, 0(v0)
        // 0x04: VBLT   v1, v2, +12 (-> 0x10)
        // 0x08: JOIN
        // 0x0C: JMP    +8  (-> 0x14)
        // 0x10: JOIN
        // 0x14: SSTORE v3, 0(v0)
        // 0x18: SLOAD  v4, 0(v0)
        // 0x1C: VADD   v5, v3, v4
        // 0x20: VSTORE v5, 32(v0)
        // 0x24: HALT
        mmio_write(32'h8000_1000, gpu_vload(5'd3, 5'd0, 12'd0));
        mmio_write(32'h8000_1004, gpu_vblt(5'd1, 5'd2, 13'sd12));
        mmio_write(32'h8000_1008, gpu_join());
        mmio_write(32'h8000_100C, gpu_jmp(12'sd8));
        mmio_write(32'h8000_1010, gpu_join());
        mmio_write(32'h8000_1014, gpu_sstore(5'd3, 5'd0, 12'd0));
        mmio_write(32'h8000_1018, gpu_sload(5'd4, 5'd0, 12'd0));
        mmio_write(32'h8000_101C, gpu_vadd(5'd5, 5'd3, 5'd4));
        mmio_write(32'h8000_1020, gpu_vstore(5'd5, 5'd0, 12'd32));
        mmio_write(32'h8000_1024, gpu_halt());

        // Clear perf counters via PERF_CTRL (0x8000_000C)
        mmio_write(32'h8000_000C, 32'd1);

        // Configure & Launch Warp 0
        mmio_write(32'h8000_0010, 32'd0);
        mmio_write(32'h8000_0014, 32'd0);
        mmio_write(32'h8000_0018, 32'h0000_01FF);
        mmio_write(32'h8000_001C, 32'd1);
        mmio_write(32'h8000_0000, 32'h0000_0003); // start=1, sched=1

        do begin
            mmio_read(32'h8000_0004, status_rd);
        end while (status_rd[0] == 1'b0);

        // Read all 8 MMIO Performance Counters (0x8000_0040 .. 0x8000_005C)
        mmio_read(32'h8000_0040, c_cycles);
        mmio_read(32'h8000_0044, c_winst);
        mmio_read(32'h8000_0048, c_tinst);
        mmio_read(32'h8000_004C, c_stall);
        mmio_read(32'h8000_0050, c_div);
        mmio_read(32'h8000_0054, c_gmem);
        mmio_read(32'h8000_0058, c_smem);
        mmio_read(32'h8000_005C, c_sconf);

        $display("------------------------------------------------------------");
        $display("PASS: Phase 7.3 Hardware Performance Counters (MMIO Telemetry)");
        $display("  PERF_CYCLES         (0x40) = %0d", c_cycles);
        $display("  PERF_WARP_INSTS     (0x44) = %0d", c_winst);
        $display("  PERF_ACTIVE_LANES   (0x48) = %0d", c_tinst);
        $display("  PERF_STALL_CYCLES   (0x4C) = %0d", c_stall);
        $display("  PERF_DIV_BRANCHES   (0x50) = %0d", c_div);
        $display("  PERF_GMEM_INSTS     (0x54) = %0d", c_gmem);
        $display("  PERF_SMEM_INSTS     (0x58) = %0d", c_smem);
        $display("  PERF_SMEM_CONFLICTS (0x5C) = %0d", c_sconf);
        $display("------------------------------------------------------------");

        assert(c_cycles > 0 && c_winst == 9 && c_div == 1 && c_gmem == 2 && c_smem == 2 && c_sconf == 0)
            else $fatal(1, "Unexpected performance counter values!");

        // Verify PERF_CTRL clear resets counters to 0
        mmio_write(32'h8000_000C, 32'd1);
        mmio_read(32'h8000_0040, c_cycles);
        mmio_read(32'h8000_0044, c_winst);
        assert(c_cycles == 0 && c_winst == 0)
            else $fatal(1, "PERF_CTRL clear failed to zero counters!");

        $finish;
    end

endmodule
