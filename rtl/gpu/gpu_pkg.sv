`timescale 1ns/1ps

package gpu_pkg;

    //------------------------------------------------------------
    // GPU Configuration
    //------------------------------------------------------------

    parameter int NUM_WARPS      = 4;
    parameter int NUM_LANES       = 8;
    parameter int NUM_VECTOR_REGS = 32;

    localparam int WARP_ID_WIDTH =
        (NUM_WARPS <= 2) ? 1 :
        (NUM_WARPS <= 4) ? 2 :
        (NUM_WARPS <= 8) ? 3 :
        (NUM_WARPS <= 16) ? 4 :
        $clog2(NUM_WARPS);

    //------------------------------------------------------------
    // Warp Context
    //------------------------------------------------------------

    typedef struct packed {

        logic                        valid;
        logic                        halted;

        logic [WARP_ID_WIDTH-1:0]    warp_id;

        logic [31:0]                 pc;

        logic [NUM_LANES-1:0]        active_mask;

    } warp_context_t;

endpackage
