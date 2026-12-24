import march_wrap::renamed_uop_t;

module rename_exe_reg(
    input logic clk,
    input logic reset_n,
    
    input logic [3:0] rob_idx,

    input renamed_uop_t rename_uops,
    output renamed_uop_t exe_uops
);

    renamed_uop_t op;
    assign exe_uops = op;


    always_ff @(posedge clk, negedge reset_n ) begin
        if (!reset_n) begin
            op.valid <= 0;
        end else begin
            op <= rename_uops;
            op.rob_idx <= rob_idx;
        end
    end

endmodule
