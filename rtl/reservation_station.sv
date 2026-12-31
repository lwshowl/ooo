import march_wrap::renamed_uop_t;
import march_wrap::rs_entry_t;
import march_wrap::inst_type_t;
import march_wrap::INT;
import march_wrap::MUL;

module reservation_station (
    input clk,
    input reset_n,

    // rename input
    input logic rename_valid,
    input renamed_uop_t renamed_uop,
    input [3:0] dispatch_rob_idx,
    
    // busy table input
    input logic prs1_ready,
    input logic prs2_ready,
    
    // input
    input logic alu_ready,
    input logic multiplier_ready,
    input logic divider_ready,
    input logic branch_ready,
    input logic mutiplier_committing,
    input logic wakeup_valid,
    input logic [5:0] wakeup_pdst,

    // flush
    input logic flush_valid,
    input logic [15:0] flush_bitmap,

    // rs readiness
    output logic rs_ready,
    output logic issue_valid,
    output renamed_uop_t issue_uop
);
    rs_entry_t rs_entries [0:7];
    logic [7:0] ready_bitmap;
    logic entries_ready [0:7];
    logic [2:0] next_entry;
    logic [2:0] issue_entry;

    generate
        for (genvar i = 0; i < 8;i ++) begin: gen_ready
            assign entries_ready[i] = rs_entries[i].rs1_ready && rs_entries[i].rs2_ready && 
                                        rs_entries[i].valid;
            assign ready_bitmap[i] = entries_ready[i];
        end
    endgenerate

    assign issue_uop = rs_entries[issue_entry].renamed_uop;

    always_ff @(posedge clk, negedge reset_n) begin
        if (!reset_n) begin
           for (int i = 0; i < 8; i++) begin
                rs_entries[i].valid <= 0;
                rs_entries[i].rs1_ready <= 0;
                rs_entries[i].rs2_ready <= 0;
           end
        end else begin
            if (rename_valid && rs_ready && !flush_valid) begin
                `ifdef DEBUG_RS
                    $display("[cycle:%0d][rs] dispatch entry:%d at pc:%0x, type:%d has_pdst:%d target:%d, new_pdst:%d, old_pdst:%d, prs1:%d, prs2:%d, prs1_rdy:%d, prs2_rdy:%d",
                                $root.top.cycle, next_entry, renamed_uop.pc, renamed_uop.uop.inst_type, renamed_uop.has_pdst, renamed_uop.uop.rd, 
                                renamed_uop.new_pdst, renamed_uop.old_pdst, renamed_uop.prs1, renamed_uop.prs2, prs1_ready, prs2_ready);
                `endif
                rs_entries[next_entry].valid <= 1;
                rs_entries[next_entry].renamed_uop <= renamed_uop;
                rs_entries[next_entry].rs1_ready <= prs1_ready; 
                rs_entries[next_entry].rs2_ready <= prs2_ready;
                rs_entries[next_entry].renamed_uop.rob_idx <= dispatch_rob_idx;
            end

            if (issue_valid) begin
                `ifdef DEBUG_RS
                    $display("[cycle:%0d][rs] issue entry:%d at pc:%0x rob_idx:%d has_pdst:%d target:%d, new_pdst:%d, old_pdst:%d",
                    $root.top.cycle, issue_entry, rs_entries[issue_entry].renamed_uop.pc, rs_entries[issue_entry].renamed_uop.rob_idx,
                    rs_entries[issue_entry].renamed_uop.has_pdst,
                    rs_entries[issue_entry].renamed_uop.uop.rd,
                    rs_entries[issue_entry].renamed_uop.new_pdst,
                    rs_entries[issue_entry].renamed_uop.old_pdst);
                `endif
                rs_entries[issue_entry].valid <= 0;
            end

            if (flush_valid) begin
                for (int i = 0; i < 8; i++) begin
                    // flush younger instructions than committing branch
                    // $display("[cycle:%0d][rs] flush_bitmap :%x", $root.top.cycle, flush_bitmap);
                    rs_entries[i].valid <= i[2:0] == issue_entry ? 0 :
                             flush_bitmap[rs_entries[i].renamed_uop.rob_idx] ? 0 : rs_entries[i].valid;
                end
            end

            for (int i = 0; i < 8; i++) begin
                if (wakeup_valid && !rs_entries[i].rs1_ready && rs_entries[i].valid) begin
                    `ifdef DEBUG_RS
                        if (rs_entries[i].renamed_uop.prs1 == wakeup_pdst) begin
                            $display("[cycle:%0d][rs] wakeup prs1 entry %0d at pc %0x wakeup_pdst:%d, prs2_ready:%d, next_issue:%d",
                                $root.top.cycle, i, rs_entries[i].renamed_uop.pc, wakeup_pdst, rs_entries[i].rs2_ready, issue_entry);
                        end
                    `endif
                    rs_entries[i].rs1_ready <= rs_entries[i].renamed_uop.prs1 == wakeup_pdst;
                end
                if (wakeup_valid && !rs_entries[i].rs2_ready && rs_entries[i].valid) begin
                    `ifdef DEBUG_RS
                        if (rs_entries[i].renamed_uop.prs1 == wakeup_pdst) begin
                            $display("[cycle:%0d][rs] wakeup prs2 entry %0d at pc %0x wakeup_pdst:%d, prs1_ready:%d, next_issue:%d",
                                $root.top.cycle, i, rs_entries[i].renamed_uop.pc, wakeup_pdst, rs_entries[i].rs1_ready, issue_entry);
                        end
                    `endif
                    rs_entries[i].rs2_ready <= rs_entries[i].renamed_uop.prs2 == wakeup_pdst;
                end
            end
        end
    end

    always_comb begin
        rs_ready = '0;
        next_entry = '0;
        issue_entry = '0;
        issue_valid = '0;

        for (int i = 0; i < 8; i++) begin
            rs_ready |= ~rs_entries[i].valid; 
            if (!rs_entries[i].valid) begin
                next_entry = i[2:0];
            end
        end

        for (int i = 7; i >= 0; i--) begin
            if (entries_ready[i]) begin
                if (rs_entries[i].renamed_uop.uop.inst_type == BRANCH && branch_ready) begin
                    issue_entry = issue_valid ? issue_entry : i[2:0];
                    issue_valid = 1;
                end else if (rs_entries[i].renamed_uop.uop.inst_type == MUL && multiplier_ready) begin
                    issue_entry = issue_valid ? issue_entry : i[2:0];
                    issue_valid = 1;
                    // $display("[cycle:%0d][rs] can issue entry %d at pc:%x",$root.top.cycle, i, rs_entries[i].renamed_uop.pc);
                end else if (rs_entries[i].renamed_uop.uop.inst_type == DIV && divider_ready) begin
                    issue_entry = issue_valid ? issue_entry : i[2:0];
                    issue_valid = 1;
                    // $display("[cycle:%0d][rs] can issue entry %0d at pc:%x",$root.top.cycle, i, rs_entries[i].renamed_uop.pc);
                end else if (rs_entries[i].renamed_uop.uop.inst_type == INT && !mutiplier_committing && alu_ready) begin
                    issue_entry = issue_valid ? issue_entry : i[2:0];
                    issue_valid = 1;
                    // $display("[cycle:%0d][rs] can issue entry %0d at pc:%x",$root.top.cycle, i, rs_entries[i].renamed_uop.pc);
                end
            end
        end
    end

endmodule
