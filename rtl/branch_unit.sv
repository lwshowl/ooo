import march_wrap::renamed_uop_t;
import march_wrap::rv64_instr;
import march_wrap::BRANCH;

module branch_unit (
    input logic data_valid,
    /* verilator lint_off UNUSEDSIGNAL */
    input renamed_uop_t uop,
    /* verilator lint_on UNUSEDSIGNAL */
    input logic [63:0] rs1,
    input logic [63:0] rs2,


    output logic valid,
    output logic ready,
    output logic branch_taken,
    output logic [63:0] branch_data,
    output logic [63:0] next_pc
);
    always_comb begin
        branch_taken = 0;
        next_pc = 0;
        branch_data = 0;
        valid = data_valid && uop.valid && uop.uop.inst_type == BRANCH;
        ready = 1;

        if (uop.inst.beq) begin
            branch_taken = (rs1 == rs2);
            next_pc = uop.pc + uop.uop.imm;
        end else if (uop.inst.bne) begin
            branch_taken = (rs1 != rs2);
            next_pc = uop.pc + uop.uop.imm;
        end else if (uop.inst.blt) begin
            branch_taken = ($signed(rs1) < $signed(rs2));
            next_pc = uop.pc + uop.uop.imm;
        end else if (uop.inst.bge) begin
            branch_taken = ($signed(rs1) >= $signed(rs2));
            next_pc = uop.pc + uop.uop.imm;
        end else if (uop.inst.bltu) begin
            branch_taken = ($unsigned(rs1) < $unsigned(rs2));
            next_pc = uop.pc + uop.uop.imm;
        end else if (uop.inst.bgeu) begin
            branch_taken = ($unsigned(rs1) >= $unsigned(rs2));
            next_pc = uop.pc + uop.uop.imm;
        end else if (uop.inst.jalr) begin
            branch_taken = 1;
            next_pc = rs1 + uop.uop.imm;
            branch_data = uop.pc + 4;
            next_pc[0] = 0;
        end else if (uop.inst.jal) begin
            branch_taken = 1;
            next_pc = uop.pc + uop.uop.imm;
            branch_data = uop.pc + 4;
        end
    end
endmodule
