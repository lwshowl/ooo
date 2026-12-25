module csa_tree #(
    parameter int WIDTH = 128,
    parameter int N = 64
)(
    input  logic [WIDTH-1:0] operands [0:N-1],
    output logic [WIDTH-1:0] result
);

    localparam int NUM_CSA = N / 3;
    localparam int REMAIN  = N % 3;
    localparam int NEXT_N  = N - NUM_CSA;

    logic [WIDTH-1:0] temp_res;

    generate
        if (N == 2) begin : gen_base
            assign result = operands[0] + operands[1];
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
            for (genvar i = 0; i < REMAIN; i++) begin
                assign next_operands[i + NUM_CSA * 2] = operands[i + NUM_CSA * 3]; 
            end
            // Instantiate another csa_tree here
            csa_tree #(.WIDTH(WIDTH), .N(NEXT_N)) next_tree_inst (
                .operands(next_operands),
                .result(result)
            );
        end
    endgenerate
endmodule