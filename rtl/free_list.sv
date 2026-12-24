module free_list (
    input logic clk,
    input logic reset_n,

    // Rename
    input  logic       alloc_en,
    output logic       alloc_valid,
    output logic [5:0] alloc_pdst,

    // Retirement
    input logic       free_en,
    input logic [5:0] free_pdst
);
    logic [63:0] free_bitmap;
    logic [63:0] alloc_onehot;
    logic [63:0] free_onehot;

    assign alloc_valid = |free_bitmap;
    assign alloc_onehot = free_bitmap & (~free_bitmap + 64'd1);
    assign free_onehot = (free_en && free_pdst != 0) ? (64'd1 << free_pdst) : 64'd0;

    always_ff @(posedge clk, negedge reset_n) begin
        if (!reset_n) begin
            free_bitmap <= 64'hFFFF_FFFF_0000_0000;
        end else begin
            free_bitmap <= (free_bitmap | free_onehot) & 
                ~(alloc_en && alloc_valid ? alloc_onehot : 64'd0);
        end
    end

    always_comb begin
        alloc_pdst = '0;
        for (int i = 0; i < 64; i++) begin
            alloc_pdst |= {6{alloc_onehot[i]}} & i[5:0];
        end
    end

endmodule
