`timescale 1ns/1ps

module memory_coalescer #(
    parameter int LANES         = 8,
    parameter int DATA_WIDTH    = 32,
    parameter int ADDR_WIDTH    = 32,
    parameter int REG_ADDR_W    = 5,
    parameter int WARP_ID_WIDTH = 2,
    parameter int LINE_BYTES    = 32   // 8 words x 4 bytes = 256-bit cache line
)(
    input  logic                            clk,
    input  logic                            rst,

    //------------------------------------------------------------
    // Upstream Request Interface (from AGU / Core)
    //------------------------------------------------------------
    input  logic                            req_valid,
    input  logic                            req_is_store,
    input  logic [WARP_ID_WIDTH-1:0]        req_warp_id,
    input  logic [REG_ADDR_W-1:0]           req_rd,
    input  logic [LANES-1:0]                lane_valid,
    input  logic [LANES*ADDR_WIDTH-1:0]     lane_addr,
    input  logic [LANES*DATA_WIDTH-1:0]     lane_wdata,
    output logic                            req_ready,

    //------------------------------------------------------------
    // Downstream Wide Burst Interface (to Global Memory / Queue)
    //------------------------------------------------------------
    output logic                            burst_valid,
    output logic                            burst_is_store,
    output logic [WARP_ID_WIDTH-1:0]        burst_warp_id,
    output logic [REG_ADDR_W-1:0]           burst_rd,
    output logic [ADDR_WIDTH-1:0]           burst_line_addr,
    output logic [LINE_BYTES-1:0]           burst_byte_en,
    output logic [LINE_BYTES*8-1:0]         burst_wdata,
    output logic [LANES-1:0]                burst_lane_mask,
    output logic [LANES*LINE_OFF_W-1:0]     burst_lane_word_off,
    input  logic                            burst_ready,

    //------------------------------------------------------------
    // Performance Metrics
    //------------------------------------------------------------
    output logic [31:0]                     stat_active_lanes,
    output logic [31:0]                     stat_burst_txns
);

    localparam int BYTE_OFF_W   = $clog2(LINE_BYTES);          // 5 bits for 32B line
    localparam int WORDS_PER_LN = LINE_BYTES / (DATA_WIDTH/8); // 8 words per 32B line
    localparam int LINE_OFF_W   = (WORDS_PER_LN > 1) ? $clog2(WORDS_PER_LN) : 1; // 3 bits
    localparam int TAG_W        = ADDR_WIDTH - BYTE_OFF_W;
    localparam int LANE_IDX_W   = (LANES > 1) ? $clog2(LANES) : 1;

    typedef enum logic [1:0] {
        IDLE     = 2'b00,
        COALESCE = 2'b01
    } state_t;

    state_t state;

    logic                        lat_is_store;
    logic [WARP_ID_WIDTH-1:0]    lat_warp_id;
    logic [REG_ADDR_W-1:0]       lat_rd;
    logic [LANES-1:0]            pending_mask;
    logic [LANES*ADDR_WIDTH-1:0] lat_addr;
    logic [LANES*DATA_WIDTH-1:0] lat_wdata;

    // Find lowest-index remaining active lane as line leader
    logic [LANE_IDX_W-1:0] leader_lane;
    logic                  has_pending;
    logic [TAG_W-1:0]      leader_tag;

    always_comb begin
        leader_lane = '0;
        has_pending = 1'b0;
        for (int i = LANES - 1; i >= 0; i--) begin
            if (pending_mask[i]) begin
                leader_lane = LANE_IDX_W'(i);
                has_pending = 1'b1;
            end
        end
        leader_tag = lat_addr[leader_lane*ADDR_WIDTH + BYTE_OFF_W +: TAG_W];
    end

    // Match all pending lanes that share leader_tag
    logic [LANES-1:0]            matched_mask;
    logic [LINE_BYTES-1:0]       comb_byte_en;
    logic [LINE_BYTES*8-1:0]     comb_wdata;
    logic [LANES*LINE_OFF_W-1:0] comb_word_off;

    always_comb begin
        matched_mask  = '0;
        comb_byte_en  = '0;
        comb_wdata    = '0;
        comb_word_off = '0;

        for (int l = 0; l < LANES; l++) begin
            logic [ADDR_WIDTH-1:0] addr_l;
            logic [TAG_W-1:0]      tag_l;
            logic [LINE_OFF_W-1:0] woff_l;

            addr_l = lat_addr[l*ADDR_WIDTH +: ADDR_WIDTH];
            tag_l  = addr_l[BYTE_OFF_W +: TAG_W];
            woff_l = addr_l[2 +: LINE_OFF_W];

            comb_word_off[l*LINE_OFF_W +: LINE_OFF_W] = woff_l;

            if (pending_mask[l] && (tag_l == leader_tag)) begin
                matched_mask[l]                      = 1'b1;
                comb_byte_en[woff_l*4 +: 4]          = 4'b1111;
                comb_wdata[woff_l*DATA_WIDTH +: DATA_WIDTH] = lat_wdata[l*DATA_WIDTH +: DATA_WIDTH];
            end
        end
    end

    assign req_ready           = (state == IDLE);
    assign burst_valid         = (state == COALESCE) && has_pending;
    assign burst_is_store      = lat_is_store;
    assign burst_warp_id       = lat_warp_id;
    assign burst_rd            = lat_rd;
    assign burst_line_addr     = {leader_tag, {BYTE_OFF_W{1'b0}}};
    assign burst_byte_en       = comb_byte_en;
    assign burst_wdata         = comb_wdata;
    assign burst_lane_mask     = matched_mask;
    assign burst_lane_word_off = comb_word_off;

    always_ff @(posedge clk) begin
        if (rst) begin
            state             <= IDLE;
            lat_is_store      <= 1'b0;
            lat_warp_id       <= '0;
            lat_rd            <= '0;
            pending_mask      <= '0;
            lat_addr          <= '0;
            lat_wdata         <= '0;
            stat_active_lanes <= 32'd0;
            stat_burst_txns   <= 32'd0;
        end else begin
            case (state)
                IDLE: begin
                    if (req_valid) begin
                        lat_is_store <= req_is_store;
                        lat_warp_id  <= req_warp_id;
                        lat_rd       <= req_rd;
                        pending_mask <= lane_valid;
                        lat_addr     <= lane_addr;
                        lat_wdata    <= lane_wdata;

                        for (int l = 0; l < LANES; l++) begin
                            if (lane_valid[l])
                                stat_active_lanes <= stat_active_lanes + 32'd1;
                        end

                        if (lane_valid != '0) begin
                            state <= COALESCE;
                        end
                    end
                end

                COALESCE: begin
                    if (burst_valid && burst_ready) begin
                        stat_burst_txns <= stat_burst_txns + 32'd1;
                        pending_mask    <= pending_mask & ~matched_mask;

                        if ((pending_mask & ~matched_mask) == '0) begin
                            state <= IDLE;
                        end
                    end
                end

                default: state <= IDLE;
            endcase
        end
    end

endmodule
