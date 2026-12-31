#include <verilated.h>
#include <verilated_vcd_c.h>

#include <map>

#include "Vtop.h"
#include "Vtop___024root.h"
#include "riscv64.h"
#include "socsim/include/sim_mem.h"
#include "socsim/include/common.h"

static uint64_t sim_time = 0;

static bool read_mem = false, write_mem = false;
static uint64_t mem_addr = 0, mem_len = 0, mem_data = 0;

extern sim_memory mem;
Vtop* top;

uint32_t get_rat_entry(int i) {
    return top->rootp->top__DOT__rename_inst__DOT__rat_inst__DOT__rat_table[i];
}
uint64_t dmem_read(uint32_t addr, uint32_t len) {
    uint64_t data = 0;
    uint8_t* m = mem.get_mem();

    for (uint32_t i = 0; i < len; i++) {
        data |= ((uint64_t)m[addr + i]) << (8 * i);
    }

    return data;  // zero-extended
}

void dmem_write(uint64_t addr, uint32_t len, uint64_t data) {
    uint8_t* m = mem.get_mem();
    for (uint32_t i = 0; i < len; i++) {
        m[addr + i] = (uint8_t)(data >> (8 * i));
    }
}

void core_pass_registers(uint64_t* isa_regs, uint64_t *phr_regs) {
    for (int i = 0; i < 32; i++)
        isa_regs[i] = top->rootp->top__DOT__prf_inst__DOT__regs[i];
    for (int i = 0; i < 64; i++) 
        phr_regs[i] = top->rootp->top__DOT__prf_inst__DOT__regs[i];
}

void cpu_execute() {
    top->clk = 1;
    top->eval();

    // instruction memory
    top->imem_rdata = *(uint32_t*)(mem.get_mem() + top->imem_addr);

    if (read_mem || write_mem) {
        if (read_mem) {
            // top->dmem_rdata = dmem_read(mem_addr, mem_len);
            read_mem = false;
        } else if (write_mem) {
            dmem_write(mem_addr, mem_len, mem_data);
            write_mem = false;
        }
    }

    // if (top->dmem_ren || top->dmem_wen) {
    //     read_mem = top->dmem_ren;
    //     write_mem = top->dmem_wen;
    //     mem_addr = top->dmem_ren ? top->dmem_raddr : top->dmem_waddr;
    //     mem_len = top->dmem_ren ? top->dmem_rlen : top->dmem_wlen;
    //     mem_data = top->dmem_wdata;
    // }

    // falling edge
    top->clk = 0;
    top->eval();
}

CommitEvent core_run_once() {
    extern std::map<uint64_t, uint32_t> imap;
    while (top->rootp->top__DOT__commit_valid == 0 || top->rootp->top__DOT__commit_pc == 0) {
        sim_time++;
        cpu_execute();
    }
    
    uint64_t pc = top->rootp->top__DOT__commit_pc;
    // uint64_t next_pc = top->rootp->top__DOT__wb_next_pc;
    uint64_t next_pc = top->rootp->top__DOT__commit_next_pc;
    
    uint32_t instr = top->rootp->top__DOT__commit_inst_raw;
    auto it = imap.find((uint32_t)top->rootp->top__DOT__commit_pc);
    if (it == imap.end()) {
        imap.insert(std::make_pair(pc, instr));
    }
    
    CommitEvent event;
    event.data = top->rootp->top__DOT__commit_data;
    event.inst = top->rootp->top__DOT__commit_inst_raw;
    event.pc = pc;
    event.next_pc = next_pc;
    event.rd = top->rootp->top__DOT__commit_rd;
    event.wen = top->rootp->top__DOT__commit_wen;

    // acutall write
    cpu_execute();

    return std::move(event);
}

int core_init(int argc, char** argv) {
    Verilated::commandArgs(argc, argv);

    top = new Vtop;

    top->clk = 0;
    top->reset_n = 0;
    top->imem_rdata = 0;

    // reset
    for (int i = 0; i < 5; i++) {
        top->clk ^= 1;
        top->eval();
        sim_time++;
    }

    top->clk = 0;
    top->reset_n = 1;

    return 0;
}