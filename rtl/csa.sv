module csa #(
    parameter WIDTH = 128
) (
    input  logic [WIDTH-1:0] a,
    input  logic [WIDTH-1:0] b,
    input  logic [WIDTH-1:0] c,

    output logic [WIDTH-1:0] sum,
    output logic [WIDTH-1:0] carry
);

    always_comb begin
        for (int i = 0; i < WIDTH; i++) begin
            sum[i] = a[i] ^ b[i] ^ c[i];
            carry[i] = a[i]&&b[i] || a[i]&&c[i] || b[i]&&c[i];
        end
    end

endmodule
