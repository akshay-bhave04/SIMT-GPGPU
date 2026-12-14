`timescale 1ns/1ps
`include "rtl/gpu/include/gpu_defs.svh"

module tb_full_project_verification;

    logic         clk, rst;
    logic         ext_mmio_en;
    logic [31:0]  ext_mmio_addr, ext_mmio_wdata;
    logic         ext_mmio_we, ext_mmio_re;
    logic [31:0]  ext_mmio_rdata;
    logic         gpu_irq, gpu_all_warps_halted;
    logic [31:0]  cpu_pc, cpu_instr, cpu_x1, cpu_x2, cpu_x3;
    logic [255:0] gpu_debug_v0, gpu_debug_v1, gpu_debug_v2, gpu_debug_v3;

    gpu_soc_top u_soc (
        .clk(clk),
        .rst(rst),
        .ext_mmio_en(ext_mmio_en),
        .ext_mmio_addr(ext_mmio_addr),
        .ext_mmio_wdata(ext_mmio_wdata),
        .ext_mmio_we(ext_mmio_we),
        .ext_mmio_re(ext_mmio_re),
        .ext_mmio_rdata(ext_mmio_rdata),
        .gpu_irq(gpu_irq),
        .gpu_all_warps_halted(gpu_all_warps_halted),
        .cpu_pc(cpu_pc),
        .cpu_instr(cpu_instr),
        .cpu_x1(cpu_x1),
        .cpu_x2(cpu_x2),
        .cpu_x3(cpu_x3),
        .gpu_debug_v0(gpu_debug_v0),
        .gpu_debug_v1(gpu_debug_v1),
        .gpu_debug_v2(gpu_debug_v2),
        .gpu_debug_v3(gpu_debug_v3)
    );

    initial begin
        clk = 1'b0;
        forever #5 clk = ~clk;
    end

    task automatic mmio_write(input [31:0] addr, input [31:0] data);
        begin
            @(negedge clk);
            ext_mmio_en    = 1'b1;
            ext_mmio_addr  = addr;
            ext_mmio_wdata = data;
            ext_mmio_we    = 1'b1;
            ext_mmio_re    = 1'b0;
            @(posedge clk);
            @(negedge clk);
            ext_mmio_we    = 1'b0;
            ext_mmio_en    = 1'b0;
        end
    endtask

    task automatic mmio_read(input [31:0] addr, output [31:0] data);
        begin
            @(negedge clk);
            ext_mmio_en   = 1'b1;
            ext_mmio_addr = addr;
            ext_mmio_we   = 1'b0;
            ext_mmio_re   = 1'b1;
            #1;
            data = ext_mmio_rdata;
            @(posedge clk);
            @(negedge clk);
            ext_mmio_re   = 1'b0;
            ext_mmio_en   = 1'b0;
        end
    endtask

    function automatic [31:0] enc_vload(input [4:0] vd, input [4:0] rs1, input signed [11:0] imm);
        return {imm, rs1, 3'b000, vd, 7'b0001011};
    endfunction
    function automatic [31:0] enc_vstore(input [4:0] rs2, input [4:0] rs1, input signed [11:0] imm);
        return {imm[11:5], rs2, rs1, 3'b001, imm[4:0], 7'b0001011};
    endfunction
    function automatic [31:0] enc_sload(input [4:0] vd, input [4:0] rs1, input signed [11:0] imm);
        return {imm, rs1, 3'b010, vd, 7'b0001011};
    endfunction
    function automatic [31:0] enc_sstore(input [4:0] rs2, input [4:0] rs1, input signed [11:0] imm);
        return {imm[11:5], rs2, rs1, 3'b011, imm[4:0], 7'b0001011};
    endfunction
    function automatic [31:0] enc_bar_sync();
        return {12'd0, 5'd0, 3'b110, 5'd0, 7'b0101011};
    endfunction
    function automatic [31:0] enc_halt();
        return {12'd0, 5'd0, 3'b111, 5'd0, 7'b0101011};
    endfunction
    function automatic [31:0] enc_alu(
        input [6:0] funct7, input [2:0] funct3,
        input [4:0] vd, input [4:0] vs1, input [4:0] vs2
    );
        return {funct7, vs2, vs1, funct3, vd, 7'b1011011};
    endfunction

    task automatic seed_warp_regs(input int w, input int stride_bytes);
        for (int l = 0; l < 8; l++) begin
            case (w)
                0: begin
                    u_soc.gpu_core.processor.reg_bank.WARP_RF[0].rf.regs[0][l*32 +: 32] = 32'(l * stride_bytes);
                    u_soc.gpu_core.processor.reg_bank.WARP_RF[0].rf.regs[1][l*32 +: 32] = 32'(l + 1);
                    u_soc.gpu_core.processor.reg_bank.WARP_RF[0].rf.regs[2][l*32 +: 32] = 32'd2;
                    u_soc.gpu_core.processor.reg_bank.WARP_RF[0].rf.regs[6][l*32 +: 32] = 32'h0001_8000; // Q16.16 1.5
                    u_soc.gpu_core.processor.reg_bank.WARP_RF[0].rf.regs[7][l*32 +: 32] = 32'h0002_0000; // Q16.16 2.0
                end
                1: begin
                    u_soc.gpu_core.processor.reg_bank.WARP_RF[1].rf.regs[0][l*32 +: 32] = 32'(l * stride_bytes);
                    u_soc.gpu_core.processor.reg_bank.WARP_RF[1].rf.regs[1][l*32 +: 32] = 32'(l + 2);
                    u_soc.gpu_core.processor.reg_bank.WARP_RF[1].rf.regs[2][l*32 +: 32] = 32'd2;
                    u_soc.gpu_core.processor.reg_bank.WARP_RF[1].rf.regs[6][l*32 +: 32] = 32'h0001_8000;
                    u_soc.gpu_core.processor.reg_bank.WARP_RF[1].rf.regs[7][l*32 +: 32] = 32'h0002_0000;
                end
                2: begin
                    u_soc.gpu_core.processor.reg_bank.WARP_RF[2].rf.regs[0][l*32 +: 32] = 32'(l * stride_bytes);
                    u_soc.gpu_core.processor.reg_bank.WARP_RF[2].rf.regs[1][l*32 +: 32] = 32'(l + 3);
                    u_soc.gpu_core.processor.reg_bank.WARP_RF[2].rf.regs[2][l*32 +: 32] = 32'd2;
                    u_soc.gpu_core.processor.reg_bank.WARP_RF[2].rf.regs[6][l*32 +: 32] = 32'h0001_8000;
                    u_soc.gpu_core.processor.reg_bank.WARP_RF[2].rf.regs[7][l*32 +: 32] = 32'h0002_0000;
                end
                3: begin
                    u_soc.gpu_core.processor.reg_bank.WARP_RF[3].rf.regs[0][l*32 +: 32] = 32'(l * stride_bytes);
                    u_soc.gpu_core.processor.reg_bank.WARP_RF[3].rf.regs[1][l*32 +: 32] = 32'(l + 4);
                    u_soc.gpu_core.processor.reg_bank.WARP_RF[3].rf.regs[2][l*32 +: 32] = 32'd2;
                    u_soc.gpu_core.processor.reg_bank.WARP_RF[3].rf.regs[6][l*32 +: 32] = 32'h0001_8000;
                    u_soc.gpu_core.processor.reg_bank.WARP_RF[3].rf.regs[7][l*32 +: 32] = 32'h0002_0000;
                end
                default: ;
            endcase
        end
    endtask

    task automatic load_compute_kernel();
        // High ALU-to-memory ratio: 1 VLOAD + 6 independent/chained ALU ops + 1 VSTORE + HALT
        mmio_write(32'h8000_1000, enc_vload(5'd3, 5'd0, 12'd0));
        mmio_write(32'h8000_1004, enc_alu(7'b0000000, 3'b000, 5'd4, 5'd1, 5'd2)); // v4 = v1 + v2 (independent of v3)
        mmio_write(32'h8000_1008, enc_alu(7'b0000001, 3'b000, 5'd5, 5'd6, 5'd7)); // v5 = v6 *q16 v7 (independent)
        mmio_write(32'h8000_100C, enc_alu(7'b0000000, 3'b001, 5'd4, 5'd4, 5'd2)); // v4 = v4 - v2
        mmio_write(32'h8000_1010, enc_alu(7'b0000000, 3'b101, 5'd5, 5'd5, 5'd2)); // v5 = v5 * v2
        mmio_write(32'h8000_1014, enc_alu(7'b0000000, 3'b000, 5'd3, 5'd3, 5'd4)); // v3 = v3 + v4 (uses v3 load)
        mmio_write(32'h8000_1018, enc_alu(7'b0000000, 3'b000, 5'd3, 5'd3, 5'd5)); // v3 = v3 + v5
        mmio_write(32'h8000_101C, enc_vstore(5'd3, 5'd0, 12'd64));
        mmio_write(32'h8000_1020, enc_halt());
        mmio_write(32'h8000_1024, 32'd0);
        mmio_write(32'h8000_1028, 32'd0);
    endtask

    task automatic load_memory_kernel();
        // High memory density: VLOAD -> SSTORE -> SLOAD -> VLOAD -> SSTORE -> VSTORE -> BAR.SYNC -> HALT
        mmio_write(32'h8000_1000, enc_vload(5'd3, 5'd0, 12'd0));
        mmio_write(32'h8000_1004, enc_sstore(5'd3, 5'd0, 12'd0));
        mmio_write(32'h8000_1008, enc_sload(5'd4, 5'd0, 12'd0));
        mmio_write(32'h8000_100C, enc_vload(5'd5, 5'd0, 12'd32));
        mmio_write(32'h8000_1010, enc_sstore(5'd5, 5'd0, 12'd0));
        mmio_write(32'h8000_1014, enc_alu(7'b0000000, 3'b000, 5'd5, 5'd4, 5'd5));
        mmio_write(32'h8000_1018, enc_vstore(5'd5, 5'd0, 12'd64));
        mmio_write(32'h8000_101C, enc_bar_sync());
        mmio_write(32'h8000_1020, enc_halt());
        mmio_write(32'h8000_1024, 32'd0);
        mmio_write(32'h8000_1028, 32'd0);
    endtask

    task automatic run_case(
        input string label,
        input int mode, // 0: compute, 1: memory
        input int active_warps,
        input int stride_bytes
    );
        logic [31:0] st_rd, cyc, winst, c_tinst, c_stall, c_div, c_gmem, c_smem, c_sconf;
        real cpi_val, ipc_val, util_pct;
        int poll_iters;
        begin
            mmio_write(32'h8000_0000, 32'h0000_0004);
            mmio_write(32'h8000_0000, 32'h0000_0000);
            mmio_write(32'h8000_000C, 32'd1);

            if (mode == 0) load_compute_kernel();
            else           load_memory_kernel();

            for (int w = 0; w < 4; w++) begin
                seed_warp_regs(w, stride_bytes);
                mmio_write(32'h8000_0010, 32'(w));
                mmio_write(32'h8000_0014, 32'd0);
                mmio_write(32'h8000_0018, 32'h0000_01FF);
                mmio_write(32'h8000_001C, (w < active_warps) ? 32'd1 : 32'd0);
            end

            mmio_write(32'h8000_0000, 32'h0000_0003);

            poll_iters = 0;
            do begin
                mmio_read(32'h8000_0004, st_rd);
                poll_iters++;
                if (poll_iters > 5000) begin
                    $fatal(1, "Timeout in [%s]: st_rd=%h v_mask=%b h_mask=%b bar_wait=%b pend=%b",
                           label, st_rd, u_soc.gpu_core.valid_mask_out,
                           u_soc.gpu_core.halted_mask_out, u_soc.gpu_core.warp_barrier_wait,
                           u_soc.gpu_core.warp_has_pending);
                end
            end while (st_rd[0] == 1'b0);

            mmio_read(32'h8000_0040, cyc);
            mmio_read(32'h8000_0044, winst);
            mmio_read(32'h8000_0048, c_tinst);
            mmio_read(32'h8000_004C, c_stall);
            mmio_read(32'h8000_0050, c_div);
            mmio_read(32'h8000_0054, c_gmem);
            mmio_read(32'h8000_0058, c_smem);
            mmio_read(32'h8000_005C, c_sconf);

            cpi_val  = (winst > 0) ? (real'(cyc) / real'(winst)) : 0.0;
            ipc_val  = (cyc   > 0) ? (real'(winst) / real'(cyc)) : 0.0;
            util_pct = (winst > 0) ? ((real'(c_tinst) / (real'(winst) * 8.0)) * 100.0) : 0.0;

            $display("[%s] Warps=%0d Stride=%0dB | Cycles=%0d Insts=%0d CPI=%.3f IPC=%.3f Util=%.1f%% | Stalls=%0d GMEM=%0d SMEM=%0d Conf=%0d",
                     label, active_warps, stride_bytes, cyc, winst, cpi_val, ipc_val, util_pct,
                     c_stall, c_gmem, c_smem, c_sconf);
        end
    endtask

    initial begin
        rst = 1'b1;
        ext_mmio_en = 1'b0; ext_mmio_addr = 32'd0; ext_mmio_wdata = 32'd0;
        ext_mmio_we = 1'b0; ext_mmio_re = 1'b0;
        u_soc.host_cpu.imem_inst.mem[0] = 32'h00000063;

        repeat (2) @(negedge clk);
        rst = 1'b0;

        for (int i = 0; i < 32; i++) begin
            mmio_write(32'h8000_2000 + (i * 4), 32'(i + 1));
        end

        $display("================================================================================");
        run_case("COMP 1W",      0, 1, 4);
        run_case("COMP 4W",      0, 4, 4);
        run_case("MEM  1W-4B",   1, 1, 4);
        run_case("MEM  4W-4B",   1, 4, 4);
        run_case("MEM  4W-32B",  1, 4, 32);
        $display("================================================================================");
        $finish;
    end

endmodule
