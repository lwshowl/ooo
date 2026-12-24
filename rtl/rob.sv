import march_wrap::renamed_uop_t;
import march_wrap::rob_entry_t;

module rob (
    input logic clk,
    input logic reset_n,

    // Allocation
    /* verilator lint_off UNUSEDSIGNAL */
    input  logic         alloc_valid,
    input  renamed_uop_t alloc_uop,
    output logic         alloc_ready,
    output logic [3:0]   alloc_idx,

    // Execution completion
    input logic       complete_valid,
    input logic [3:0] complete_idx,
    input logic [63:0] complete_data,

    // Retirement
    output logic       commit_valid,
    output rob_entry_t commit_entry
);

    rob_entry_t entries [0:15];
    rob_entry_t next_entry; 

    logic [3:0] head;
    logic [3:0] tail;
    logic [4:0] count;

    assign alloc_ready = count < 16;
    assign alloc_idx = tail;

    assign commit_valid = entries[head].valid && entries[head].completed;
    assign commit_entry = entries[head];

    assert property (
        @(posedge clk) disable iff (!reset_n)
        complete_valid |-> entries[complete_idx].valid
    );

    assert property (
        @(posedge clk) disable iff (!reset_n)
        count <= 16
    );

    always_ff @(posedge clk, negedge reset_n) begin
        if (!reset_n) begin
            head <= 0;
            tail <= 0;
            count <= 0;
            for (int i = 0; i < 16; i++) begin
                entries[i].valid <= 0;
                entries[i].completed <= 0;
            end
        end else begin
            count <= count + {4'd0, (alloc_valid && alloc_ready)} - {4'd0, commit_valid};
            if (commit_valid) begin

                $display("[rob] retire entry:%d at pc:%x, has_pdst:%d target:%d, new_pdst:%d, old_pdst:%d, data:%x", 
                head, entries[head].pc, entries[head].has_pdst, entries[head].rd, 
                entries[head].new_pdst, entries[head].old_pdst, entries[head].rob_data);

                entries[head].valid <= 0;
                head <= head + 1;
            end
            if (alloc_valid && alloc_ready) begin
                $display("[rob] alloc entry:%d at pc:%x, has_pdst:%d target:%d, new_pdst:%d, old_pdst:%d", 
                                tail, alloc_uop.pc, alloc_uop.has_pdst, alloc_uop.uop.rd, 
                                alloc_uop.new_pdst, alloc_uop.old_pdst);

                entries[tail].valid <= 1'b1;
                entries[tail].completed <= 1'b0;
                entries[tail].pc <= alloc_uop.pc;
                entries[tail].inst_raw <= alloc_uop.inst_raw;
                entries[tail].rd <= alloc_uop.uop.rd;
                entries[tail].has_pdst <= alloc_uop.has_pdst;
                entries[tail].new_pdst <= alloc_uop.new_pdst;
                entries[tail].old_pdst <= alloc_uop.old_pdst;
                tail <= tail + 1;
            end
            if (complete_valid) begin
                entries[complete_idx].rob_data <= complete_data;
                entries[complete_idx].completed <= 1'b1;
            end
        end
    end

endmodule
