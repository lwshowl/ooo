import march_wrap::renamed_uop_t;

module divider #(
    parameter int WIDTH = 64
) (
    input logic clk,
    input logic reset_n,
    input logic input_valid,

    input logic [WIDTH - 1:0] divident,
    input logic [WIDTH - 1:0] divisor,
    input renamed_uop_t uop,

    input logic write_ready,
    input logic flush_valid,
    input logic [15:0] flush_bitmap,

    output logic [WIDTH - 1:0] quotient,
    output logic [WIDTH - 1:0] remainder,
    output renamed_uop_t uop_res,
    output logic ready,
    output logic valid
);
    localparam IDX_W = $clog2(WIDTH);

    logic [WIDTH - 1: 0] initial_divisor;
    logic [WIDTH - 1: 0] shifted_divisor;
    logic [IDX_W - 1: 0] lead_zero_divident;
    logic [IDX_W - 1: 0] lead_zero_divisor;
    logic [IDX_W - 1: 0] shift_amt;
    logic signed [IDX_W: 0] shift_amt_st;
    logic [WIDTH: 0] curr_diff;

    logic divisor_signed;
    logic divident_signed;


    logic divident_negative;
    logic divisor_negative;

    logic divident_negative_st;
    logic divisor_negative_st;

    logic [WIDTH - 1:0] divident_neg;
    logic [WIDTH - 1:0] divisor_neg;

    logic [WIDTH - 1:0] quotient_inner;
    logic [WIDTH - 1:0] remainder_inner;
    renamed_uop_t exe_uop;

    logic dividing;
    logic curr_quotient;
    logic exe_finished; // if divide is finished

    logic result_written_back; // check if pending result is written

    assign curr_diff = {1'b0, remainder_inner} - {1'b0, shifted_divisor[WIDTH - 1:0]};
    assign curr_quotient = !curr_diff[WIDTH];
    assign ready = !dividing;
    assign exe_finished = (remainder_inner) < initial_divisor || shift_amt_st < 0;
    assign divident_neg = ~divident + 1;
    assign divisor_neg = ~divisor + 1;
    assign divident_negative = divident_signed && divident[WIDTH - 1];
    assign divisor_negative = divisor_signed && divisor[WIDTH - 1];
    assign divident_signed = uop.inst.div || uop.inst.rem || uop.inst.divw || uop.inst.remw;
    assign divisor_signed = uop.inst.div || uop.inst.rem || uop.inst.divw || uop.inst.remw;

    always_comb begin
        lead_zero_divident = {IDX_W{1'd1}};
        lead_zero_divisor = {IDX_W{1'd1}};
        for (int i = 0; i < WIDTH; i++) begin
            if (divident_negative ? divident_neg[i] : divident[i]) begin
                lead_zero_divident = WIDTH[IDX_W -1 :0 ] - i[IDX_W - 1: 0] - 1;
            end
            if (divisor_negative ? divisor_neg[i] : divisor[i]) begin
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
            result_written_back <= 1;
        end else begin
            if (dividing) begin
                if (flush_valid && flush_bitmap[exe_uop.rob_idx]) begin
                    `ifdef DEBUG_DIVIDER
                            $display("[cycle:%0d][divider] flush at pc:%0x bitmap:%b, current:rob_idx:%0d", 
                                                    $root.top.cycle, exe_uop.pc, flush_bitmap, exe_uop.rob_idx);
                     `endif
                    exe_uop.valid <= 0;
                    dividing <= 0;
                end else begin
                    shifted_divisor <= shifted_divisor >> 1;
                    quotient_inner[shift_amt_st[IDX_W - 1: 0]] <= exe_finished ? quotient_inner[shift_amt_st[IDX_W - 1: 0]] : curr_quotient;
                    remainder_inner <= (curr_quotient && !exe_finished) ? remainder_inner - shifted_divisor[WIDTH - 1:0] : remainder_inner;
                    shift_amt_st <= shift_amt_st >= 0 ? shift_amt_st - 1 : shift_amt_st;
                    
                    dividing <= !exe_finished || !result_written_back;  // divide when execution not finished, or result is pending to wb
                    valid <= result_written_back ? exe_finished : valid; // if prvious result is written, valid is current, otherwise do not change valid
                    
                    if (result_written_back && exe_finished) begin // only pass to outer result when result buffer is relased
                        quotient <= initial_divisor == 0 ? {WIDTH{1'd1}} : // division by 0 is a overflow
                                (divident_negative_st ^ divisor_negative_st) && initial_divisor != 0 ? (~quotient_inner + 1) : quotient_inner;;
                        remainder <=  divident_negative_st ? (~remainder_inner + 1) : remainder_inner;
                        result_written_back <= 0;
                        uop_res <= exe_uop;
                        `ifdef DEBUG_DIVIDER
                            $display("[cycle:%0d][divider] finish at pc:%x", $root.top.cycle, exe_uop.pc);
                        `endif
                    end
                end
            end else if (input_valid && ready) begin
                quotient_inner <= 0;
                initial_divisor <= divisor_negative ? divisor_neg : divisor;
                shifted_divisor <= divisor_negative ? (divisor_neg << shift_amt) : (divisor << shift_amt);
                remainder_inner <= divident_negative ? divident_neg : divident;
                divident_negative_st <= divident_negative;
                divisor_negative_st <= divisor_negative;
                exe_uop <= uop;

                shift_amt_st <=  {1'd0, shift_amt};
                dividing <= 1;
                `ifdef DEBUG_DIVIDER
                    $display("[cycle:%0d][divider] alloc at pc:%x, divident: %0x, divisor:%0x, shifts: %0d", $root.top.cycle, uop.pc, divident, divisor, shift_amt);
                `endif
            end 
            if (write_ready && valid) begin
                valid <= 0;
                result_written_back <= 1;
            end
        end
    end
endmodule
