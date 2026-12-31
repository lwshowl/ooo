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
    logic [63:0] commit_next_pc;
    logic [31:0] commit_inst_raw;
    logic [4:0] commit_rd;
    logic [5:0] commit_pdst;
    logic [63:0] commit_data;
 
    /* verilator lint_off UNUSEDSIGNAL */
    logic rename_rdy; 
    renamed_uop_t renamed_uops;
    renamed_uop_t exe_renamed_uops;

    logic alu_ready;
    logic alu_wb_ready;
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

    logic divider_res_valid;
    logic divider_ready;
    logic divider_write_ready;
    logic [63:0] divider_quotient;
    logic [63:0] divider_remainder;
    logic [63:0] divider_prs1;
    logic [63:0] divider_prs2;
    renamed_uop_t divider_res_uop;

    logic branch_valid;
    logic branch_ready;
    logic branch_taken;
    logic [63:0] branch_data;
    logic [63:0] branch_pc;

    logic flush_valid;
    logic [15:0] flush_bitmap;

    renamed_uop_t wb_arbiter_uop;
    logic [63:0] wb_arbiter_res;
    logic wb_arbiter_valid;

    logic integer_alu_valid;
    logic multiplier_write_ready;
    

    assign imem_addr = pc_val;
    assign commit_pc = rob_retire_entry.pc;
    assign commit_inst_raw = rob_retire_entry.inst_raw;
    assign commit_wen = rob_retire_valid && rob_retire_entry.has_pdst;
    assign commit_pdst = rob_retire_entry.new_pdst;
    assign commit_rd = rob_retire_entry.rd;
    assign commit_valid = rob_retire_valid;
    assign commit_data = rob_retire_entry.rob_data;
    assign commit_next_pc = rob_retire_entry.next_pc;

    assign divider_prs1 = rs_issue_uops.inst.divw || rs_issue_uops.inst.remw ? {{32{prs1_data[31]}}, prs1_data[31:0]} :
                            rs_issue_uops.inst.divuw || rs_issue_uops.inst.remuw ? {32'd0, prs1_data[31:0]} :
                            prs1_data;
    
    assign divider_prs2 = rs_issue_uops.inst.divw || rs_issue_uops.inst. remw ? {{32{prs2_data[31]}}, prs2_data[31:0]} :
                            rs_issue_uops.inst.divuw || rs_issue_uops.inst.remuw ? {32'd0, prs2_data[31:0]} :
                            prs2_data;

    assign flush_valid = branch_valid && branch_taken;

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
                    ($past(prf_inst.wb_en) && $past(prf_inst.wb_pdst) == i[5:0]) || 
                    ($past(busy_table_inst.flush_valid) && 
                        $past(busy_table_inst.flush_bitmap[$past(busy_table_inst.busy_table[i].rob_idx)]))
            ) else $error("busytable %0d fell former wb_pdst:%d, flush_bitmap:%b, rob_idx:%d", i, $past(prf_inst.wb_pdst),
                $past(busy_table_inst.flush_bitmap), $past(busy_table_inst.busy_table[i].rob_idx));
        end
    endgenerate
    /* verilator lint_on SYNCASYNCNET */
    
    pc pc_inst (
        .clk(clk),
        .reset_n(reset_n),
        .pc_en(rename_rdy),
        .flush(flush_valid),
        .flush_pc(branch_pc),
        .pc_out(pc_val),
        .pc_valid(pc_valid)
    );

    if_id_reg if_id_reg_inst (
        .clk(clk),
        .enable(rename_rdy),
        .reset_n(reset_n),
        .flush(flush_valid),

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
        .rob_ready(rob_alloc_rdy && rs_ready),
        .rob_idx(rob_alloc_idx), // save rob metadata
        // Renamed output
        .rename_out(renamed_uops),
        .rename_ready(rename_rdy),
        // flush
        .flush_valid(flush_valid),
        .flush_bitmap(flush_bitmap),
        .flush_pdst(wb_arbiter_uop.new_pdst),
        .flush_rd(wb_arbiter_uop.uop.rd),
        // Commit feedback
        .free_en(commit_wen),
        .free_pdst(rob_retire_entry.old_pdst),
        .commit_pdst(rob_retire_entry.new_pdst),
        .rob_commit_entry(rob_retire_entry)
    );

    busy_table busy_table_inst(
        .clk(clk),
        .reset_n(reset_n),
        .rename_valid(rename_rdy),
        .rename_uop(renamed_uops),
        .complete_valid(wb_arbiter_valid),
        .complete_uop(wb_arbiter_uop),
        .commit_valid(commit_wen),
        .commit_pdst(rob_retire_entry.new_pdst),
        .prs1(renamed_uops.prs1),
        .prs1_ready(rs_prs1_ready),
        .prs2(renamed_uops.prs2),
        .prs2_ready(rs_prs2_ready),
        .flush_valid(flush_valid),
        .flush_bitmap(flush_bitmap),
        .rob_idx(rob_alloc_idx)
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
        // input
        .alu_ready(alu_ready),
        .multiplier_ready(multiplier_ready),
        .divider_ready(divider_ready),
        .mutiplier_committing(multiplier_res_valid),
        .branch_ready(branch_ready),
        .wakeup_valid(wb_arbiter_valid && wb_arbiter_uop.has_pdst),
        .wakeup_pdst(wb_arbiter_uop.new_pdst),
        // flush
        .flush_valid(flush_valid),
        .flush_bitmap(flush_bitmap),
        // rs readiness
        .rs_ready(rs_ready),
        .issue_valid(rs_issue_valid),
        .issue_uop(rs_issue_uops)
    );

    multiplier mult_inst(
        .clk(clk),
        .reset_n(reset_n),

        .data_valid(rs_issue_valid && rs_issue_uops.uop.inst_type == MUL),
        .prs1(prs1_data),
        .prs2(prs2_data),
        .rs_entry(rs_issue_uops),
        .write_ready(multiplier_write_ready),

        .flush_valid(flush_valid),
        .flush_bitmap(flush_bitmap),

        .ready(multiplier_ready),
        .result_valid(multiplier_res_valid),
        .result_entry(multiplier_res_uop),
        .result(multiplier_result)
    );

    divider divider_inst(
        .clk(clk),
        .reset_n(reset_n),
        .input_valid(rs_issue_valid && rs_issue_uops.uop.inst_type == DIV),
        .flush_valid(flush_valid),
        .flush_bitmap(flush_bitmap),
        .divident(divider_prs1),
        .divisor(divider_prs2),
        .uop(rs_issue_uops),
        .ready(divider_ready),
        .write_ready(divider_write_ready),
        .valid(divider_res_valid),
        .uop_res(divider_res_uop),
        .quotient(divider_quotient),
        .remainder(divider_remainder)
    );

    alu alu_inst (
        .clk(clk),
        .rs_uop(rs_issue_uops),
        .alu_ready(alu_ready),
        .issue_valid(rs_issue_valid),
        .rs1(prs1_data),
        .rs2(prs2_data),
        .inst_type(rs_issue_uops.uop.inst_type),
        .pc(rs_issue_uops.pc),
        .rv64_inst(rs_issue_uops.inst),
        .result(alu_res),
        .result_valid(integer_alu_valid)
    );

    branch_unit bu_inst (
        .data_valid(rs_issue_valid && rs_issue_uops.uop.inst_type == BRANCH),
        .uop(rs_issue_uops),
        .rs1(prs1_data),
        .rs2(prs2_data),

        .valid(branch_valid),
        .ready(branch_ready),
        .branch_taken(branch_taken),
        .next_pc(branch_pc),
        .branch_data(branch_data)
    );

    writeback_arbiter waribter_inst (
        .alu_valid(integer_alu_valid),
        .alu_uop(rs_issue_uops),
        .alu_res(alu_res),

        .multiplier_valid(multiplier_res_valid),
        .multiplier_uop(multiplier_res_uop),
        .multiplier_res(multiplier_result),

        .divider_valid(divider_res_valid),
        .divider_uop(divider_res_uop),
        .divider_quotient(divider_quotient),
        .divider_remainder(divider_remainder),

        .branch_valid(branch_valid),
        .branch_uop(rs_issue_uops),
        .branch_res(branch_data),
        .next_pc(branch_pc),

        .multiplier_write_ready(multiplier_write_ready),
        .divider_wb_valid(divider_write_ready),
        .alu_wb_valid(alu_wb_ready),

        .uop(wb_arbiter_uop),
        .valid(wb_arbiter_valid),
        .result(wb_arbiter_res)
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
        .wb_en(wb_arbiter_valid),
        .wb_pdst(wb_arbiter_uop.new_pdst),
        .wb_data(wb_arbiter_res)
    );

    rob rob_inst(
        .clk(clk),
        .reset_n(reset_n),
        // Allocation
        .alloc_valid(renamed_uops.valid),
        .alloc_uop(renamed_uops),
        .alloc_ready(rob_alloc_rdy),
        .alloc_idx(rob_alloc_idx),
        .rs_ready(rs_ready),
        // Execution completion
        .complete_valid(wb_arbiter_valid),
        .complete_idx(wb_arbiter_uop.rob_idx),
        .complete_data(wb_arbiter_res),
        .complete_next_pc(wb_arbiter_uop.next_pc),
        // flush
        .flush_valid(flush_valid),
        .flush_rob_idx(wb_arbiter_uop.rob_idx),
        .flush_bitmap(flush_bitmap),
        // Retirement
        .retire_valid(rob_retire_valid),
        .retire_entry(rob_retire_entry)
    );

    `ifndef SYNTHESIS
        longint unsigned cycle;
        always_ff @(posedge clk or negedge reset_n) begin
            if (!reset_n)
                cycle <= 0;
            else begin
                cycle <= cycle + 1;
                `ifdef DEBUG_TOP
                    if (flush_valid) begin
                        $display("[cycle:%0d][top] flush_valid: %0d, flush: rob_idx:%0d", cycle, flush_valid, wb_arbiter_uop.rob_idx); 
                    end
                `endif
            end
        end
    `endif

endmodule
