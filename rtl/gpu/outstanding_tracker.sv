`timescale 1ns/1ps

module outstanding_tracker #(
    parameter int MAX_OUTSTANDING = 4,
    parameter int LANES           = 8,
    parameter int DATA_WIDTH      = 32,
    parameter int REG_ADDR_W      = 5,
    parameter int WARP_ID_WIDTH   = 2,
    parameter int LINE_BYTES      = 32
)(
    input  logic                            clk,
    input  logic                            rst,

    //------------------------------------------------------------
    // Allocation Port (when a burst read issues to global memory)
    //------------------------------------------------------------
    input  logic                            alloc_valid,
    input  logic [WARP_ID_WIDTH-1:0]        alloc_warp_id,
    input  logic [REG_ADDR_W-1:0]           alloc_rd,
    input  logic [LANES-1:0]                alloc_lane_mask,
    input  logic [LANES*LINE_OFF_W-1:0]     alloc_lane_word_off,
    output logic                            alloc_ready,
    output logic [TAG_W-1:0]                alloc_tag,

    //------------------------------------------------------------
    // Completion Port (when global memory returns burst data)
    //------------------------------------------------------------
    input  logic                            comp_valid,
    input  logic [TAG_W-1:0]                comp_tag,
    input  logic [LINE_BYTES*8-1:0]         comp_line_data,

    //------------------------------------------------------------
    // Writeback Output (unpacked per-lane vector to regfile)
    //------------------------------------------------------------
    output logic                            wb_valid,
    output logic [WARP_ID_WIDTH-1:0]        wb_warp_id,
    output logic [REG_ADDR_W-1:0]           wb_rd,
    output logic [LANES-1:0]                wb_lane_mask,
    output logic [LANES*DATA_WIDTH-1:0]     wb_rdata,

    //------------------------------------------------------------
    // Status
    //------------------------------------------------------------
    output logic [MAX_OUTSTANDING-1:0]      active_entries
);

    localparam int WORDS_PER_LN = LINE_BYTES / (DATA_WIDTH/8);
    localparam int LINE_OFF_W   = (WORDS_PER_LN > 1) ? $clog2(WORDS_PER_LN) : 1;
    localparam int TAG_W        = (MAX_OUTSTANDING > 1) ? $clog2(MAX_OUTSTANDING) : 1;

    logic                        valid_tab    [0:MAX_OUTSTANDING-1];
    logic [WARP_ID_WIDTH-1:0]    warp_tab     [0:MAX_OUTSTANDING-1];
    logic [REG_ADDR_W-1:0]       rd_tab       [0:MAX_OUTSTANDING-1];
    logic [LANES-1:0]            mask_tab     [0:MAX_OUTSTANDING-1];
    logic [LANES*LINE_OFF_W-1:0] word_off_tab [0:MAX_OUTSTANDING-1];

    // Find lowest free slot
    always_comb begin
        alloc_ready = 1'b0;
        alloc_tag   = '0;
        for (int i = MAX_OUTSTANDING - 1; i >= 0; i--) begin
            if (!valid_tab[i]) begin
                alloc_ready = 1'b1;
                alloc_tag   = TAG_W'(i);
            end
        end
        for (int i = 0; i < MAX_OUTSTANDING; i++) begin
            active_entries[i] = valid_tab[i];
        end
    end

    // Combinational lane data extraction on completion
    logic [LANES*DATA_WIDTH-1:0] unpacked_rdata;
    always_comb begin
        unpacked_rdata = '0;
        for (int l = 0; l < LANES; l++) begin
            logic [LINE_OFF_W-1:0] woff;
            woff = word_off_tab[comp_tag][l*LINE_OFF_W +: LINE_OFF_W];
            if (mask_tab[comp_tag][l]) begin
                unpacked_rdata[l*DATA_WIDTH +: DATA_WIDTH] =
                    comp_line_data[woff*DATA_WIDTH +: DATA_WIDTH];
            end
        end
    end

    always_ff @(posedge clk) begin
        if (rst) begin
            for (int i = 0; i < MAX_OUTSTANDING; i++) begin
                valid_tab[i]    <= 1'b0;
                warp_tab[i]     <= '0;
                rd_tab[i]       <= '0;
                mask_tab[i]     <= '0;
                word_off_tab[i] <= '0;
            end
            wb_valid     <= 1'b0;
            wb_warp_id   <= '0;
            wb_rd        <= '0;
            wb_lane_mask <= '0;
            wb_rdata     <= '0;
        end else begin
            wb_valid <= 1'b0;

            if (alloc_valid && alloc_ready) begin
                valid_tab[alloc_tag]    <= 1'b1;
                warp_tab[alloc_tag]     <= alloc_warp_id;
                rd_tab[alloc_tag]       <= alloc_rd;
                mask_tab[alloc_tag]     <= alloc_lane_mask;
                word_off_tab[alloc_tag] <= alloc_lane_word_off;
            end

            if (comp_valid && valid_tab[comp_tag]) begin
                valid_tab[comp_tag] <= 1'b0;
                wb_valid            <= 1'b1;
                wb_warp_id          <= warp_tab[comp_tag];
                wb_rd               <= rd_tab[comp_tag];
                wb_lane_mask        <= mask_tab[comp_tag];
                wb_rdata            <= unpacked_rdata;
            end
        end
    end

endmodule
