module pc (
    input logic clk,
    input logic reset_n,

    input logic        pc_en,
    input logic        flush,
    input logic [63:0] flush_pc,

    output logic        pc_valid,
    output logic [63:0] pc_out
);

    assign pc_valid = reset_n;

    always_ff @(posedge clk, negedge reset_n) begin
        if (!reset_n) pc_out <= 64'h0000_0000_8000_0000;
        else if (flush) pc_out <= flush_pc;
        else if (pc_en) pc_out <= pc_out + 64'd4;
    end

endmodule
