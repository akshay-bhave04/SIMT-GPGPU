`timescale 1ns/1ps

module l2_xbar_interconnect #(
    parameter int NUM_SMS    = 2,
    parameter int NUM_BANKS  = 4,
    parameter int LINE_BYTES = 32,
    parameter int ADDR_WIDTH = 32,
    parameter int MSHR_TAG_W = 2,
    parameter int SM_ID_W    = (NUM_SMS > 1) ? $clog2(NUM_SMS) : 1,
    parameter int REQ_ID_W   = SM_ID_W + MSHR_TAG_W
)(
    input  logic                        clk,
    input  logic                        rst,
    input  logic                        perf_clear,

    //------------------------------------------------------------
    // SM Upstream Request Ports
    //------------------------------------------------------------
    input  logic [NUM_SMS-1:0]                  sm_req_valid,
    input  logic [NUM_SMS-1:0]                  sm_req_is_store,
    input  logic [NUM_SMS*MSHR_TAG_W-1:0]       sm_req_tag,
    input  logic [NUM_SMS*ADDR_WIDTH-1:0]       sm_req_addr,
    input  logic [NUM_SMS*LINE_BYTES-1:0]       sm_req_byte_en,
    input  logic [NUM_SMS*LINE_BYTES*8-1:0]     sm_req_wdata,
    output logic [NUM_SMS-1:0]                  sm_req_ready,

    //------------------------------------------------------------
    // SM Upstream Read Response Ports
    //------------------------------------------------------------
    output logic [NUM_SMS-1:0]                  sm_resp_valid,
    output logic [NUM_SMS*MSHR_TAG_W-1:0]       sm_resp_tag,
    output logic [NUM_SMS*LINE_BYTES*8-1:0]     sm_resp_rdata,

    //------------------------------------------------------------
    // L2 Bank Downstream Request Ports
    //------------------------------------------------------------
    output logic [NUM_BANKS-1:0]                bk_req_valid,
    output logic [NUM_BANKS-1:0]                bk_req_is_store,
    output logic [NUM_BANKS*REQ_ID_W-1:0]       bk_req_id,
    output logic [NUM_BANKS*ADDR_WIDTH-1:0]     bk_req_addr,
    output logic [NUM_BANKS*LINE_BYTES-1:0]     bk_req_byte_en,
    output logic [NUM_BANKS*LINE_BYTES*8-1:0]   bk_req_wdata,
    input  logic [NUM_BANKS-1:0]                bk_req_ready,

    //------------------------------------------------------------
    // L2 Bank Downstream Response Ports
    //------------------------------------------------------------
    input  logic [NUM_BANKS-1:0]                bk_resp_valid,
    input  logic [NUM_BANKS*REQ_ID_W-1:0]       bk_resp_id,
    input  logic [NUM_BANKS*LINE_BYTES*8-1:0]   bk_resp_rdata,

    //------------------------------------------------------------
    // Interconnect Telemetry
    //------------------------------------------------------------
    output logic [31:0]                         stat_xbar_conflicts,
    output logic [31:0]                         stat_xbar_stalls
);

    localparam int LINE_BITS = LINE_BYTES * 8;
    localparam int OFF_BITS  = $clog2(LINE_BYTES);          // 5
    localparam int BANK_BITS = (NUM_BANKS > 1) ? $clog2(NUM_BANKS) : 1; // 2

    // Decode target L2 bank for each SM request (interleaved on 32B lines: addr[6:5])
    logic [BANK_BITS-1:0] sm_target_bank [0:NUM_SMS-1];
    always_comb begin
        for (int s = 0; s < NUM_SMS; s++) begin
            logic [ADDR_WIDTH-1:0] ad;
            ad = sm_req_addr[s*ADDR_WIDTH +: ADDR_WIDTH];
            sm_target_bank[s] = ad[OFF_BITS +: BANK_BITS];
        end
    end

    // Per-bank round-robin pointer
    logic [SM_ID_W-1:0] rr_ptr [0:NUM_BANKS-1];
    logic               bank_conflict_event [0:NUM_BANKS-1];

    always_comb begin
        sm_req_ready    = '0;
        bk_req_valid    = '0;
        bk_req_is_store = '0;
        bk_req_id       = '0;
        bk_req_addr     = '0;
        bk_req_byte_en  = '0;
        bk_req_wdata    = '0;

        for (int b = 0; b < NUM_BANKS; b++) begin
            int req_cnt;
            logic found;
            logic [SM_ID_W-1:0] chosen_sm;

            req_cnt   = 0;
            found     = 1'b0;
            chosen_sm = '0;

            for (int off = 0; off < NUM_SMS; off++) begin
                int idx;
                idx = (int'(rr_ptr[b]) + off) % NUM_SMS;
                if (sm_req_valid[idx] && (sm_target_bank[idx] == BANK_BITS'(b))) begin
                    req_cnt = req_cnt + 1;
                    if (!found) begin
                        found     = 1'b1;
                        chosen_sm = SM_ID_W'(idx);
                    end
                end
            end

            bank_conflict_event[b] = (req_cnt > 1);

            if (found) begin
                bk_req_valid[b]    = 1'b1;
                bk_req_is_store[b] = sm_req_is_store[chosen_sm];
                bk_req_addr[b*ADDR_WIDTH +: ADDR_WIDTH] =
                    sm_req_addr[chosen_sm*ADDR_WIDTH +: ADDR_WIDTH];
                bk_req_byte_en[b*LINE_BYTES +: LINE_BYTES] =
                    sm_req_byte_en[chosen_sm*LINE_BYTES +: LINE_BYTES];
                bk_req_wdata[b*LINE_BITS +: LINE_BITS] =
                    sm_req_wdata[chosen_sm*LINE_BITS +: LINE_BITS];

                bk_req_id[b*REQ_ID_W +: REQ_ID_W] = {
                    chosen_sm,
                    sm_req_tag[chosen_sm*MSHR_TAG_W +: MSHR_TAG_W]
                };

                if (bk_req_ready[b]) begin
                    sm_req_ready[chosen_sm] = 1'b1;
                end
            end
        end
    end

    // Advance RR pointers and update conflict/stall telemetry
    always_ff @(posedge clk) begin
        if (rst) begin
            for (int b = 0; b < NUM_BANKS; b++) begin
                rr_ptr[b] <= '0;
            end
        end else begin
            for (int b = 0; b < NUM_BANKS; b++) begin
                if (bk_req_valid[b] && bk_req_ready[b] && (NUM_SMS > 1)) begin
                    rr_ptr[b] <= SM_ID_W'((int'(rr_ptr[b]) + 1) % NUM_SMS);
                end
            end
        end
    end

    always_ff @(posedge clk) begin
        if (rst || perf_clear) begin
            stat_xbar_conflicts <= 32'd0;
            stat_xbar_stalls    <= 32'd0;
        end else begin
            for (int b = 0; b < NUM_BANKS; b++) begin
                if (bank_conflict_event[b]) begin
                    stat_xbar_conflicts <= stat_xbar_conflicts + 32'd1;
                end
            end
            for (int s = 0; s < NUM_SMS; s++) begin
                if (sm_req_valid[s] && !sm_req_ready[s]) begin
                    stat_xbar_stalls <= stat_xbar_stalls + 32'd1;
                end
            end
        end
    end

    // Response Routing: demux bank responses back to originating SM
    // (In normal operation at most 1 bank responds to a given SM per cycle;
    //  if multiple banks respond to the same SM simultaneously, lowest bank wins
    //  and a small per-SM 1-deep response skid buffer prevents drops.)
    logic                  skid_valid [0:NUM_SMS-1];
    logic [MSHR_TAG_W-1:0] skid_tag   [0:NUM_SMS-1];
    logic [LINE_BITS-1:0]  skid_rdata [0:NUM_SMS-1];

    always_ff @(posedge clk) begin
        if (rst) begin
            sm_resp_valid <= '0;
            sm_resp_tag   <= '0;
            sm_resp_rdata <= '0;
            for (int s = 0; s < NUM_SMS; s++) begin
                skid_valid[s] <= 1'b0;
                skid_tag[s]   <= '0;
                skid_rdata[s] <= '0;
            end
        end else begin
            for (int s = 0; s < NUM_SMS; s++) begin
                logic                  granted_direct;
                logic                  has_skid;
                logic [MSHR_TAG_W-1:0] next_tag;
                logic [LINE_BITS-1:0]  next_rdata;

                granted_direct = 1'b0;
                has_skid       = skid_valid[s];
                next_tag       = skid_tag[s];
                next_rdata     = skid_rdata[s];

                if (has_skid) begin
                    // Drain skid buffer first; any new bank response enters skid
                    sm_resp_valid[s] <= 1'b1;
                    sm_resp_tag[s*MSHR_TAG_W +: MSHR_TAG_W] <= next_tag;
                    sm_resp_rdata[s*LINE_BITS +: LINE_BITS] <= next_rdata;
                    skid_valid[s] <= 1'b0;
                end else begin
                    sm_resp_valid[s] <= 1'b0;
                end

                for (int b = 0; b < NUM_BANKS; b++) begin
                    logic [REQ_ID_W-1:0]   rid;
                    logic [SM_ID_W-1:0]    dest_sm;
                    logic [MSHR_TAG_W-1:0] mtag;

                    rid     = bk_resp_id[b*REQ_ID_W +: REQ_ID_W];
                    dest_sm = (NUM_SMS > 1) ? rid[REQ_ID_W-1 -: SM_ID_W] : '0;
                    mtag    = rid[MSHR_TAG_W-1:0];

                    if (bk_resp_valid[b] && (dest_sm == SM_ID_W'(s))) begin
                        if (!has_skid && !granted_direct) begin
                            granted_direct   = 1'b1;
                            sm_resp_valid[s] <= 1'b1;
                            sm_resp_tag[s*MSHR_TAG_W +: MSHR_TAG_W] <= mtag;
                            sm_resp_rdata[s*LINE_BITS +: LINE_BITS] <=
                                bk_resp_rdata[b*LINE_BITS +: LINE_BITS];
                        end else begin
                            skid_valid[s] <= 1'b1;
                            skid_tag[s]   <= mtag;
                            skid_rdata[s] <= bk_resp_rdata[b*LINE_BITS +: LINE_BITS];
                        end
                    end
                end
            end
        end
    end

endmodule
