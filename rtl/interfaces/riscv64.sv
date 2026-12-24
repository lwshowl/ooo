package riscv64;
    typedef struct packed {
        logic mulw, divw, divuw, remw, remuw;
        logic mul, mulh, mulhsu, mulhu, div, divu, rem, remu;
        logic ld, sd;
        logic addw, subw, sllw, srlw, sraw, lwu;
        logic addiw, slliw, srliw, sraiw;
        logic lb, lh, lw, lbu, lhu;
        logic addi, slli, slti, sltiu;
        logic xori, srli, srai, ori, andi;
        logic auipc, lui;
        logic sb, sh, sw;
        logic add, sub;
        logic sll, slt, sltu;
        logic sra, srl, orr, andd, xorr;
        logic beq, bne, blt, bge, bltu, bgeu;
        logic jalr, jal;
    } rv64_instr;
endpackage
