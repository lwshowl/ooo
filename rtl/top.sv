import riscv64::rv64_instr;
import march_wrap::uOps;
import march_wrap::renamed_uop_t;
import march_wrap::rob_entry_t;
import march_wrap::inst_type_t;

module top (
    input logic clk,
    input logic reset_n,
    input logic [31:0] imem_rdata,
    output logic [63:0] imem_addr
);
    // if-id intermediates
    logic        pc_valid;
    logic [63:0] pc_val;

    logic        if_id_inst_valid;
    logic [63:0] if_id_pc;
    logic [31:0] if_id_inst;

    uOps decode_uop;
    rv64_instr id_inst;

    /* verilator lint_off UNUSEDSIGNAL */
    logic commit_wen;
    logic commit_valid;
    logic [63:0] commit_pc;
    logic [31:0] commit_inst_raw;
    logic [4:0] commit_rd;
    logic [5:0] commit_pdst;
    logic [63:0] commit_data;
 
    /* verilator lint_off UNUSEDSIGNAL */
    logic rename_rdy; 
    renamed_uop_t renamed_uops;
    renamed_uop_t exe_renamed_uops;

    logic [63:0] alu_res;
    logic [63:0] prs1_data;
    logic [63:0] prs2_data;

    logic rob_alloc_rdy;
    logic [3:0] rob_alloc_idx;

    logic rob_retire_valid;
    rob_entry_t rob_retire_entry;
    rob_entry_t rob_alloc_entry;

    logic rs_prs1_ready;
    logic rs_prs2_ready;

    logic rs_ready;
    logic rs_issue_valid;
    renamed_uop_t rs_issue_uops;

    logic multiplier_ready;
    logic multiplier_res_valid;
    logic [63:0] multiplier_result;
    renamed_uop_t multiplier_res_uop;

    logic integer_alu_valid;
    logic multiplier_commit_ready;

    assign imem_addr = pc_val;
    assign commit_pc = rob_retire_entry.pc;
    assign commit_inst_raw = rob_retire_entry.inst_raw;
    assign commit_wen = rob_retire_valid && rob_retire_entry.has_pdst;
    assign commit_pdst = rob_retire_entry.new_pdst;
    assign commit_rd = rob_retire_entry.rd;
    assign commit_valid = rob_retire_valid;
    assign commit_data = rob_retire_entry.rob_data;

    assign multiplier_commit_ready = 1;


    /* verilator lint_off SYNCASYNCNET */
    assert property (
    @(posedge clk) disable iff (!reset_n)
        rs_issue_valid |-> 
            busy_table_inst.busy_bitmap[rs_issue_uops.prs1] == 0 &&
            busy_table_inst.busy_bitmap[rs_issue_uops.prs2] == 0
    );

    generate
        for (genvar i = 0; i < 64; i++) begin: gen_assert
            assert property (
                @(posedge clk) disable iff (!reset_n)
                $fell(busy_table_inst.busy_bitmap[i]) |->
                    $past(prf_inst.wb_en) && $past(prf_inst.wb_pdst) == i[5:0]
            );
        end
    endgenerate
    /* verilator lint_on SYNCASYNCNET */
    
    pc pc_inst (
        .clk(clk),
        .reset_n(reset_n),
        .pc_en(rename_rdy),
        .flush(1'b0),
        .flush_pc(64'd0),
        .pc_out(pc_val),
        .pc_valid(pc_valid)
    );

    if_id_reg if_id_reg_inst (
        .clk(clk),
        .enable(rename_rdy),
        .reset_n(reset_n),

        .if_pc(pc_val),
        .if_inst_valid(pc_valid),
        .if_inst(imem_rdata),
        
        .if_id_pc(if_id_pc),
        .if_id_inst(if_id_inst),
        .if_id_inst_valid(if_id_inst_valid)
    );

    decoder decoder_inst (
        .inst(if_id_inst),
        .rv64_inst(id_inst),
        .uop(decode_uop)
    );

    rename rename_inst (
        .clk(clk),
        .reset_n(reset_n),
        // Decode input
        .decode_valid(if_id_inst_valid),
        .decode_pc(if_id_pc),
        .decode_inst_raw(if_id_inst),
        .decode_inst(id_inst),
        .decode_uop(decode_uop),
        .rob_ready(rob_alloc_rdy),
        // Renamed output
        .rename_out(renamed_uops),
        .rename_ready(rename_rdy),
        // Commit feedback
        .free_en(commit_wen),
        .free_pdst(rob_retire_entry.old_pdst)
    );

    busy_table busy_table_inst(
        .clk(clk),
        .reset_n(reset_n),

        .rename_valid(rename_rdy),
        .rename_uop(renamed_uops),

        .complete_valid(integer_alu_valid || multiplier_res_valid),
        .complete_uop(multiplier_res_valid ? multiplier_res_uop : rs_issue_uops),

        .prs1(renamed_uops.prs1),
        .prs1_ready(rs_prs1_ready),

        .prs2(renamed_uops.prs2),
        .prs2_ready(rs_prs2_ready)
    );

    reservation_station rs_inst(
        .clk(clk),
        .reset_n(reset_n),
        // rename input
        .rename_valid(rename_rdy && renamed_uops.valid),
        .renamed_uop(renamed_uops),
        .dispatch_rob_idx(rob_alloc_idx),
        // busy table input
        .prs1_ready(rs_prs1_ready),
        .prs2_ready(rs_prs2_ready),
        // alu input
        .alu_ready(1'b1),
        .multiplier_ready(multiplier_ready),
        .mutiplier_committing(multiplier_res_valid),
        .wakeup_valid(integer_alu_valid || multiplier_res_valid),
        .wakeup_pdst(multiplier_res_valid ? multiplier_res_uop.new_pdst : rs_issue_uops.new_pdst),
        // rs readiness
        .rs_ready(rs_ready),
        .issue_valid(rs_issue_valid),
        .issue_uop(rs_issue_uops)
    );

    multiplier mult_inst(
        .clk(clk),
        .reset_n(reset_n),

        .data_valid(rs_issue_uops.valid && rs_issue_uops.uop.inst_type == MUL),
        .prs1(prs1_data),
        .prs2(prs2_data),
        .rs_entry(rs_issue_uops),
        .commit_ready(multiplier_commit_ready),

        .ready(multiplier_ready),
        .result_valid(multiplier_res_valid),
        .result_entry(multiplier_res_uop),
        .result(multiplier_result)
    );

    alu alu_inst (
        .rs_uop(rs_issue_uops),
        .rs1(prs1_data),
        .rs2(prs2_data),
        .inst_type(rs_issue_uops.uop.inst_type),
        .pc(rs_issue_uops.pc),
        .rv64_inst(rs_issue_uops.inst),
        .result(alu_res),
        .result_valid(integer_alu_valid)
    );

    physical_regfile prf_inst (
        .clk(clk),
        .reset_n(reset_n),
        // Read ports
        .prs1(rs_issue_uops.prs1),
        .prs2(rs_issue_uops.prs2),

        .rs1_data(prs1_data),
        .rs2_data(prs2_data),
        // Writeback port
        .wb_en(integer_alu_valid || multiplier_res_valid),
        .wb_pdst(multiplier_res_valid ? multiplier_res_uop.new_pdst : rs_issue_uops.new_pdst),
        .wb_data(multiplier_res_valid ? multiplier_result : alu_res)
    );

    rob rob_inst(
        .clk(clk),
        .reset_n(reset_n),
        // Allocation
        .alloc_valid(renamed_uops.valid),
        .alloc_uop(renamed_uops),
        .alloc_ready(rob_alloc_rdy),
        .alloc_idx(rob_alloc_idx),
        // Execution completion
        .complete_valid((integer_alu_valid && rs_issue_uops.valid) || (multiplier_res_valid && multiplier_res_uop.valid)),
        .complete_idx(multiplier_res_valid ? multiplier_res_uop.rob_idx : rs_issue_uops.rob_idx),
        .complete_data(multiplier_res_valid ? multiplier_result : alu_res),
        // Retirement
        .retire_valid(rob_retire_valid),
        .retire_entry(rob_retire_entry)
    );

    `ifndef SYNTHESIS
        longint unsigned cycle;
        always_ff @(posedge clk or negedge reset_n) begin
            if (!reset_n)
                cycle <= 0;
            else
                cycle <= cycle + 1;
        end
    `endif

endmodule
