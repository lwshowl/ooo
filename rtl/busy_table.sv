import march_wrap::renamed_uop_t;
import march_wrap::busytable_entry_t;

module busy_table (
    input logic clk,
    input logic reset_n,

    input logic rename_valid,
    /* verilator lint_off UNUSEDSIGNAL */
    input renamed_uop_t rename_uop,
    /* verilator lint_off UNUSEDSIGNAL */

    input logic complete_valid,
    input renamed_uop_t complete_uop,

    input logic flush_valid,
    input logic [15:0] flush_bitmap,
    input logic [3:0] rob_idx,

    input logic commit_valid,
    input logic [5:0] commit_pdst,

    input  logic [5:0] prs1,
    output logic prs1_ready,

    input  logic [5:0] prs2,
    output logic prs2_ready
);

    busytable_entry_t busy_table [0:63];

    logic [63:0] busy_bitmap;
    logic wb_valid;
    logic [5:0] wb_pdst;

    generate
        for (genvar i = 0; i < 64; i++) begin: gen_busy_bitmap
            assign busy_bitmap[i] = busy_table[i].busy;
        end
    endgenerate

    assign wb_valid = complete_valid && complete_uop.has_pdst;
    assign wb_pdst = complete_uop.new_pdst;

    assign prs1_ready = busy_bitmap[prs1] == 0 || (wb_valid && wb_pdst == prs1);
    assign prs2_ready = busy_bitmap[prs2] == 0 || (wb_valid && wb_pdst == prs2);

    always_ff @(posedge clk, negedge reset_n ) begin
        if (!reset_n) begin
            for (int i = 0; i < 64; i++) begin
                busy_table[i] <= 0;
            end
        end else begin
            if (rename_valid && rename_uop.has_pdst) begin
                busy_table[rename_uop.new_pdst].rob_idx <= rob_idx;
                busy_table[rename_uop.new_pdst].committed <= 0;
            end
            if (complete_valid && complete_uop.has_pdst) begin
                busy_table[complete_uop.new_pdst] <= 0;
            end
            if (commit_valid) begin
                busy_table[commit_pdst].committed <= 1;
            end
            for (int i = 0; i < 64; i++) begin
                busy_table[i].busy <= i == 0 ? 0 :
                    flush_valid && !busy_table[i].committed && flush_bitmap[busy_table[i].rob_idx] ? 0 :  // flush
                        complete_valid && complete_uop.has_pdst && i[5:0] == complete_uop.new_pdst ? 0 :  // complete
                        rename_valid && rename_uop.has_pdst && i[5:0] == rename_uop.new_pdst ? 1 :  // rename
                        busy_table[i].busy;
            end
        end
    end
    
endmodule
