import riscv64::rv64_instr;
import march_wrap::uOps;
import march_wrap::renamed_uop_t;
import march_wrap::rob_entry_t;

module top (
    input logic clk,
    input logic reset_n,
    input logic [31:0] imem_rdata,
    output logic [63:0] imem_addr
    // output logic [63:0] dmem_raddr,
    // output logic [4:0] dmem_rlen,
    // output logic [4:0] dmem_wlen,
    // input logic [63:0] dmem_rdata,
    // output logic [63:0] dmem_waddr,
    // output logic [63:0] dmem_wdata,
    // output logic dmem_wen,
    // output logic dmem_ren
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

    assign imem_addr = pc_val;
    assign commit_pc = rob_retire_entry.pc;
    assign commit_inst_raw = rob_retire_entry.inst_raw;
    assign commit_wen = rob_retire_valid && rob_retire_entry.has_pdst;
    assign commit_pdst = rob_retire_entry.new_pdst;
    assign commit_rd = rob_retire_entry.rd;
    assign commit_valid = rob_retire_valid;
    assign commit_data = rob_retire_entry.rob_data;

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

        .complete_valid(rs_issue_uops.valid),
        .complete_uop(rs_issue_uops),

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
        .wakeup_valid(rs_issue_uops.valid && rs_issue_uops.has_pdst),
        .wakeup_pdst(rs_issue_uops.new_pdst),
        // rs readiness
        .rs_ready(rs_ready),
        .issue_valid(rs_issue_valid),
        .issue_uop(rs_issue_uops)
    );

    alu alu_inst (
        .uop(rs_issue_uops.uop),
        .rs1(prs1_data),
        .rs2(prs2_data),
        .pc(rs_issue_uops.pc),
        .rv64_inst(rs_issue_uops.inst),
        .result(alu_res)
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
        .wb_en(rs_issue_uops.valid && rs_issue_uops.has_pdst),
        .wb_pdst(rs_issue_uops.new_pdst),
        .wb_data(alu_res)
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
        .complete_valid(rs_issue_uops.valid),
        .complete_idx(rs_issue_uops.rob_idx),
        .complete_data(alu_res),
        // Retirement
        .commit_valid(rob_retire_valid),
        .commit_entry(rob_retire_entry)
    );

endmodule
