#include "include/monitor.h"
#include <string.h>

#include <iostream>
#include <string>
#include <vector>

#include "include/expr.h"
#include "include/utils.h"

std::vector<std::string> break_points;

extern riscv64_CPU_state cpu;
extern march_CPU_state march_cpu;
extern uint32_t get_rat_entry(int i);

const char* regs[] = {"$0", "ra", "sp",  "gp",  "tp", "t0", "t1", "t2",
                      "s0", "s1", "a0",  "a1",  "a2", "a3", "a4", "a5",
                      "a6", "a7", "s2",  "s3",  "s4", "s5", "s6", "s7",
                      "s8", "s9", "s10", "s11", "t3", "t4", "t5", "t6"};

void add_break_point(std::string s) { break_points.emplace_back(s); }

bool check_break_points() {
    for (auto cond : break_points) {
        if (expr((char*)cond.data())) {
            std::cout << GREEN << "[INFO] paused at " << cond << RESET
                      << "\n";
            return true;
        }
    }
    return false;
}

void isa_reg_display() {
    // print pc
    printf("%s: 0x%lx\n", "pc", cpu.pc);
    // display the coresponding registers
    for (int i = 0; i < 32; i++) {
        printf("%s: 0x%lx ", regs[i], march_cpu.phr[get_rat_entry(i)]);
        if (i == 7 || i == 15 || i == 23 || i == 31) {
            printf("\n");
        }
    }
}

void phr_reg_display() {
    printf("%s: 0x%lx\n", "pc", cpu.pc);

    // display the coresponding registers
    for (int i = 0; i < 64; i++) {
        printf("p%d: 0x%lx ", i, march_cpu.phr[i]);
        if (i > 1 && (i + 1) % 8 == 0) {
            printf("\n");
        }
    }
}

word_t isa_reg_str2val(const char* s, int* success) {
    // store the register number
    int i;
    if (strcmp(s, "pc") == 0) {
        return cpu.pc;
    } else {
        for (i = 0; i < 32; i++) {
            if (strcmp(s, regs[i]) == 0) {
                *success = 1;
                return cpu.gpr[i];
            }
        }
        *success = 0;
        return 0;
    }
}

word_t mem_read(word_t addr, size_t len, std::string& ori) {}