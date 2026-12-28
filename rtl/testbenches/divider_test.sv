module tb_divider;

    // DUT 信号
    logic clk;
    logic reset_n;

    logic [63:0] a;
    logic [63:0] b;
    logic [63:0] quotient;
    logic [63:0] remainder;
    logic [63:0] divident;
    logic [63:0] divisor;
    logic input_valid;
    logic valid;
    logic ready;

    divider divier_inst(
        .clk(clk),
        .reset_n(reset_n),
        .input_valid(input_valid),
        .divident(divident),
        .divisor(divisor),
        .valid(valid),
        .ready(ready),
        .quotient(quotient),
        .remainder(remainder)
    );

    // 生成测试激励
    initial begin
        clk = 0;
        repeat (100) begin
            #1 clk = ~clk;
        end
    end

    initial begin
        reset_n = 0;
        input_valid = 0;
        #3;
        reset_n = 1;
        #2;
        input_valid = 1;
        divident = 7;
        divisor = 8;
        #1
        input_valid = 0;
    end

    // 打印结果
    always @(posedge clk) begin
        $display("valid:%d, input_valid:%d, dividing: %d, shift_amt:%d, curr_quotion:%d, shifted: %x, quotient:%d, remainder:%d",
                divier_inst.valid, divier_inst.input_valid, divier_inst.dividing, divier_inst.shift_amt, divier_inst.curr_quotient, 
                divier_inst.shifted_divisor, quotient, remainder);
    end

endmodule