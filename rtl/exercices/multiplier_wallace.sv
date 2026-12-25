module multiplier_wallace(
    input [7:0] a,
    input [7:0] b,
    output [15:0] result
);

    logic [15:0] adders [0:7];
    logic [15:0] csa_sum [0:5];
    logic [15:0] csa_carry [0:5];

    assign result = csa_sum[5] + (csa_carry[5] << 1);

    always_comb begin
        for (int i = 0; i < 8; i ++)  begin
            adders[i] = b[i] ? {8'd0, a} << i[2:0] : 0;
        end
    end

    csa #(.WIDTH(16)) csa_inst_0 (
        .a(adders[0]),
        .b(adders[1]),
        .c(adders[2]),
        .sum(csa_sum[0]),
        .carry(csa_carry[0])
    );
    csa #(.WIDTH(16)) csa_inst_1 (
        .a(adders[3]),
        .b(adders[4]),
        .c(adders[5]),
        .sum(csa_sum[1]),
        .carry(csa_carry[1])
    );
    csa #(.WIDTH(16)) csa_inst_2 (
        .a(csa_carry[1] << 1),
        .b(adders[6]),
        .c(adders[7]),
        .sum(csa_sum[3]),
        .carry(csa_carry[3])
    );
    csa #(.WIDTH(16)) csa_inst_3 (
        .a(csa_sum[0]),
        .b(csa_carry[0] << 1),
        .c(csa_sum[1]),
        .sum(csa_sum[2]),
        .carry(csa_carry[2])
    );
    csa #(.WIDTH(16)) csa_inst_4 (
        .a(csa_sum[2]),
        .b(csa_carry[2] << 1),
        .c(csa_sum[3]),
        .sum(csa_sum[4]),
        .carry(csa_carry[4])
    );
    csa #(.WIDTH(16)) csa_inst_5 (
        .a(csa_sum[4]),
        .b(csa_carry[4] << 1),
        .c(csa_carry[3] << 1),
        .sum(csa_sum[5]),
        .carry(csa_carry[5])
    );

endmodule