import march_wrap::renamed_uop_t;

module wallace_multiplier #(
    parameter int WIDTH = 64
)(
    input logic clk,
    input logic reset_n,

    input  logic [WIDTH - 1:0]   a,
    input  logic [WIDTH - 1:0]   b,
    input  logic a_signed,
    input  logic b_signed,
    output logic [2 * WIDTH-1:0] result
);

    logic [WIDTH * 2 - 1:0] operands [0:WIDTH + 2];

    logic a_is_negative;
    logic b_is_negative;

    assign a_is_negative = a[WIDTH -1] && a_signed;
    assign b_is_negative = b[WIDTH -1] && b_signed;

    assign operands[WIDTH]     = a_is_negative ? {~b, {WIDTH{1'd0}}} : 0;
    assign operands[WIDTH + 1] = b_is_negative ? {~a, {WIDTH{1'd0}}} : 0;
    assign operands[WIDTH + 2] = {{(WIDTH-2){1'd0}}, a_is_negative && b_is_negative, 
                                    a_is_negative ^ b_is_negative, {WIDTH{1'd0}}};

    generate
        for (genvar i = 0; i < WIDTH; i++) begin: gen_operands
            assign operands[i] = b[i] ? {{WIDTH{1'd0}}, a} << i : 0; 
        end
    endgenerate

    csa_tree #(.WIDTH(WIDTH * 2), .N(WIDTH + 3)) csa_tree_inst (
        .clk(clk),
        .reset_n(reset_n),
        .operands(operands),
        .result(result)
    );
endmodule
