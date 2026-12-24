module physical_regfile (
    input logic clk,
    input logic reset_n,

    // Read ports
    input  logic [5:0] prs1,
    input  logic [5:0] prs2,

    output logic [63:0] rs1_data,
    output logic [63:0] rs2_data,

    // Writeback port
    input logic        wb_en,
    input logic [5:0]  wb_pdst,
    input logic [63:0] wb_data
);

    logic [63:0] regs [0:63];

    assign rs1_data = prs1 == 0 ? 64'd0 : regs[prs1];
    assign rs2_data = prs2 == 0 ? 64'd0 : regs[prs2];

    always_ff @(posedge clk, negedge reset_n) begin
        if (!reset_n) begin
            for (int i = 0; i < 64; i++)
                regs[i] <= '0;
        end else if (wb_en && wb_pdst != 0) begin
            regs[wb_pdst] <= wb_data;
        end
    end

endmodule
