import riscv64::rv64_instr;
import march_wrap::renamed_uop_t;
import march_wrap::rs_entry_t;

module multiplier (
    input clk,
    input reset_n,

    input prs_valid,
    input [63:0] prs1,
    input [63:0] prs2,
    input rv64_instr rv64_inst,
    input renamed_uop_t rs_entry,

    output logic ready,
    output logic result_valid,
    output renamed_uop_t result_entry,
    output logic [63:0] result
);

    logic [63:0] rs1, rs2;
    logic [2:0] exe_cycles;
    logic [31:0] res_tmp_32;
    /* verilator lint_off UNUSEDSIGNAL */
    logic [127:0] res_tmp_128;
    /* verilator lint_off UNUSEDSIGNAL */

    rv64_instr inst_store;
    renamed_uop_t rs_entry_store;

    assign ready = exe_cycles == '0;
    assign result_entry = rs_entry_store;

    always_ff @(posedge clk, negedge reset_n) begin
        if (!reset_n) begin
            result_valid <= 0;
            exe_cycles <= 3'd0;
        end else begin
            if (prs_valid && rs_entry.valid && ready) begin
                inst_store <= rv64_inst;
                rs1 <= prs1;
                rs2 <= prs2;
                exe_cycles <= 3'd3;
                rs_entry_store <= rs_entry;
                result_valid <= 0;
            end
            if (exe_cycles > 0) begin
                exe_cycles <= exe_cycles - 3'd1;
                result_valid <= exe_cycles == 3'd1;
                if (exe_cycles == 3'd1) begin
                end
            end
            if (result_valid) begin
                result_valid <= 0;
            end
        end
    end

    always_comb begin
        result = '0;
        res_tmp_128 = '0;
        res_tmp_32 = '0;
        if (inst_store.mul) begin
            result = $signed(rs1) * $signed(rs2);
        end else if (inst_store.mulh) begin
            res_tmp_128 = $signed(rs1) * $signed(rs2);
            result = res_tmp_128[127:64];
        end else if (inst_store.mulhsu) begin
            res_tmp_128 = $signed({rs1[63], rs1}) * $signed({1'b0, rs2});
            result = res_tmp_128[127:64];
        end else if(inst_store.mulhu) begin
            res_tmp_128 = $unsigned(rs1) * $unsigned(rs2);
            result = res_tmp_128[127:64];
        end else if (inst_store.mulw) begin
            res_tmp_32 = $signed(rs1[31:0]) * $signed(rs2[31:0]);
            result = {{32{res_tmp_32[31]}}, res_tmp_32[31:0]};
        end
    end
endmodule
