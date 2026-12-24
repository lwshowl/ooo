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

    // Physical source registers
    output logic [5:0] prs1,
    output logic [5:0] prs2,

    // Previous physical destination
    output logic [5:0] old_pdst
);

    logic [5:0] rat_table [0:31];

    always_comb begin
        prs1 = rat_table[rs1];
        prs2 = rat_table[rs2];
        old_pdst = rat_table[rd];
    end

    always_ff @(posedge clk, negedge reset_n ) begin
        if (!reset_n) begin
            for (int i = 0; i < 32; i++) begin
                rat_table[i] <= i[5:0];
            end
        end else if (rename_en && rd != 0) begin
            rat_table[rd] <= new_pdst;
        end
    end

endmodule
