
#include "include/socsim.h"

#include <string.h>

#include <fstream>
#include <iomanip>
#include <iostream>
#include <map>
#include <string>

#include "include/difftest.h"
#include "include/expr.h"
#include "include/monitor.h"
#include "include/sim_mem.h"
#include "include/utils.h"

riscv64_CPU_state cpu;
march_CPU_state march_cpu;

static int diff_test_port = 1234;

extern "C" void init_disasm(const char* triple);
extern "C" void disassemble(char* str, int size, uint64_t pc, uint8_t* code,
                            int nbyte);
int core_init(int argc, char** argv);
extern CommitEvent core_run_once();
extern void core_pass_registers(uint64_t* isa, uint64_t* phr);

std::map<uint64_t, uint32_t> imap;
extern sim_memory mem;

void sim_disassmble(uint64_t cur_pc) {
    uint8_t buffer[128];
    uint32_t instr = imap.at(cur_pc);
    uint8_t* inst = (uint8_t*)(&instr);
    uint8_t* p = buffer;
    for (int i = 0; i < 4; i++) p += snprintf((char*)p, 4, " %02x", inst[i]);
    memset(p++, ' ', 1);
    disassemble((char*)p, buffer + sizeof(buffer) - p, cur_pc, (uint8_t*)&instr, 4);
    printf("0x%lx: %s\n", cur_pc, buffer);
}

void apply_commit(const CommitEvent& event)
{
    if (event.wen && event.rd != 0)
        cpu.gpr[event.rd] = event.data;
    
    cpu.pc = event.pc;
}

void execute_once(uint64_t count) {
    for (uint64_t i = 1; i <= count; i++) {
        CommitEvent event = core_run_once();  // next pc
        apply_commit(event);
        sim_disassmble(event.pc);
        // core_pass_registers(march_cpu.gpr, march_cpu.phr);
        if (!difftest_step(cpu.pc, event.next_pc)) {
            break;
        }
        if (check_break_points()) {
            break;
        }
        if (event.next_pc == END_TRAP_ADDR) {
            std::cout << GREEN << "[INFO] Simulation ended" << RESET << "\n";
            break;
        } else if (event.next_pc == FAULT_TRAP_ADDR) {
            std::cout << RED << "[ERR] Simulation exited with errors" << RESET
                      << "\n";
            break;
        }
    }
}

void scan_memory(std::string command) {
    string delimiter = " ";
    vector<string> params = split(command, delimiter);
    int irange = params.size() > 2 ? atoi(params[2].c_str()) : 4;
    word_t start = expr((char*)params[1].c_str());

    printf("0x%016lx: ", start);
    string ori;
    for (int i = 0; i < irange * 4; i += 4) {
        uint32_t word = (uint32_t)mem.mem_read(start + i, 4);
        std::cout << hex << setw(8) << setfill('0') << word << " ";
    }
    printf("\n");
}

void add_watch(std::string command) {
    string delimiter = " ";
    vector<string> params = split(command, delimiter);
    add_break_point(params[1]);
    printf("added watch:%s\n", params[1].data());
}

void execute_and_monitor() {
    string command;
    do {
        cout << "(soc): ";
        getline(std::cin, command);
        if (command == "s") {
            execute_once(1);
        } else if (command == "c") {
            execute_once(-1);
        } else if (COMMAND_STARTS_WITH("b")) {
            add_watch(command);
        } else if (command == "info r") {
            isa_reg_display();
        } else if (command == "info p") {
            phr_reg_display();
        } else if (COMMAND_STARTS_WITH("x")) {
            scan_memory(command);
        } else if (command == "exit") {
            exit(0);
        }
    } while (true);
}

int main(int argc, char** argv) {
    // init axi slave memory
    mem.load_binary(IMAGE, 0x80000000);
    std::cout << GREEN << "[INFO] loaded binary: " << IMAGE << RESET << "\n";

    // init cpu core
    core_init(argc, argv);
    cpu.pc = RESET_VECTOR;

    // init difftest
    difftest_init(DIFF_TEST_SO, mem.get_progsize(), diff_test_port);

    // init disasm
    init_disasm("riscv64-pc-linux-gnu");

    // init sdb
    init_regex();

    welcome();

    // executione
    execute_and_monitor();
}