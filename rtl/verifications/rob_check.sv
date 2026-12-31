import march_wrap::rob_entry_t;

module rob_check (
    /* verilator lint_off UNUSEDSIGNAL */
    input logic clk,
    input logic reset_n,

    input logic [3:0] head,
    input logic [3:0] tail,
    input logic [4:0] count,
    input logic [15:0] valid_bitmap,

    input logic alloc_valid,
    input logic alloc_ready,

    input logic       complete_valid,
    input logic [3:0] complete_idx,
    
    input logic retire_valid,
    input rob_entry_t entries [0:15]
);
    assert property (
        @(posedge clk) disable iff (!reset_n)
            complete_valid |-> entries[complete_idx].valid && !entries[complete_idx].completed
    );

    assert property (
        @(posedge clk) disable iff (!reset_n)
            retire_valid |=> (head == $past(head) + 4'd1) && !entries[$past(head)].valid
    );

    assert property (
        @(posedge clk) disable iff (!reset_n)
            !retire_valid |=> $stable(head)
    );

    assert property (
        @(posedge clk) disable iff (!reset_n)
            $countones(valid_bitmap) == int'(count)
    ) else $error("valid_bitmap: %b, count:%d head:%d tail:%d", valid_bitmap, count, head, tail);

    assert property (
        @(posedge clk) disable iff (!reset_n)
            count <= 16
    );
endmodule
