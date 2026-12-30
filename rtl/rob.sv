import march_wrap::renamed_uop_t;
import march_wrap::rob_entry_t;

module rob (
    input logic clk,
    input logic reset_n,

    // Allocation
    /* verilator lint_off UNUSEDSIGNAL */
    input  logic         alloc_valid,
    input logic          rs_ready,
    input  renamed_uop_t alloc_uop,

    output logic         alloc_ready,
    output logic [3:0]   alloc_idx,

    // Execution completion
    input logic       complete_valid,
    input logic [3:0] complete_idx,
    input logic [63:0] complete_data,

    // Retirement
    output logic       retire_valid,
    output rob_entry_t retire_entry
);

    rob_entry_t entries [0:15];
    rob_entry_t next_entry; 

    logic [3:0] head;
    logic [3:0] tail;
    logic [4:0] count;
    logic [15:0] valid_bitmap;

    generate
        for (genvar i = 0; i < 16; i++) begin : gen_valid_bitmap
            assign valid_bitmap[i] = entries[i].valid;
        end
    endgenerate

    assign alloc_ready = count < 16;
    assign alloc_idx = tail;
    assign retire_valid = entries[head].valid && entries[head].completed;
    assign retire_entry = entries[head];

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
            count <= count + {4'd0, (alloc_valid && alloc_ready)} - {4'd0, retire_valid};
            if (retire_valid) begin
                `ifdef DEBUG
                    $display("[cycle:%0d][rob] retire entry:%d at pc:%x, has_pdst:%d target:%d, new_pdst:%d, old_pdst:%d, data:%x", 
                    $root.top.cycle, head, entries[head].pc, entries[head].has_pdst, entries[head].rd, 
                    entries[head].new_pdst, entries[head].old_pdst, entries[head].rob_data);
                `endif
                entries[head].valid <= 0;
                head <= head + 1;
            end
            if (alloc_valid && alloc_ready && rs_ready) begin
                `ifdef DEBUG
                    $display("[cycle:%0d][rob] alloc entry:%d at pc:%x, has_pdst:%d target:%d, new_pdst:%d, old_pdst:%d", 
                                    $root.top.cycle, tail, alloc_uop.pc, alloc_uop.has_pdst, alloc_uop.uop.rd, 
                                    alloc_uop.new_pdst, alloc_uop.old_pdst);
                `endif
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
                `ifdef DEBUG
                    $display("[cycle:%0d][rob] commit entry:%d at pc:%x, has_pdst:%d target:%d, new_pdst:%d, old_pdst:%d, data:%x", 
                    $root.top.cycle, complete_idx, entries[complete_idx].pc, entries[complete_idx].has_pdst, entries[complete_idx].rd, 
                    entries[complete_idx].new_pdst, entries[complete_idx].old_pdst, complete_data);
                `endif
                entries[complete_idx].rob_data <= complete_data;
                entries[complete_idx].completed <= 1'b1;
            end
        end
    end

endmodule
