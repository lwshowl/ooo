module divider #(
    parameter int WIDTH = 64
) (
    input logic clk,
    input logic reset_n,
    input logic input_valid,

    input logic [WIDTH - 1:0] divident,
    input logic [WIDTH - 1:0] divisor,
    
    output logic [WIDTH - 1:0] quotient,
    output logic [WIDTH - 1:0] remainder,
    output logic ready,
    output logic valid
);
    localparam IDX_W = $clog2(WIDTH);

    logic [WIDTH - 1: 0] initial_divisor;
    logic [WIDTH - 1: 0] shifted_divisor;
    logic [IDX_W - 1 : 0] lead_zero_divident;
    logic [IDX_W - 1 : 0] lead_zero_divisor;
    logic [IDX_W - 1 : 0] lead_zero_divident_st;
    logic [IDX_W -1 : 0] shift_amt;
    logic [IDX_W -1 : 0] shift_amt_st;
    logic [WIDTH: 0] curr_diff;
    logic dividing;
    logic curr_quotient;

    assign curr_diff = {1'b0, remainder} - {1'b0, shifted_divisor[WIDTH - 1:0]};
    assign curr_quotient = !curr_diff[WIDTH];
    assign ready = !dividing;

    always_comb begin
        lead_zero_divident = 0;
        lead_zero_divisor = 0;
        for (int i = 0; i < WIDTH; i++) begin
            if (divident[i]) begin
                lead_zero_divident = WIDTH[IDX_W -1 :0 ] - i[IDX_W - 1: 0] - 1;
            end
            if (divisor[i]) begin
                lead_zero_divisor = WIDTH[IDX_W -1 :0 ] - i[IDX_W - 1: 0] - 1;
            end
        end
        shift_amt = lead_zero_divident < lead_zero_divisor ? lead_zero_divisor - lead_zero_divident : 0;
    end

    always_ff @(posedge clk, negedge reset_n) begin
        if (!reset_n) begin
            valid <= 0;
            dividing <= 0;
            quotient <= 0;
            remainder <= 0;
        end else begin
            if (dividing) begin
                shifted_divisor <= shifted_divisor >> 1;
                quotient[shift_amt_st] <= curr_quotient;
                remainder <= curr_quotient ? remainder - shifted_divisor[63:0] : remainder;
                shift_amt_st <= shift_amt_st - 1;
                dividing <= !((remainder) < initial_divisor);
                valid <= (remainder) < initial_divisor;
            end else if (!dividing && input_valid && ready) begin
                initial_divisor <= divisor;
                remainder <= divident;
                shifted_divisor <= divisor << shift_amt;
                lead_zero_divident_st <= lead_zero_divident;
                shift_amt_st <= shift_amt;
                dividing <= 1;
            end else begin
                valid <= 0;
            end
        end
    end


endmodule