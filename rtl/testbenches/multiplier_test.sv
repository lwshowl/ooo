module tb_multiplier;

    // DUT 信号
    logic [7:0] a;
    logic [7:0] b;
    logic [15:0] res;

    multiplier_wallace mw_inst(
        .a(a),
        .b(b),
        .result(res)
    );

    // 生成测试激励
    initial begin
        $dumpfile("wave.vcd");
        $dumpvars(0, tb_multiplier);

        // 初始值
        a = 8'd1;
        b = 8'd1;

        #10;
        a = 8'd1;
        b = 8'd8;

        #10;
        a = 8'd100;
        b = 8'd50;

        #10;
        a = 8'd255;
        b = 8'd1;

        #10;
        $display("Simulation finished");
        $finish;
    end

    // 打印结果
    always @(a, b) begin
        $display("csa_sum[0]: %d, csa_carry[0]: %d", mw_inst.csa_sum[0], mw_inst.csa_carry[0]);
        $display("csa_sum[1]: %d, csa_carry[1]: %d", mw_inst.csa_sum[1], mw_inst.csa_carry[1]);
        $display("csa_sum[2]: %d, csa_carry[2]: %d", mw_inst.csa_sum[2], mw_inst.csa_carry[2]);
        $display("csa_sum[3]: %d, csa_carry[3]: %d", mw_inst.csa_sum[3], mw_inst.csa_carry[3]);
        $display("csa_sum[4]: %d, csa_carry[4]: %d", mw_inst.csa_sum[4], mw_inst.csa_carry[4]);
        $display("csa_sum[5]: %d, csa_carry[5]: %d", mw_inst.csa_sum[5], mw_inst.csa_carry[5]);

        $display("time=%0t, a=%0d, b=%0d, res=%0d", $time, a, b, res);
    end

endmodule