import march_wrap::uOps;
import march_wrap::inst_type_t;
import march_wrap::MUL;
import march_wrap::INT;
import march_wrap::DIV;
import riscv64::rv64_instr;


module decoder (
    input logic [31:0] inst,
    output rv64_instr rv64_inst,
    output uOps uop
);

    logic [6:0] opcode;
    logic [4:0] rs1, rs2, rd;
    logic [ 2:0] func3;
    logic [ 6:0] func7;
    logic [63:0] imm;

    always_comb begin
        rv64_inst = '{default: 0};
        imm = '{default: 0};
        uop = '{
            inst_type: INT,
            default: '0
        };

        opcode = inst[6:0];
        rs1 = inst[19:15];
        rs2 = inst[24:20];
        rd = inst[11:7];
        func3 = inst[14:12];
        func7 = inst[31:25];
        // opcode 7'b0000011
        rv64_inst.lb = opcode == 7'b0000011 && func3 == 3'b000;
        rv64_inst.lh = opcode == 7'b0000011 && func3 == 3'b001;
        rv64_inst.lw = opcode == 7'b0000011 && func3 == 3'b010;
        rv64_inst.ld = opcode == 7'b0000011 && func3 == 3'b011;

        rv64_inst.lbu = opcode == 7'b0000011 && func3 == 3'b100;
        rv64_inst.lhu = opcode == 7'b0000011 && func3 == 3'b101;
        rv64_inst.lwu = opcode == 7'b0000011 && func3 == 3'b110;
        // opcode 7'b0010011
        rv64_inst.addi = opcode == 7'b0010011 && func3 == 3'b000;
        rv64_inst.slli = opcode == 7'b0010011 && func3 == 3'b001 && func7[6:1] == 6'b000000;
        rv64_inst.slti = opcode == 7'b0010011 && func3 == 3'b010;
        rv64_inst.sltiu = opcode == 7'b0010011 && func3 == 3'b011;
        rv64_inst.xori = opcode == 7'b0010011 && func3 == 3'b100;
        rv64_inst.srli = opcode == 7'b0010011 && func3 == 3'b101 && func7[6:1] == 6'b000000;
        rv64_inst.srai = opcode == 7'b0010011 && func3 == 3'b101 && func7[6:1] == 6'b010000;
        rv64_inst.ori = opcode == 7'b0010011 && func3 == 3'b110;
        rv64_inst.andi = opcode == 7'b0010011 && func3 == 3'b111;
        // opcode 7b'0010111
        rv64_inst.auipc = opcode == 7'b0010111;
        // opcode 7'b0100011
        rv64_inst.sb = opcode == 7'b0100011 && func3 == 3'b000;
        rv64_inst.sh = opcode == 7'b0100011 && func3 == 3'b001;
        rv64_inst.sw = opcode == 7'b0100011 && func3 == 3'b010;
        rv64_inst.sd = opcode == 7'b0100011 && func3 == 3'b011;
        // opcode 7'b0110011;
        rv64_inst.add = opcode == 7'b0110011 && func3 == 3'b000 && func7 == 7'b0000000;
        rv64_inst.sub = opcode == 7'b0110011 && func3 == 3'b000 && func7 == 7'b0100000;
        rv64_inst.sll = opcode == 7'b0110011 && func3 == 3'b001 && func7 == 7'b0000000;
        rv64_inst.slt = opcode == 7'b0110011 && func3 == 3'b010 && func7 == 7'b0000000;
        rv64_inst.sltu = opcode == 7'b0110011 && func3 == 3'b011 && func7 == 7'b0000000;
        rv64_inst.xorr = opcode == 7'b0110011 && func3 == 3'b100 && func7 == 7'b0000000;
        rv64_inst.srl = opcode == 7'b0110011 && func3 == 3'b101 && func7 == 7'b0000000;
        rv64_inst.sra = opcode == 7'b0110011 && func3 == 3'b101 && func7 == 7'b0100000;
        rv64_inst.orr = opcode == 7'b0110011 && func3 == 3'b110 && func7 == 7'b0000000;
        rv64_inst.andd = opcode == 7'b0110011 && func3 == 3'b111 && func7 == 7'b0000000;
        // opcode 7'b0110111
        rv64_inst.lui = opcode == 7'b0110111;
        // opcode 7'b1100011
        rv64_inst.beq = opcode == 7'b1100011 && func3 == 3'b000;
        rv64_inst.bne = opcode == 7'b1100011 && func3 == 3'b001;
        rv64_inst.blt = opcode == 7'b1100011 && func3 == 3'b100;
        rv64_inst.bge = opcode == 7'b1100011 && func3 == 3'b101;
        rv64_inst.bltu = opcode == 7'b1100011 && func3 == 3'b110;
        rv64_inst.bgeu = opcode == 7'b1100011 && func3 == 3'b111;
        // opcode 7'b1100111
        rv64_inst.jalr = opcode == 7'b1100111 && func3 == 3'b000;
        // opcode 7'b1101111
        rv64_inst.jal = opcode == 7'b1101111;
        // opcode 0011011
        rv64_inst.addiw = opcode == 7'b0011011 && func3 == 3'b000;
        rv64_inst.slliw = opcode == 7'b0011011 && func3 == 3'b001 && func7 == 7'b0000000;
        rv64_inst.srliw = opcode == 7'b0011011 && func3 == 3'b101 && func7 == 7'b0000000;
        rv64_inst.sraiw = opcode == 7'b0011011 && func3 == 3'b101 && func7 == 7'b0100000;

        rv64_inst.addw = opcode == 7'b0111011 && func3 == 3'b000 && func7 == 7'b0000000;
        rv64_inst.subw = opcode == 7'b0111011 && func3 == 3'b000 && func7 == 7'b0100000;
        rv64_inst.sllw = opcode == 7'b0111011 && func3 == 3'b001 && func7 == 7'b0000000;
        rv64_inst.srlw = opcode == 7'b0111011 && func3 == 3'b101 && func7 == 7'b0000000;
        rv64_inst.sraw = opcode == 7'b0111011 && func3 == 3'b101 && func7 == 7'b0100000;
        // rv32m
        rv64_inst.mul = opcode == 7'b0110011 && func7 == 7'b0000001 && func3 == 3'b000;
        rv64_inst.mulh = opcode == 7'b0110011 && func7 == 7'b0000001 && func3 == 3'b001;
        rv64_inst.mulhsu = opcode == 7'b0110011 && func7 == 7'b0000001 && func3 == 3'b010;
        rv64_inst.mulhu = opcode == 7'b0110011 && func7 == 7'b0000001 && func3 == 3'b011;
        rv64_inst.div = opcode == 7'b0110011 && func7 == 7'b0000001 && func3 == 3'b100;
        rv64_inst.divu = opcode == 7'b0110011 && func7 == 7'b0000001 && func3 == 3'b101;
        rv64_inst.rem = opcode == 7'b0110011 && func7 == 7'b0000001 && func3 == 3'b110;
        rv64_inst.remu = opcode == 7'b0110011 && func7 == 7'b0000001 && func3 == 3'b111;
        // rv64m
        rv64_inst.mulw = opcode == 7'b0111011 && func7 == 7'b0000001 && func3 == 3'b000;
        rv64_inst.divw = opcode == 7'b0111011 && func7 == 7'b0000001 && func3 == 3'b100;
        rv64_inst.divuw = opcode == 7'b0111011 && func7 == 7'b0000001 && func3 == 3'b101;
        rv64_inst.remw = opcode == 7'b0111011 && func7 == 7'b0000001 && func3 == 3'b110;
        rv64_inst.remuw = opcode == 7'b0111011 && func7 == 7'b0000001 && func3 == 3'b111;

        imm = 64'd0;

        uop.rs1 = rs1;
        uop.rs2 = rs2;
        uop.rd = rd;

        // for i types
        if (opcode == 7'b0000011 || opcode == 7'b0010011 || opcode == 7'b0011011 || opcode == 7'b1100111) begin
            imm = {{52{inst[31]}}, inst[31:20]};
            uop.rs2 = 0;
        end
        // for s types
        else if (opcode == 7'b0100011) begin
            imm = {{52{inst[31]}}, inst[31:25], inst[11:7]};
        end
        // for b types
        else if (opcode == 7'b1100011) begin
            imm = {{51{inst[31]}}, inst[31], inst[7], inst[30:25], inst[11:8], 1'b0};
            uop.rd = 0;
        end
        // for u types
        else if (opcode == 7'b0110111 || opcode == 7'b0010111) begin
            imm = {{32{inst[31]}}, inst[31:12], 12'd0};
            uop.rs1 = 0;
            uop.rs2 = 0;
        end
        // for j types
        else if (opcode == 7'b1101111) begin
            imm = {{43{inst[31]}}, inst[31], inst[19:12], inst[20], inst[30:21], 1'b0};
            uop.rs1 = 0;
            uop.rs2 = 0;
        end

        uop.imm = imm;

        uop.rmem = rv64_inst.lb || rv64_inst.lh || rv64_inst.lw || rv64_inst.lbu || rv64_inst.lhu || rv64_inst.lwu || rv64_inst.ld;
        uop.wmem = rv64_inst.sb || rv64_inst.sh || rv64_inst.sw || rv64_inst.sd;
        uop.wreg = !(uop.wmem || rv64_inst.beq || rv64_inst.bne || rv64_inst.blt || rv64_inst.bge || rv64_inst.bltu || rv64_inst.bgeu);
        uop.jump = rv64_inst.beq || rv64_inst.bne || rv64_inst.blt || rv64_inst.bge || rv64_inst.bltu || rv64_inst.bgeu || rv64_inst.jalr || rv64_inst.jal;
        uop.rmem_len = rv64_inst.lb || rv64_inst.lbu ? 5'd1 : rv64_inst.lh || rv64_inst.lhu ? 5'd2 : rv64_inst.lw || rv64_inst.lwu ? 5'd4 : rv64_inst.ld ? 5'd8 : 0;
        uop.wmem_len = rv64_inst.sb ? 5'd1 : rv64_inst.sh ? 5'd2 : rv64_inst.sw ? 5'd4 : rv64_inst.sd ? 5'd8 : 0;

        uop.inst_type = INT;
        uop.inst_type = (rv64_inst.mul || rv64_inst.mulh || rv64_inst.mulhsu || rv64_inst.mulhu || rv64_inst.mulw) ? MUL : 
                        (rv64_inst.div || rv64_inst.divu || rv64_inst.rem || rv64_inst.remu || 
                        rv64_inst.divw || rv64_inst.divuw || rv64_inst.remw || rv64_inst.remuw) ? DIV : 
                        uop.jump ? BRANCH : uop.inst_type;
    end
endmodule
