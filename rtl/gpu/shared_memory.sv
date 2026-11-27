`timescale 1ns/1ps

module shared_memory #(
    parameter int LANES         = 8,
    parameter int DATA_WIDTH    = 32,
    parameter int ADDR_WIDTH    = 32,
    parameter int REG_ADDR_W    = 5,
    parameter int WARP_ID_WIDTH = 2,
    parameter int NUM_BANKS     = 8,
    parameter int BANK_DEPTH    = 128
)(
    input  logic                            clk,
    input  logic                            rst,

    //------------------------------------------------------------
    // Request Interface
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
    // Diagnostics
    //------------------------------------------------------------
    output logic                            bank_conflict,
    output logic [31:0]                     conflict_count,

    //------------------------------------------------------------
    // Response Interface
    //------------------------------------------------------------
    output logic                            resp_valid,
    output logic                            resp_we,
    output logic [WARP_ID_WIDTH-1:0]        resp_warp_id,
    output logic [REG_ADDR_W-1:0]           resp_rd,
    output logic [LANES-1:0]                resp_lane_mask,
    output logic [LANES*DATA_WIDTH-1:0]     resp_rdata
);

    localparam int BANK_BITS = (NUM_BANKS > 1) ? $clog2(NUM_BANKS) : 1;
    localparam int ROW_BITS  = (BANK_DEPTH > 1) ? $clog2(BANK_DEPTH) : 1;
    localparam int LANE_BITS = (LANES > 1) ? $clog2(LANES) : 1;

    // Storage: NUM_BANKS independent SRAM banks
    logic [DATA_WIDTH-1:0] bank_mem [0:NUM_BANKS-1][0:BANK_DEPTH-1];

    initial begin
        for (int b = 0; b < NUM_BANKS; b++) begin
            for (int r = 0; r < BANK_DEPTH; r++) begin
                bank_mem[b][r] = '0;
            end
        end
    end

    typedef enum logic [1:0] {
        IDLE    = 2'b00,
        SERVICE = 2'b01,
        RESPOND = 2'b10
    } state_t;

    state_t state;

    logic                        lat_is_store;
    logic [WARP_ID_WIDTH-1:0]    lat_warp_id;
    logic [REG_ADDR_W-1:0]       lat_rd;
    logic [LANES-1:0]            lat_lane_mask;
    logic [LANES-1:0]            pending_mask;
    logic [LANES*ADDR_WIDTH-1:0] lat_addr;
    logic [LANES*DATA_WIDTH-1:0] lat_wdata;
    logic [LANES*DATA_WIDTH-1:0] rdata_buf;

    // Per-lane decoded bank and row indices
    logic [BANK_BITS-1:0] lane_bank [0:LANES-1];
    logic [ROW_BITS-1:0]  lane_row  [0:LANES-1];

    always_comb begin
        for (int l = 0; l < LANES; l++) begin
            logic [ADDR_WIDTH-1:0] addr_l;
            addr_l       = lat_addr[l*ADDR_WIDTH +: ADDR_WIDTH];
            lane_bank[l] = addr_l[2 +: BANK_BITS];
            lane_row[l]  = addr_l[2 + BANK_BITS +: ROW_BITS];
        end
    end

    // Per-bank arbitration: grant lowest-index pending lane targeting each bank
    logic                 bank_grant_valid [0:NUM_BANKS-1];
    logic [LANE_BITS-1:0] bank_grant_lane  [0:NUM_BANKS-1];
    logic [LANES-1:0]     lane_granted;
    logic                 conflict_detected;

    always_comb begin
        lane_granted      = '0;
        conflict_detected = 1'b0;

        for (int b = 0; b < NUM_BANKS; b++) begin
            int match_count;
            match_count         = 0;
            bank_grant_valid[b] = 1'b0;
            bank_grant_lane[b]  = '0;

            for (int l = 0; l < LANES; l++) begin
                if (pending_mask[l] && (lane_bank[l] == BANK_BITS'(b))) begin
                    if (match_count == 0) begin
                        bank_grant_valid[b] = 1'b1;
                        bank_grant_lane[b]  = LANE_BITS'(l);
                        lane_granted[l]     = 1'b1;
                    end
                    match_count = match_count + 1;
                end
            end

            if (match_count > 1) begin
                conflict_detected = 1'b1;
            end
        end
    end

    assign req_ready     = (state == IDLE);
    assign bank_conflict = (state == SERVICE) && conflict_detected;

    always_ff @(posedge clk) begin
        if (rst) begin
            state          <= IDLE;
            lat_is_store   <= 1'b0;
            lat_warp_id    <= '0;
            lat_rd         <= '0;
            lat_lane_mask  <= '0;
            pending_mask   <= '0;
            lat_addr       <= '0;
            lat_wdata      <= '0;
            rdata_buf      <= '0;
            conflict_count <= 32'd0;
            resp_valid     <= 1'b0;
            resp_we        <= 1'b0;
            resp_warp_id   <= '0;
            resp_rd        <= '0;
            resp_lane_mask <= '0;
            resp_rdata     <= '0;
        end else begin
            resp_valid <= 1'b0;
            resp_we    <= 1'b0;

            case (state)
                IDLE: begin
                    if (req_valid) begin
                        lat_is_store  <= req_is_store;
                        lat_warp_id   <= req_warp_id;
                        lat_rd        <= req_rd;
                        lat_lane_mask <= lane_valid;
                        pending_mask  <= lane_valid;
                        lat_addr      <= lane_addr;
                        lat_wdata     <= lane_wdata;
                        rdata_buf     <= '0;

                        if (lane_valid == '0)
                            state <= RESPOND;
                        else
                            state <= SERVICE;
                    end
                end

                SERVICE: begin
                    if (conflict_detected) begin
                        conflict_count <= conflict_count + 32'd1;
                    end

                    // Execute all granted bank accesses in parallel this cycle
                    for (int b = 0; b < NUM_BANKS; b++) begin
                        if (bank_grant_valid[b]) begin
                            logic [LANE_BITS-1:0] gl;
                            logic [ROW_BITS-1:0]  gr;
                            gl = bank_grant_lane[b];
                            gr = lane_row[gl];

                            if (lat_is_store) begin
                                bank_mem[b][gr] <= lat_wdata[gl*DATA_WIDTH +: DATA_WIDTH];
                            end else begin
                                rdata_buf[gl*DATA_WIDTH +: DATA_WIDTH] <= bank_mem[b][gr];
                            end
                        end
                    end

                    pending_mask <= pending_mask & ~lane_granted;

                    if ((pending_mask & ~lane_granted) == '0) begin
                        state <= RESPOND;
                    end
                end

                RESPOND: begin
                    resp_valid     <= 1'b1;
                    resp_we        <= !lat_is_store;
                    resp_warp_id   <= lat_warp_id;
                    resp_rd        <= lat_rd;
                    resp_lane_mask <= lat_lane_mask;
                    resp_rdata     <= rdata_buf;
                    state          <= IDLE;
                end

                default: state <= IDLE;
            endcase
        end
    end

endmodule
