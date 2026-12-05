`timescale 1ns/1ps

module l2_cache_banked #(
    parameter int NUM_BANKS   = 4,
    parameter int SETS_PER_BK = 64,
    parameter int WAYS        = 2,
    parameter int LINE_BYTES  = 32,
    parameter int ADDR_WIDTH  = 32,
    parameter int REQ_ID_W    = 4,
    parameter int MEM_DEPTH   = 2048  // 2048 x 32B = 64 KB backing global store
)(
    input  logic                        clk,
    input  logic                        rst,
    input  logic                        perf_clear,

    //------------------------------------------------------------
    // Per-Bank Request Ports (from L2 Crossbar)
    //------------------------------------------------------------
    input  logic [NUM_BANKS-1:0]                bk_req_valid,
    input  logic [NUM_BANKS-1:0]                bk_req_is_store,
    input  logic [NUM_BANKS*REQ_ID_W-1:0]       bk_req_id,
    input  logic [NUM_BANKS*ADDR_WIDTH-1:0]     bk_req_addr,
    input  logic [NUM_BANKS*LINE_BYTES-1:0]     bk_req_byte_en,
    input  logic [NUM_BANKS*LINE_BYTES*8-1:0]   bk_req_wdata,
    output logic [NUM_BANKS-1:0]                bk_req_ready,

    //------------------------------------------------------------
    // Per-Bank Response Ports (to L2 Crossbar)
    //------------------------------------------------------------
    output logic [NUM_BANKS-1:0]                bk_resp_valid,
    output logic [NUM_BANKS*REQ_ID_W-1:0]       bk_resp_id,
    output logic [NUM_BANKS*LINE_BYTES*8-1:0]   bk_resp_rdata,

    //------------------------------------------------------------
    // Host / DMA Direct Backing Memory Port (32-bit word access)
    //------------------------------------------------------------
    input  logic                        host_we,
    input  logic [ADDR_WIDTH-1:0]       host_addr,
    input  logic [31:0]                 host_wdata,
    output logic [31:0]                 host_rdata,

    //------------------------------------------------------------
    // Telemetry Counters
    //------------------------------------------------------------
    output logic [31:0]                 stat_l2_hits,
    output logic [31:0]                 stat_l2_misses,
    output logic [31:0]                 stat_l2_writebacks
);

    localparam int LINE_BITS   = LINE_BYTES * 8;
    localparam int OFF_BITS    = $clog2(LINE_BYTES);          // 5
    localparam int BANK_BITS   = (NUM_BANKS > 1) ? $clog2(NUM_BANKS) : 1; // 2
    localparam int SET_BITS    = $clog2(SETS_PER_BK);         // 6
    localparam int TAG_BITS    = ADDR_WIDTH - OFF_BITS - BANK_BITS - SET_BITS; // 19
    localparam int MEM_IDX_W   = $clog2(MEM_DEPTH);

    // Shared 256-bit line-addressed backing global memory
    logic [LINE_BITS-1:0] backing_mem [0:MEM_DEPTH-1] /* verilator public */;

    initial begin
        for (int m = 0; m < MEM_DEPTH; m++) begin
            backing_mem[m] = '0;
        end
    end

    // Host 32-bit word access into 256-bit backing lines
    wire [MEM_IDX_W-1:0] host_line_idx = host_addr[OFF_BITS +: MEM_IDX_W];
    wire [2:0]           host_word_off = host_addr[4:2];

    assign host_rdata = backing_mem[host_line_idx][host_word_off*32 +: 32];

    // Per-bank state & tag/data arrays
    typedef enum logic [1:0] {
        BK_IDLE      = 2'b00,
        BK_WRITEBACK = 2'b01,
        BK_REFILL    = 2'b10
    } bk_state_t;

    bk_state_t bk_state [0:NUM_BANKS-1];

    logic                 tag_valid [0:NUM_BANKS-1][0:SETS_PER_BK-1][0:WAYS-1];
    logic                 tag_dirty [0:NUM_BANKS-1][0:SETS_PER_BK-1][0:WAYS-1];
    logic [TAG_BITS-1:0]  tag_mem   [0:NUM_BANKS-1][0:SETS_PER_BK-1][0:WAYS-1];
    logic [LINE_BITS-1:0] data_mem  [0:NUM_BANKS-1][0:SETS_PER_BK-1][0:WAYS-1];
    logic                 lru_bit   [0:NUM_BANKS-1][0:SETS_PER_BK-1];

    // Latched miss transaction per bank
    logic                  lat_is_store [0:NUM_BANKS-1];
    logic [REQ_ID_W-1:0]   lat_id       [0:NUM_BANKS-1];
    logic [ADDR_WIDTH-1:0] lat_addr     [0:NUM_BANKS-1];
    logic [LINE_BYTES-1:0] lat_byte_en  [0:NUM_BANKS-1];
    logic [LINE_BITS-1:0]  lat_wdata    [0:NUM_BANKS-1];
    logic                  lat_victim   [0:NUM_BANKS-1];

    logic [NUM_BANKS-1:0] bk_hit_pulse;
    logic [NUM_BANKS-1:0] bk_miss_pulse;
    logic [NUM_BANKS-1:0] bk_wb_pulse;

    // Helper: merge byte-masked write data onto a 256-bit cache line
    function automatic logic [LINE_BITS-1:0] merge_line(
        input logic [LINE_BITS-1:0]  old_line,
        input logic [LINE_BITS-1:0]  new_line,
        input logic [LINE_BYTES-1:0] byte_en
    );
        logic [LINE_BITS-1:0] res;
        res = old_line;
        for (int b = 0; b < LINE_BYTES; b++) begin
            if (byte_en[b]) begin
                res[b*8 +: 8] = new_line[b*8 +: 8];
            end
        end
        return res;
    endfunction

    // Bank writeback requests to backing_mem (arbitrated across banks + host)
    logic                 bk_mem_wb_we   [0:NUM_BANKS-1];
    logic [MEM_IDX_W-1:0] bk_mem_wb_idx  [0:NUM_BANKS-1];
    logic [LINE_BITS-1:0] bk_mem_wb_data [0:NUM_BANKS-1];

    always_ff @(posedge clk) begin
        if (!rst) begin
            if (host_we) begin
                backing_mem[host_line_idx][host_word_off*32 +: 32] <= host_wdata;
            end
            for (int b = 0; b < NUM_BANKS; b++) begin
                if (bk_mem_wb_we[b]) begin
                    backing_mem[bk_mem_wb_idx[b]] <= bk_mem_wb_data[b];
                end
            end
        end
    end

    genvar g;
    generate
        for (g = 0; g < NUM_BANKS; g++) begin : gen_l2_banks
            wire                  req_v   = bk_req_valid[g];
            wire                  req_st  = bk_req_is_store[g];
            wire [REQ_ID_W-1:0]   req_id  = bk_req_id[g*REQ_ID_W +: REQ_ID_W];
            wire [ADDR_WIDTH-1:0] req_ad  = bk_req_addr[g*ADDR_WIDTH +: ADDR_WIDTH];
            wire [LINE_BYTES-1:0] req_be  = bk_req_byte_en[g*LINE_BYTES +: LINE_BYTES];
            wire [LINE_BITS-1:0]  req_wd  = bk_req_wdata[g*LINE_BITS +: LINE_BITS];

            wire [SET_BITS-1:0]   req_set = req_ad[OFF_BITS + BANK_BITS +: SET_BITS];
            wire [TAG_BITS-1:0]   req_tag = req_ad[OFF_BITS + BANK_BITS + SET_BITS +: TAG_BITS];

            wire hit0 = tag_valid[g][req_set][0] && (tag_mem[g][req_set][0] == req_tag);
            wire hit1 = tag_valid[g][req_set][1] && (tag_mem[g][req_set][1] == req_tag);
            wire any_hit = hit0 || hit1;
            wire hit_way = hit1 ? 1'b1 : 1'b0;

            // Choose invalid way first, otherwise pseudo-LRU victim
            wire victim_way = !tag_valid[g][req_set][0] ? 1'b0 :
                              !tag_valid[g][req_set][1] ? 1'b1 :
                               lru_bit[g][req_set];

            wire [SET_BITS-1:0] lat_set = lat_addr[g][OFF_BITS + BANK_BITS +: SET_BITS];
            wire [TAG_BITS-1:0] lat_tag = lat_addr[g][OFF_BITS + BANK_BITS + SET_BITS +: TAG_BITS];
            wire [MEM_IDX_W-1:0] lat_mem_idx = lat_addr[g][OFF_BITS +: MEM_IDX_W];

            wire [TAG_BITS-1:0] vic_tag = tag_mem[g][lat_set][lat_victim[g]];
            wire [ADDR_WIDTH-1:0] wb_byte_addr = {
                vic_tag, lat_set, BANK_BITS'(g), {OFF_BITS{1'b0}}
            };

            assign bk_req_ready[g]   = (bk_state[g] == BK_IDLE);
            assign bk_mem_wb_we[g]   = (bk_state[g] == BK_WRITEBACK);
            assign bk_mem_wb_idx[g]  = wb_byte_addr[OFF_BITS +: MEM_IDX_W];
            assign bk_mem_wb_data[g] = data_mem[g][lat_set][lat_victim[g]];

            always_ff @(posedge clk) begin
                if (rst) begin
                    bk_state[g]      <= BK_IDLE;
                    bk_resp_valid[g] <= 1'b0;
                    bk_resp_id[g*REQ_ID_W +: REQ_ID_W] <= '0;
                    bk_resp_rdata[g*LINE_BITS +: LINE_BITS] <= '0;
                    bk_hit_pulse[g]  <= 1'b0;
                    bk_miss_pulse[g] <= 1'b0;
                    bk_wb_pulse[g]   <= 1'b0;
                    lat_is_store[g]  <= 1'b0;
                    lat_id[g]        <= '0;
                    lat_addr[g]      <= '0;
                    lat_byte_en[g]   <= '0;
                    lat_wdata[g]     <= '0;
                    lat_victim[g]    <= 1'b0;

                    for (int s = 0; s < SETS_PER_BK; s++) begin
                        lru_bit[g][s] <= 1'b0;
                        for (int w = 0; w < WAYS; w++) begin
                            tag_valid[g][s][w] <= 1'b0;
                            tag_dirty[g][s][w] <= 1'b0;
                            tag_mem[g][s][w]   <= '0;
                            data_mem[g][s][w]  <= '0;
                        end
                    end
                end else begin
                    bk_resp_valid[g] <= 1'b0;
                    bk_hit_pulse[g]  <= 1'b0;
                    bk_miss_pulse[g] <= 1'b0;
                    bk_wb_pulse[g]   <= 1'b0;

                    case (bk_state[g])
                        BK_IDLE: begin
                            if (req_v) begin
                                if (any_hit) begin
                                    bk_hit_pulse[g] <= 1'b1;
                                    lru_bit[g][req_set] <= ~hit_way;

                                    if (req_st) begin
                                        data_mem[g][req_set][hit_way]  <= merge_line(
                                            data_mem[g][req_set][hit_way], req_wd, req_be
                                        );
                                        tag_dirty[g][req_set][hit_way] <= 1'b1;
                                    end else begin
                                        bk_resp_valid[g] <= 1'b1;
                                        bk_resp_id[g*REQ_ID_W +: REQ_ID_W] <= req_id;
                                        bk_resp_rdata[g*LINE_BITS +: LINE_BITS] <=
                                            data_mem[g][req_set][hit_way];
                                    end
                                end else begin
                                    // Cache miss: latch request & evict if victim is dirty
                                    bk_miss_pulse[g] <= 1'b1;
                                    lat_is_store[g]  <= req_st;
                                    lat_id[g]        <= req_id;
                                    lat_addr[g]      <= req_ad;
                                    lat_byte_en[g]   <= req_be;
                                    lat_wdata[g]     <= req_wd;
                                    lat_victim[g]    <= victim_way;

                                    if (tag_valid[g][req_set][victim_way] &&
                                        tag_dirty[g][req_set][victim_way]) begin
                                        bk_wb_pulse[g] <= 1'b1;
                                        bk_state[g]    <= BK_WRITEBACK;
                                    end else begin
                                        bk_state[g]    <= BK_REFILL;
                                    end
                                end
                            end
                        end

                        BK_WRITEBACK: begin
                            // Dirty victim written to backing_mem on this clock edge
                            bk_state[g] <= BK_REFILL;
                        end

                        BK_REFILL: begin
                            logic [LINE_BITS-1:0] fetched;
                            logic [LINE_BITS-1:0] installed;

                            fetched = backing_mem[lat_mem_idx];
                            installed = lat_is_store[g]
                                ? merge_line(fetched, lat_wdata[g], lat_byte_en[g])
                                : fetched;

                            tag_valid[g][lat_set][lat_victim[g]] <= 1'b1;
                            tag_dirty[g][lat_set][lat_victim[g]] <= lat_is_store[g];
                            tag_mem[g][lat_set][lat_victim[g]]   <= lat_tag;
                            data_mem[g][lat_set][lat_victim[g]]  <= installed;
                            lru_bit[g][lat_set]                  <= ~lat_victim[g];

                            if (!lat_is_store[g]) begin
                                bk_resp_valid[g] <= 1'b1;
                                bk_resp_id[g*REQ_ID_W +: REQ_ID_W] <= lat_id[g];
                                bk_resp_rdata[g*LINE_BITS +: LINE_BITS] <= fetched;
                            end
                            bk_state[g] <= BK_IDLE;
                        end

                        default: bk_state[g] <= BK_IDLE;
                    endcase
                end
            end
        end
    endgenerate

    // Aggregate cluster-wide L2 telemetry counters
    always_ff @(posedge clk) begin
        if (rst || perf_clear) begin
            stat_l2_hits       <= 32'd0;
            stat_l2_misses     <= 32'd0;
            stat_l2_writebacks <= 32'd0;
        end else begin
            int hits_inc, misses_inc, wbs_inc;
            hits_inc   = 0;
            misses_inc = 0;
            wbs_inc    = 0;
            for (int b = 0; b < NUM_BANKS; b++) begin
                if (bk_hit_pulse[b])  hits_inc   = hits_inc + 1;
                if (bk_miss_pulse[b]) misses_inc = misses_inc + 1;
                if (bk_wb_pulse[b])   wbs_inc    = wbs_inc + 1;
            end
            stat_l2_hits       <= stat_l2_hits + 32'(hits_inc);
            stat_l2_misses     <= stat_l2_misses + 32'(misses_inc);
            stat_l2_writebacks <= stat_l2_writebacks + 32'(wbs_inc);
        end
    end

endmodule
