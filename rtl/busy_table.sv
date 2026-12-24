import march_wrap::renamed_uop_t;

module busy_table (
    input logic clk,
    input logic reset_n,

    input logic rename_valid,
    /* verilator lint_off UNUSEDSIGNAL */
    input renamed_uop_t rename_uop,
    /* verilator lint_off UNUSEDSIGNAL */

    input complete_valid,
    input renamed_uop_t complete_uop,

    input [5:0] prs1,
    output logic prs1_ready,

    input [5:0] prs2,
    output logic prs2_ready
);

    logic [63:0] busy_bitmap;
    logic wb_valid;
    logic [5:0] wb_pdst;

    assign wb_valid = complete_valid && complete_uop.has_pdst;
    assign wb_pdst = complete_uop.new_pdst;

    assign prs1_ready = busy_bitmap[prs1] == 0 || (wb_valid && wb_pdst == prs1);
    assign prs2_ready = busy_bitmap[prs2] == 0 || (wb_valid && wb_pdst == prs2);

    always_ff @(posedge clk, negedge reset_n ) begin
        if (!reset_n) begin
            busy_bitmap <= 64'd0;
        end else begin
            if (rename_valid && rename_uop.has_pdst) begin
                busy_bitmap[rename_uop.new_pdst] <= 1;
            end
            if (complete_valid && complete_uop.has_pdst) begin

                busy_bitmap[complete_uop.new_pdst] <= 0;
            end
        end
    end
    
endmodule
