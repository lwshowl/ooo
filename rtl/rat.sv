import march_wrap::rob_entry_t;
import march_wrap::rat_entry_t;

module rat (
    input logic clk,
    input logic reset_n,

    // Architectural source registers
    input logic [4:0] rs1,
    input logic [4:0] rs2,

    // Architectural destination
    input logic [4:0] rd,

    // Rename allocation
    input logic rename_en,
    input logic [5:0] new_pdst,
    input logic [3:0] rob_idx,

    // flush
    input logic flush_valid,
    input logic [15:0] flush_bitmap,
    input logic [5:0] flush_pdst,
    input logic [4:0] flush_rd,

    // commit
    input logic commit_valid,
    input rob_entry_t rob_commit_entry,

    // Physical source registers
    output logic [5:0] prs1,
    output logic [5:0] prs2,

    // Previous physical destination
    output logic [5:0] old_pdst
);

    rat_entry_t rat_table [0:31];
    logic [5:0] arch_table [0:31];
    logic commit_valid_arr [0:31];
    logic rename_valid [0:31];
    logic flush_valid_arr [0:31];

    generate
        for (genvar i = 0; i < 32; i++) begin: gen_valids
            assign flush_valid_arr[i] = (flush_valid && !rat_table[i].committed && flush_bitmap[rat_table[i].rob_idx]);
            assign rename_valid[i] = rename_en && rd != 0 && !flush_valid && i[4:0] == rd;
            assign commit_valid_arr[i] = commit_valid && rob_commit_entry.rd != 0 && i[4:0] == rob_commit_entry.rd;
        end
    endgenerate

    always_comb begin
        prs1 = rs1 == 0 ? 0 : rat_table[rs1].pdst;
        prs2 = rs2 == 0 ? 0 : rat_table[rs2].pdst;
        old_pdst = rat_table[rd].pdst;
    end

    always_ff @(posedge clk, negedge reset_n ) begin
        if ($changed(rat_table[25].pdst)) begin
            $display("rat table 25 is changed");
        end

        if (!reset_n) begin
            for (int i = 0; i < 32; i++) begin
                rat_table[i].pdst <= i[5:0];
                rat_table[i].rob_idx <= 0;
                rat_table[i].committed <= 0;
                arch_table[i] <= i[5:0];
            end
        end else begin
            if (rename_en && rd != 0 && !flush_valid) begin
                // rat_table[rd].pdst <= new_pdst;
                rat_table[rd].rob_idx <= rob_idx;
            end
            if (commit_valid && rob_commit_entry.rd != 0) begin
                // rat_table[rob_commit_entry.rd].committed <= 1;
                $display("[cycle:%0d][rat] update arch rat r[%0d]=>%0d",
                    $root.top.cycle, rob_commit_entry.rd, rob_commit_entry.new_pdst);
                arch_table[rob_commit_entry.rd] <= rob_commit_entry.new_pdst; 
            end
            if (flush_valid) begin
                for (int i = 0; i < 32; i++) begin
                    if (flush_bitmap[rat_table[i].rob_idx] && !rat_table[i].committed) begin
                        $display("[cycle:%0d][rat] recover rd:%d rob_idx:%d, rat[%0d]=>[%0d] to rat[%0d]=>[%0d]",
                        $root.top.cycle, flush_rd, rat_table[i].rob_idx,
                             i, rat_table[i].pdst, i, i[4:0] == flush_rd ? flush_pdst : arch_table[i]);
                    end
                end
            end
            for (int i = 0; i < 32; i++) begin
                rat_table[i].pdst <= i == 0 ? 0 :  // zero
                    (flush_valid && !rat_table[i].committed && flush_bitmap[rat_table[i].rob_idx]) ? 
                    (i[4:0] == flush_rd ? flush_pdst : arch_table[i]) : // flush
                    rename_en && rd != 0 && !flush_valid && i[4:0] == rd ? new_pdst : // rename 
                    rat_table[i].pdst;

                rat_table[i].committed <= i == 0 ? 1 :  // zero
                    flush_valid_arr[i] ? 1 : // flush
                    commit_valid_arr[i] ? !(rename_valid[i] && rob_commit_entry.rd == rd) : // commit
                    rename_valid[i] ? 0 : // rename
                    rat_table[i].committed;
            end
        end
    end

endmodule
