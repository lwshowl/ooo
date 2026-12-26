    import march_wrap::uOps;
    import march_wrap::MUL;
    import march_wrap::inst_type_t;
    import march_wrap::renamed_uop_t;
    import riscv64::rv64_instr;
    
    module alu (
        /* verilator lint_off UNUSEDSIGNAL */
        input renamed_uop_t rs_uop,
        input logic [63:0] rs1,
        input logic [63:0] rs2,
        input logic [63:0] pc,
        input rv64_instr rv64_inst,
        input inst_type_t inst_type,
        output logic [63:0] result,
        output logic result_valid
    );

        logic [31:0] res_tmp_32;
        logic [63:0] res_tmp;
        logic [127:0] res_tmp_128;
        uOps uop;

        assign uop = rs_uop.uop;

        always_comb begin
            result = 64'd0;
            res_tmp = 64'd0;
            res_tmp_32 = 32'd0;
            res_tmp_128 = 128'd0;
            result_valid = inst_type != MUL && rs_uop.valid;

            if (rv64_inst.lb || rv64_inst.lh || rv64_inst.lw ||
                rv64_inst.lbu || rv64_inst.lhu || rv64_inst.lwu ||  rv64_inst.ld) begin
                result = rs1 + uop.imm;
            end else if (rv64_inst.addi) begin
                result = rs1 + uop.imm;
            end else if (rv64_inst.slli) begin
                result = rs1 << uop.imm[5:0];
            end else if (rv64_inst.slti) begin
                result = ($signed(rs1) < $signed(uop.imm)) ? 64'd1 : 64'd0;
            end else if (rv64_inst.sltiu) begin
                result = ($unsigned(rs1) < $unsigned(uop.imm)) ? 64'd1 : 64'd0;
            end else if (rv64_inst.xori) begin
                result = rs1 ^ uop.imm;
            end else if (rv64_inst.srli) begin
                result = rs1 >> uop.imm[5:0];
            end else if (rv64_inst.srai) begin
                result = $signed(rs1) >>> uop.imm[5:0];
            end else if (rv64_inst.ori) begin
                result = rs1 | uop.imm;
            end else if (rv64_inst.andi) begin
                result = rs1 & uop.imm;
            end else if (rv64_inst.auipc) begin
                result = pc + uop.imm;
            end else if (rv64_inst.lui) begin
                result = uop.imm;
            end else if (rv64_inst.addiw) begin
                res_tmp = rs1 + uop.imm;
                result = {{32{res_tmp[31]}}, res_tmp[31:0]};
            end else if (rv64_inst.slliw) begin
                res_tmp = {32'd0, rs1[31:0] << uop.imm[4:0]};
                result = {{32{res_tmp[31]}}, res_tmp[31:0]};
            end else if (rv64_inst.srliw) begin
                res_tmp = {32'd0, rs1[31:0] >> uop.imm[4:0]};
                result = {{32{res_tmp[31]}}, res_tmp[31:0]};
            end else if (rv64_inst.sraiw) begin
                res_tmp = {32'd0, $signed(rs1[31:0]) >>> uop.imm[4:0]};
                result = {{32{res_tmp[31]}}, res_tmp[31:0]};
            end

            // -----------------------
            // STORE INSTRUCTIONS (address calculation)
            // -----------------------
            else if (rv64_inst.sb || rv64_inst.sh || rv64_inst.sw || rv64_inst.sd) begin
                result = rs1 + uop.imm;
            // -----------------------
            // REGISTER-REGISTER INSTRUCTIONS
            // -----------------------
            end else if (rv64_inst.add) begin
                result = rs1 + rs2;
            end else if (rv64_inst.sub) begin
                result = rs1 - rs2;
            end else if (rv64_inst.sll) begin
                result = rs1 << rs2[5:0];
            end else if (rv64_inst.slt) begin
                result = ($signed(rs1) < $signed(rs2)) ? 64'd1 : 64'd0;
            end else if (rv64_inst.sltu) begin
                result = ($unsigned(rs1) < $unsigned(rs2)) ? 64'd1 : 64'd0;
            end else if (rv64_inst.sra) begin
                result = $signed(rs1) >>> rs2[5:0];
            end else if (rv64_inst.srl) begin
                result = rs1 >> rs2[5:0];
            end else if (rv64_inst.orr) begin
                result = rs1 | rs2;
            end else if (rv64_inst.andd) begin
                result = rs1 & rs2;
            end else if (rv64_inst.xorr) begin
                result = rs1 ^ rs2;
            end else if (rv64_inst.addw) begin
                res_tmp = {32'd0, $signed(rs1[31:0]) + $signed(rs2[31:0])};
                result = {{32{res_tmp[31]}}, res_tmp[31:0]};
            end else if (rv64_inst.subw) begin
                res_tmp = {32'd0, $signed(rs1[31:0]) - $signed(rs2[31:0])};
                result = {{32{res_tmp[31]}}, res_tmp[31:0]};
            end else if (rv64_inst.sllw) begin
                res_tmp = {32'd0, rs1[31:0] << rs2[5:0]};
                result = {{32{res_tmp[31]}}, res_tmp[31:0]};
            end else if (rv64_inst.srlw) begin
                res_tmp = {32'd0, rs1[31:0] >> rs2[5:0]};
                result = {{32{res_tmp[31]}}, res_tmp[31:0]};
            end else if (rv64_inst.sraw) begin
                res_tmp = {32'd0, $signed(rs1[31:0]) >>> rs2[5:0]};
                result = {{32{res_tmp[31]}}, res_tmp[31:0]};
            end

            // -----------------------
            // BRANCHES / JUMPS (return PC offset or flag)
            // -----------------------
            else if (rv64_inst.beq) begin
                result = (rs1 == rs2) ? 64'd1 : 64'd0;
            end else if (rv64_inst.bne) begin
                result = (rs1 != rs2) ? 64'd1 : 64'd0;
            end else if (rv64_inst.blt) begin
                result = ($signed(rs1) < $signed(rs2)) ? 64'd1 : 64'd0;
            end else if (rv64_inst.bge) begin
                result = ($signed(rs1) >= $signed(rs2)) ? 64'd1 : 64'd0;
            end else if (rv64_inst.bltu) begin
                result = ($unsigned(rs1) < $unsigned(rs2)) ? 64'd1 : 64'd0;
            end else if (rv64_inst.bgeu) begin
                result = ($unsigned(rs1) >= $unsigned(rs2)) ? 64'd1 : 64'd0;
            end else if (rv64_inst.jalr) begin
                result = rs1 + uop.imm; // return target PC for jumps
            end else if (rv64_inst.jal) begin
                result = pc + uop.imm;
            end else if (rv64_inst.mul) begin
                result = $signed(rs1) * $signed(rs2);
            end else if (rv64_inst.mulh) begin
                res_tmp_128 = $signed(rs1) * $signed(rs2);
                result = res_tmp_128[127:64];
            end else if (rv64_inst.mulhsu) begin
                res_tmp_128 = $signed(rs1) * $unsigned(rs2);
                result = res_tmp_128[127:64];
            end else if(rv64_inst.mulhu) begin
                res_tmp_128 = $unsigned(rs1) * $unsigned(rs2);
                result = res_tmp_128[127:64];
            end else if(rv64_inst.div ) begin 
                result = $signed(rs1) / $signed(rs2);
            end else if(rv64_inst.divu) begin  
                result = $unsigned(rs1) / $unsigned(rs2);
            end else if(rv64_inst.rem ) begin 
                result = $signed(rs1) % $signed(rs2);
            end else if(rv64_inst.remu) begin  
                result = $unsigned(rs1) % $unsigned(rs2);
            end else if (rv64_inst.mulw) begin
                res_tmp_32 = $signed(rs1[31:0]) * $signed(rs2[31:0]);
                result = {{32{res_tmp_32[31]}}, res_tmp_32[31:0]};
            end else if (rv64_inst.divw) begin
                res_tmp_32 = $signed(rs1[31:0]) / $signed(rs2[31:0]);
                result = {{32{res_tmp_32[31]}}, res_tmp_32[31:0]};
            end else if (rv64_inst.remw) begin
                res_tmp_32 = $signed(rs1[31:0]) % $signed(rs2[31:0]);
                result = {{32{res_tmp_32[31]}}, res_tmp_32[31:0]};
            end else if (rv64_inst.divuw) begin
                res_tmp_32 = $unsigned(rs1[31:0]) / $unsigned(rs2[31:0]);
                result = {{32{res_tmp_32[31]}}, res_tmp_32[31:0]};
            end else if (rv64_inst.remuw) begin
                res_tmp_32 = $unsigned(rs1[31:0]) % $unsigned(rs2[31:0]);
                result = {{32{res_tmp_32[31]}}, res_tmp_32[31:0]};
            end
        end
    endmodule
