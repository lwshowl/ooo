module rs_check(
    /* verilator lint_off UNUSEDSIGNAL */
    input clk,
    input reset_n,

    input logic rename_valid,
    input renamed_uop_t renamed_uop,
    input [3:0] dispatch_rob_idx,
    
    input logic prs1_ready,
    input logic prs2_ready,
    
    input logic alu_ready,
    input logic wakeup_valid,
    input logic [5:0] wakeup_pdst,

    input logic rs_ready,
    input logic issue_valid,
    input renamed_uop_t issue_uop
);
    assert property (
        @(posedge clk) disable iff (!reset_n)
            issue_valid |-> 
                $root.top.busy_table_inst.busy_bitmap[issue_uop.prs1] == 0 &&
                $root.top.busy_table_inst.busy_bitmap[issue_uop.prs2] == 0
    );
endmodule
