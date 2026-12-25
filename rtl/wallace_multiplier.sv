module multiplier_wallace #(
    parameter int WIDTH = 64
)(
    input  logic [WIDTH - 1:0]   a,
    input  logic [WIDTH - 1:0]   b,
    input  logic a_signed,
    input  logic b_signed,
    output logic [2 * WIDTH-1:0] result
);

    logic [WIDTH * 2 - 1:0] operands [0:WIDTH - 1];
    logic [WIDTH * 2 - 1:0] unsigned_res;

    logic a_is_negative;
    logic b_is_negative;

    assign a_is_negative = a[WIDTH -1];
    assign b_is_negative = b[WIDTH -1];

    always_comb begin
        case ({a_signed && a_is_negative, b_signed && b_is_negative})
            2'b01: result = unsigned_res - ({64'd0, a} << WIDTH);
            2'b10: result = unsigned_res - ({64'd0, b} << WIDTH);
            2'b11: result = unsigned_res - ({64'd0, a} << WIDTH) - ({64'd0, b} << WIDTH);
            default: result = unsigned_res;
        endcase
    end

    generate
        for (genvar i = 0; i < WIDTH; i++) begin
            assign operands[i] = b[i] ? {{WIDTH{1'd0}}, a} << i : 0; 
        end
    endgenerate

    csa_tree #(.WIDTH(WIDTH * 2), .N(WIDTH)) csa_tree_inst (
        .operands(operands),
        .result(unsigned_res)
    );
endmodule