import march_wrap::renamed_uop_t;

module writeback_arbiter(
    input logic alu_valid,
    input renamed_uop_t alu_uop,
    input [63:0] alu_res,

    input logic multiplier_valid,
    input renamed_uop_t multiplier_uop,
    input [63:0] multiplier_res,

    input logic divider_valid,
    input renamed_uop_t divider_uop,
    input [63:0] divider_quotient,
    input [63:0] divider_remainder,

    input logic branch_valid,
    input renamed_uop_t branch_uop,
    input [63:0] branch_res,
    input [63:0] next_pc,

    output divider_wb_valid,
    output alu_wb_valid,
    output multiplier_write_ready,

    output renamed_uop_t uop,
    output valid,
    output [63:0] result
);

    always_comb begin
        divider_wb_valid = 1;
        alu_wb_valid = 1;
        multiplier_write_ready = 1;
        valid = 0;
        uop = 0;
        result = 0;
        if (branch_valid) begin
            uop = branch_uop;
            uop.next_pc = next_pc;
            result = branch_res;
            valid = 1;
            divider_wb_valid = 0;
            alu_wb_valid = 0;
            multiplier_write_ready = 0;
        end else if (multiplier_valid) begin
            uop = multiplier_uop;
            uop.next_pc = uop.pc + 4;
            result = multiplier_res;
            divider_wb_valid = 0;
            alu_wb_valid = 0;
            valid = 1;
        end else if (alu_valid) begin
            uop = alu_uop;
            uop.next_pc = uop.pc + 4;
            result = alu_res;
            valid = 1;
            divider_wb_valid = 0;
        end else if (divider_valid) begin
            uop = divider_uop;
            uop.next_pc = uop.pc + 4;
            result = divider_uop.inst.rem || divider_uop.inst.remu ? divider_remainder :
                    divider_uop.inst.remw || divider_uop.inst.remuw ? {{32{divider_remainder[31]}}, divider_remainder[31:0]} :
                    divider_uop.inst.div || divider_uop.inst.divu ? divider_quotient : 
                                                                        {{32{divider_quotient[31]}}, divider_quotient[31:0]};
            valid = 1;
        end
    end
endmodule
