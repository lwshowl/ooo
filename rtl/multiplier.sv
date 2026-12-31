import riscv64::rv64_instr;
import march_wrap::renamed_uop_t;
import march_wrap::rs_entry_t;
/* verilator lint_off UNUSEDSIGNAL */
module multiplier (
    input clk,
    input reset_n,

    input data_valid,
    input [63:0] prs1,
    input [63:0] prs2,
    input renamed_uop_t rs_entry,
    input logic write_ready,
    input flush_valid,
    input [15:0] flush_bitmap,
    
    output logic ready,
    output logic result_valid,
    output renamed_uop_t result_entry,
    output logic [63:0] result
);

    renamed_uop_t rs_uops [0:1];
    logic a_signed;
    logic b_signed;
    logic [127:0] multiplier_result;
    rv64_instr rv64_inst;


    assign rv64_inst = rs_entry.inst;
    assign a_signed = rv64_inst.mul || rv64_inst.mulh || rv64_inst.mulhsu || rv64_inst.mulw;
    assign b_signed = rv64_inst.mul || rv64_inst.mulh || rv64_inst.mulw;

    assign ready = 1;
    assign result_entry = rs_uops[1];
    assign result_valid = rs_uops[1].valid;

    always_ff @(posedge clk, negedge reset_n) begin
        if (!reset_n) begin
            for (int i = 0; i < 2; i++) begin
                rs_uops[i].valid <= 0;
            end
        end else begin
            // rs_uops[2] <= rs_uops[1];
            if (flush_valid && flush_bitmap[rs_uops[0].rob_idx]) begin
                rs_uops[0].valid <= 0;
            end else if (write_ready) begin
                rs_uops[1] <= rs_uops[0];
            end
            `ifdef DEBUG_MULTIPLIER
                if (write_ready && rs_uops[1].valid) begin
                    $display("[cycle:%0d][multiplier] commit pc:%x", $root.top.cycle, rs_uops[1].pc); 
                end
            `endif
            if (result_valid) begin
                // $display("multiplier result valid"); 
            end
            if (data_valid && rs_entry.valid) begin
                `ifdef DEBUG_MULTIPLIER
                    $display("[cycle:%0d][multiplier] alloc pc: %x", $root.top.cycle, rs_entry.pc); 
                `endif
                rs_uops[0] <= rs_entry;
            end else begin
                rs_uops[0] <= 0;
            end
        end
    end

    // 3 stage pipelied multiplier
    wallace_multiplier #(.WIDTH(64)) wm_inst (
        .clk(clk),
        .reset_n(reset_n),
        .a(prs1),
        .b(prs2),
        .a_signed(a_signed),
        .b_signed(b_signed),
        .result(multiplier_result)
    );

    always_comb begin
        result = 0;
        if (result_entry.inst.mul) begin
            result = multiplier_result[63:0];
        end else if (result_entry.inst.mulh) begin
            result = multiplier_result[127:64];
        end else if (result_entry.inst.mulhsu) begin
            result = multiplier_result[127:64];
        end else if(result_entry.inst.mulhu) begin
            result = multiplier_result[127:64];
        end else if (result_entry.inst.mulw) begin
            result = {{32{multiplier_result[31]}}, multiplier_result[31:0]};
        end
    end
endmodule
