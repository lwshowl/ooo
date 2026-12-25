bind rob rob_check rob_check_inst (
    .clk            (clk),
    .reset_n        (reset_n),

    .head           (head),
    .tail           (tail),
    .count          (count),
    .valid_bitmap   (valid_bitmap),

    .alloc_valid    (alloc_valid),
    .alloc_ready    (alloc_ready),

    .complete_valid (complete_valid),
    .complete_idx   (complete_idx),

    .commit_valid   (commit_valid),
    .entries        (entries)
);

bind rename rename_check rename_check_inst (
    .clk(clk),
    .reset_n(reset_n),

    .decode_valid(decode_valid),
    .decode_pc(decode_pc),
    .decode_inst_raw(decode_inst_raw),
    .decode_inst(decode_inst),
    .decode_uop(decode_uop),
    .rob_ready(rob_ready),
    .new_pdst(new_pdst),
    .rename_out(rename_out),
    .rename_ready(rename_ready),

    .free_en(free_en),
    .free_pdst(free_pdst)
);

bind reservation_station rs_check rs_check_inst (
    .clk(clk),
    .reset_n(reset_n),

    .rename_valid(rename_valid),
    .renamed_uop(renamed_uop),
    .dispatch_rob_idx(dispatch_rob_idx),
    
    .prs1_ready(prs1_ready),
    .prs2_ready(prs2_ready),
    
    .alu_ready(alu_ready),
    .wakeup_valid(wakeup_valid),
    .wakeup_pdst(wakeup_pdst),

    .rs_ready(rs_ready),
    .issue_valid(issue_valid),
    .issue_uop(issue_uop)
);

