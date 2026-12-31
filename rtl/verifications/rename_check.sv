import riscv64::rv64_instr;
import march_wrap::renamed_uop_t;


module rename_check(
    /* verilator lint_off UNUSEDSIGNAL */
    input logic clk,
    input logic reset_n,

    input logic        decode_valid,
    input logic [63:0] decode_pc,
    input logic [31:0] decode_inst_raw,
    input rv64_instr   decode_inst,
    input uOps         decode_uop,
    input              rob_ready,

    input renamed_uop_t rename_out,
    input logic         rename_ready,

    input logic       free_en,
    input logic [5:0] free_pdst,

    input [5:0]        new_pdst
);

    generate for (genvar i = 0; i < 64; i++) begin: gen_assert_free
        assert property (
            @(posedge clk) disable iff (!reset_n)
                $fell(free_list_inst.free_bitmap[i]) |-> 
                $rose($root.top.busy_table_inst.busy_bitmap[i])
        ) else $error("Assertion failed at index i = %0d", i);
        end
    endgenerate

    assert property (
        @(posedge clk) disable iff (!reset_n)
            free_list_inst.alloc_en && free_list_inst.alloc_valid |->
                free_list_inst.free_bitmap[new_pdst] == 1
    );

    assert property (
        @(posedge clk) disable iff (!reset_n)
            free_list_inst.alloc_en && free_list_inst.alloc_valid |=>
                free_list_inst.free_bitmap[$past(new_pdst)] == 0
    );

    assert property (
        @(posedge clk) disable iff (!reset_n)
            free_list_inst.free_en && free_pdst != 0 |->
                free_list_inst.free_bitmap[free_pdst] == 0
    ) else $error("free_pdst:%d", free_pdst);

    assert property (
        @(posedge clk) disable iff (!reset_n)
            free_list_inst.free_en |=>
                free_list_inst.free_bitmap[$past(free_pdst)] == 1
    );

    generate 
        for (genvar i = 0; i < 32; i++) begin: gen_assert_free_valid
            assert property (
                @(posedge clk) disable iff (!reset_n)
                    free_en |-> rat_inst.rat_table[i].pdst != free_pdst
            ) else $error("arch %0d is freed, phr is %0d", i, free_pdst);
        end
    endgenerate

endmodule

