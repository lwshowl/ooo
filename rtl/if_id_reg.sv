module if_id_reg (
    input clk,
    input reset_n,
    input enable,
    input logic [63:0] if_pc,
    input logic [31:0] if_inst,
    input logic if_inst_valid,
    input logic flush,

    output logic [63:0] if_id_pc,
    output logic [31:0] if_id_inst,
    output logic if_id_inst_valid
);

    always_ff @(posedge clk, negedge reset_n) begin
        if (!reset_n || flush) begin
            if_id_pc   <= 0;
            if_id_inst <= 0;
            if_id_inst_valid <= 0;
        end else if (enable) begin
            if_id_inst_valid <= if_inst_valid;
            if_id_pc   <= if_pc;
            if_id_inst <= if_inst;
        end
    end

endmodule
