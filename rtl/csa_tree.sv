module csa_tree #(
    parameter int WIDTH = 128,
    parameter int N = 64,
    parameter int DEPTH = 0
)(
    input clk,
    /* verilator lint_off UNUSEDSIGNAL */
    input reset_n,
    /* verilator lint_on UNUSEDSIGNAL */

    input  logic [WIDTH-1:0] operands [0:N-1],
    output logic [WIDTH-1:0] result
);

    localparam int NUM_CSA = N / 3;
    localparam int REMAIN  = N % 3;
    localparam int NEXT_N  = N - NUM_CSA;

    generate
        if (N == 2) begin : gen_base
            assign result = operands[0] + operands[1];
            // always_ff @(posedge clk) begin
                // result <= operands[0] + operands[1];
            // end
        end else begin : gen_recursive
            // Your existing compression logic
            logic [WIDTH-1:0] next_operands [0:NEXT_N-1];
            for (genvar i = 0; i < NUM_CSA; i++) begin: gen_csa
                logic [WIDTH-1:0] csa_carry;
                csa #(.WIDTH(WIDTH)) csa_inst (
                    .a(operands[i * 3]),
                    .b(operands[i * 3 + 1]),
                    .c(operands[i * 3 + 2]),
                    .sum(next_operands[i * 2]),
                    .carry(csa_carry)
                );
                assign next_operands[i * 2 + 1] = csa_carry << 1;
            end
            for (genvar i = 0; i < REMAIN; i++) begin: gen_next_operands
                assign next_operands[i + NUM_CSA * 2] = operands[i + NUM_CSA * 3]; 
            end
            if (DEPTH == 4 || DEPTH == 9) begin: gen_pipe_reg
                logic [WIDTH-1:0] operands_out [0:NEXT_N-1];
                csa_pipe_reg #(.WIDTH(WIDTH), .N(NEXT_N)) csa_pipe_reg_inst (
                    .clk(clk),
                    .reset_n(reset_n),
                    .operands(next_operands),
                    .operands_out(operands_out)
                );
                csa_tree #(.WIDTH(WIDTH), .N(NEXT_N), .DEPTH(DEPTH + 1)) next_tree_inst (
                    .clk(clk),
                    .reset_n(reset_n),
                    .operands(operands_out),
                    .result(result)
                );
            end else begin: gen_combinational
                // Instantiate another csa_tree here
                csa_tree #(.WIDTH(WIDTH), .N(NEXT_N), .DEPTH(DEPTH + 1)) next_tree_inst (
                    .clk(clk),
                    .reset_n(reset_n),
                    .operands(next_operands),
                    .result(result)
                );
            end
        end
    endgenerate
endmodule
