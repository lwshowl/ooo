import march_wrap::freelist_entry_t;

module free_list (
    input logic clk,
    input logic reset_n,

    // Rename
    input  logic       alloc_en,
    input  logic [3:0] rob_idx,
    output logic       alloc_valid,
    output logic [5:0] alloc_pdst,

    // Retirement
    input logic         free_en,
    input logic [5:0]   free_pdst,
    input logic [5:0]   commit_pdst,

    // flush
    input logic         flush_valid,
    input logic  [15:0] flush_bitmap
);

    freelist_entry_t free_list [0:63];
    logic [63:0] free_bitmap;
    logic [63:0] alloc_onehot;

    generate
        for (genvar i = 0; i < 64; i++) begin: gen_free_bitmap
            assign free_bitmap[i] = free_list[i].free;
        end
    endgenerate

    assign alloc_valid = |free_bitmap && !flush_valid;
    assign alloc_onehot = free_bitmap & (~free_bitmap + 64'd1);

    always_ff @(posedge clk, negedge reset_n) begin
        if (!reset_n) begin
            for (int i = 0; i < 64; i++) begin
                free_list[i].free <= i >= 32;
                free_list[i].rob_idx <= 0;
                free_list[i].committed <= 0;
            end
        end else begin
            if (alloc_en && !flush_valid && alloc_pdst != 0) begin
                `ifdef DEBUG_FREELIST
                    $display("[cycle:%0d][freelist] alloc_pdst:%d busy_table:%d", 
                    $root.top.cycle, alloc_pdst, $root.top.busy_table_inst.busy_bitmap[alloc_pdst]); 
                `endif
                free_list[alloc_pdst].rob_idx <= rob_idx;
                free_list[alloc_pdst].committed <= 0;
            end
            if (free_en) begin
                `ifdef DEBUG_FREELIST
                    $display("[cycle:%0d][freelist] free_pdst:%d busy_table:%d", 
                    $root.top.cycle, free_pdst, $root.top.busy_table_inst.busy_bitmap[free_pdst]); 
                `endif
                free_list[commit_pdst].committed <= 1;
                free_list[free_pdst].committed <= 0;
            end
            if (flush_valid) begin
                `ifdef DEBUG_FREELIST
                    $display("[cycle:%0d][freelist] flush_bitmap:%b", $root.top.cycle, flush_bitmap); 
                `endif
            end
            for (int i = 0; i < 64; i++) begin
                free_list[i].free <=  i == 0 ? 0 : // fixed free
                                      flush_valid && !free_list[i].committed && flush_bitmap[free_list[i].rob_idx] ? 1 : // flush
                                      free_en && i[5:0] == free_pdst ? 1 :    // retire
                                      alloc_en && i[5:0] == alloc_pdst ? 0 :  // rename
                                      free_list[i].free;
            end 
        end
    end

    always_comb begin
        alloc_pdst = '0;
        for (int i = 0; i < 64; i++) begin
            alloc_pdst |= {6{alloc_onehot[i]}} & i[5:0];
        end
    end

endmodule
