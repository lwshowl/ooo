import riscv64::rv64_instr;
import march_wrap::uOps;
import march_wrap::renamed_uop_t;

module rename (
    input logic clk,
    input logic reset_n,

    // Decode input
    input logic        decode_valid,
    input logic [63:0] decode_pc,
    input logic [31:0] decode_inst_raw,
    input rv64_instr   decode_inst,
    input uOps         decode_uop,
    input              rob_ready,
    input       [3:0]  rob_idx,

    // Renamed output
    /* verilator lint_off UNDRIVEN */
    output renamed_uop_t rename_out,
    /* verilator lint_on UNDRIVEN */
    output logic         rename_ready,

    // flush
    input logic flush_valid,
    input logic [4:0] flush_rd,
    input logic [5:0] flush_pdst,
    input logic [15:0] flush_bitmap, // flush bitmap

    // Commit feedback
    input logic       free_en,
    input logic [5:0] free_pdst,
    input logic [5:0] commit_pdst,
    input rob_entry_t rob_commit_entry
);

    logic [5:0] new_pdst;
    logic [5:0] old_pdst;

    logic [5:0] prs1;
    logic [5:0] prs2;

    logic alloc_valid;
    logic need_pdst;
    logic rename_fire;
    logic rename_en;

    assign rename_out.valid = rename_fire;
    assign rename_out.pc = decode_pc;
    assign rename_out.inst_raw = decode_inst_raw;
    assign rename_out.inst = decode_inst;
    assign rename_out.uop = decode_uop;
    assign rename_out.prs1 = prs1;
    assign rename_out.prs2 = prs2;
    assign rename_out.new_pdst = need_pdst ? new_pdst : 0;
    assign rename_out.old_pdst = old_pdst;
    assign rename_out.has_pdst = rename_en && decode_uop.rd != 0;

    assign need_pdst = decode_uop.wreg && decode_uop.rd != 0;
    assign rename_ready = rob_ready && (!need_pdst || alloc_valid) && !flush_valid;
    assign rename_fire = decode_valid && rename_ready;
    assign rename_en = rename_fire && need_pdst;

    rat rat_inst (
        .clk(clk),
        .reset_n(reset_n),
        .rs1(decode_uop.rs1),
        .rs2(decode_uop.rs2),
        .rd(decode_uop.rd),
        .rename_en(rename_en),
        .new_pdst(new_pdst),
        .rob_idx(rob_idx),
        .prs1(prs1),
        .prs2(prs2),
        .old_pdst(old_pdst),
        .commit_valid(free_en),
        .rob_commit_entry(rob_commit_entry),
        .flush_valid(flush_valid),
        .flush_bitmap(flush_bitmap),
        .flush_pdst(flush_pdst),
        .flush_rd(flush_rd)
    );

    free_list free_list_inst (
        .clk(clk),
        .reset_n(reset_n),
        .alloc_en(rename_en),
        .alloc_valid(alloc_valid),
        .alloc_pdst(new_pdst),
        .rob_idx(rob_idx),
        .free_en(free_en),
        .free_pdst(free_pdst),
        .commit_pdst(commit_pdst),
        .flush_valid(flush_valid),
        .flush_bitmap(flush_bitmap)
    );
endmodule
