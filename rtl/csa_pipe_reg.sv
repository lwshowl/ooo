import march_wrap::renamed_uop_t;


module csa_pipe_reg #(
    parameter int WIDTH = 128,
    parameter int N = 64
) (
    input logic clk,
    input logic reset_n,

    input logic [WIDTH - 1: 0] operands [0: N - 1],
    output logic [WIDTH - 1: 0] operands_out [0: N - 1]
);

    always_ff @(posedge clk, negedge reset_n) begin
        if (!reset_n) begin
            for (int i = 0; i < N; i++) begin
                operands_out[i] <= 0;
            end
        end else begin
            for (int i = 0; i < N; i++) begin
                operands_out[i] <= operands[i];
            end
        end
    end

endmodule
