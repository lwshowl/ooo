// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Symbol table implementation internals

#include "Vtop__pch.h"
#include "Vtop.h"
#include "Vtop___024root.h"
#include "Vtop___024unit.h"

// FUNCTIONS
Vtop__Syms::~Vtop__Syms()
{
}

Vtop__Syms::Vtop__Syms(VerilatedContext* contextp, const char* namep, Vtop* modelp)
    : VerilatedSyms{contextp}
    // Setup internal state of the Syms class
    , __Vm_modelp{modelp}
    // Setup module instances
    , TOP{this, namep}
{
    // Configure time unit / time precision
    _vm_contextp__->timeunit(-12);
    _vm_contextp__->timeprecision(-12);
    // Setup each module's pointers to their submodules
    // Setup each module's pointer back to symbol table (for public functions)
    TOP.__Vconfigure(true);
    // Setup scopes
    __Vscope_TOP.configure(this, name(), "TOP", "TOP", 0, VerilatedScope::SCOPE_OTHER);
    __Vscope_top.configure(this, name(), "top", "top", 0, VerilatedScope::SCOPE_OTHER);
    __Vscope_top__alu_inst.configure(this, name(), "top.alu_inst", "alu_inst", 0, VerilatedScope::SCOPE_OTHER);
    __Vscope_top__busy_table_inst.configure(this, name(), "top.busy_table_inst", "busy_table_inst", 0, VerilatedScope::SCOPE_OTHER);
    __Vscope_top__decoder_inst.configure(this, name(), "top.decoder_inst", "decoder_inst", 0, VerilatedScope::SCOPE_OTHER);
    __Vscope_top__if_id_reg_inst.configure(this, name(), "top.if_id_reg_inst", "if_id_reg_inst", 0, VerilatedScope::SCOPE_OTHER);
    __Vscope_top__pc_inst.configure(this, name(), "top.pc_inst", "pc_inst", 0, VerilatedScope::SCOPE_OTHER);
    __Vscope_top__prf_inst.configure(this, name(), "top.prf_inst", "prf_inst", 0, VerilatedScope::SCOPE_OTHER);
    __Vscope_top__prf_inst__unnamedblk1.configure(this, name(), "top.prf_inst.unnamedblk1", "unnamedblk1", 0, VerilatedScope::SCOPE_OTHER);
    __Vscope_top__rename_inst.configure(this, name(), "top.rename_inst", "rename_inst", 0, VerilatedScope::SCOPE_OTHER);
    __Vscope_top__rename_inst__free_list_inst.configure(this, name(), "top.rename_inst.free_list_inst", "free_list_inst", 0, VerilatedScope::SCOPE_OTHER);
    __Vscope_top__rename_inst__free_list_inst__unnamedblk1.configure(this, name(), "top.rename_inst.free_list_inst.unnamedblk1", "unnamedblk1", 0, VerilatedScope::SCOPE_OTHER);
    __Vscope_top__rename_inst__rat_inst.configure(this, name(), "top.rename_inst.rat_inst", "rat_inst", 0, VerilatedScope::SCOPE_OTHER);
    __Vscope_top__rename_inst__rat_inst__unnamedblk1.configure(this, name(), "top.rename_inst.rat_inst.unnamedblk1", "unnamedblk1", 0, VerilatedScope::SCOPE_OTHER);
    __Vscope_top__rob_inst.configure(this, name(), "top.rob_inst", "rob_inst", 0, VerilatedScope::SCOPE_OTHER);
    __Vscope_top__rob_inst__unnamedblk1.configure(this, name(), "top.rob_inst.unnamedblk1", "unnamedblk1", 0, VerilatedScope::SCOPE_OTHER);
    __Vscope_top__rs_inst.configure(this, name(), "top.rs_inst", "rs_inst", 0, VerilatedScope::SCOPE_OTHER);
    __Vscope_top__rs_inst__unnamedblk1.configure(this, name(), "top.rs_inst.unnamedblk1", "unnamedblk1", 0, VerilatedScope::SCOPE_OTHER);
    __Vscope_top__rs_inst__unnamedblk2.configure(this, name(), "top.rs_inst.unnamedblk2", "unnamedblk2", 0, VerilatedScope::SCOPE_OTHER);
    __Vscope_top__rs_inst__unnamedblk3.configure(this, name(), "top.rs_inst.unnamedblk3", "unnamedblk3", 0, VerilatedScope::SCOPE_OTHER);
    __Vscope_top__rs_inst__unnamedblk4.configure(this, name(), "top.rs_inst.unnamedblk4", "unnamedblk4", 0, VerilatedScope::SCOPE_OTHER);
    // Setup export functions
    for (int __Vfinal = 0; __Vfinal < 2; ++__Vfinal) {
        __Vscope_TOP.varInsert(__Vfinal,"clk", &(TOP.clk), false, VLVT_UINT8,VLVD_IN|VLVF_PUB_RW,0);
        __Vscope_TOP.varInsert(__Vfinal,"imem_addr", &(TOP.imem_addr), false, VLVT_UINT64,VLVD_OUT|VLVF_PUB_RW,1 ,63,0);
        __Vscope_TOP.varInsert(__Vfinal,"imem_rdata", &(TOP.imem_rdata), false, VLVT_UINT32,VLVD_IN|VLVF_PUB_RW,1 ,31,0);
        __Vscope_TOP.varInsert(__Vfinal,"reset_n", &(TOP.reset_n), false, VLVT_UINT8,VLVD_IN|VLVF_PUB_RW,0);
        __Vscope_top.varInsert(__Vfinal,"alu_res", &(TOP.top__DOT__alu_res), false, VLVT_UINT64,VLVD_NODIR|VLVF_PUB_RW,1 ,63,0);
        __Vscope_top.varInsert(__Vfinal,"clk", &(TOP.top__DOT__clk), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0);
        __Vscope_top.varInsert(__Vfinal,"commit_data", &(TOP.top__DOT__commit_data), false, VLVT_UINT64,VLVD_NODIR|VLVF_PUB_RW,1 ,63,0);
        __Vscope_top.varInsert(__Vfinal,"commit_inst_raw", &(TOP.top__DOT__commit_inst_raw), false, VLVT_UINT32,VLVD_NODIR|VLVF_PUB_RW,1 ,31,0);
        __Vscope_top.varInsert(__Vfinal,"commit_pc", &(TOP.top__DOT__commit_pc), false, VLVT_UINT64,VLVD_NODIR|VLVF_PUB_RW,1 ,63,0);
        __Vscope_top.varInsert(__Vfinal,"commit_pdst", &(TOP.top__DOT__commit_pdst), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,1 ,5,0);
        __Vscope_top.varInsert(__Vfinal,"commit_rd", &(TOP.top__DOT__commit_rd), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,1 ,4,0);
        __Vscope_top.varInsert(__Vfinal,"commit_valid", &(TOP.top__DOT__commit_valid), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0);
        __Vscope_top.varInsert(__Vfinal,"commit_wen", &(TOP.top__DOT__commit_wen), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0);
        __Vscope_top.varInsert(__Vfinal,"decode_uop", &(TOP.top__DOT__decode_uop), false, VLVT_WDATA,VLVD_NODIR|VLVF_PUB_RW,1 ,92,0);
        __Vscope_top.varInsert(__Vfinal,"exe_renamed_uops", &(TOP.top__DOT__exe_renamed_uops), false, VLVT_WDATA,VLVD_NODIR|VLVF_PUB_RW,1 ,280,0);
        __Vscope_top.varInsert(__Vfinal,"id_inst", &(TOP.top__DOT__id_inst), false, VLVT_UINT64,VLVD_NODIR|VLVF_PUB_RW,1 ,61,0);
        __Vscope_top.varInsert(__Vfinal,"if_id_inst", &(TOP.top__DOT__if_id_inst), false, VLVT_UINT32,VLVD_NODIR|VLVF_PUB_RW,1 ,31,0);
        __Vscope_top.varInsert(__Vfinal,"if_id_inst_valid", &(TOP.top__DOT__if_id_inst_valid), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0);
        __Vscope_top.varInsert(__Vfinal,"if_id_pc", &(TOP.top__DOT__if_id_pc), false, VLVT_UINT64,VLVD_NODIR|VLVF_PUB_RW,1 ,63,0);
        __Vscope_top.varInsert(__Vfinal,"imem_addr", &(TOP.top__DOT__imem_addr), false, VLVT_UINT64,VLVD_NODIR|VLVF_PUB_RW,1 ,63,0);
        __Vscope_top.varInsert(__Vfinal,"imem_rdata", &(TOP.top__DOT__imem_rdata), false, VLVT_UINT32,VLVD_NODIR|VLVF_PUB_RW,1 ,31,0);
        __Vscope_top.varInsert(__Vfinal,"pc_val", &(TOP.top__DOT__pc_val), false, VLVT_UINT64,VLVD_NODIR|VLVF_PUB_RW,1 ,63,0);
        __Vscope_top.varInsert(__Vfinal,"pc_valid", &(TOP.top__DOT__pc_valid), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0);
        __Vscope_top.varInsert(__Vfinal,"prs1_data", &(TOP.top__DOT__prs1_data), false, VLVT_UINT64,VLVD_NODIR|VLVF_PUB_RW,1 ,63,0);
        __Vscope_top.varInsert(__Vfinal,"prs2_data", &(TOP.top__DOT__prs2_data), false, VLVT_UINT64,VLVD_NODIR|VLVF_PUB_RW,1 ,63,0);
        __Vscope_top.varInsert(__Vfinal,"rename_rdy", &(TOP.top__DOT__rename_rdy), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0);
        __Vscope_top.varInsert(__Vfinal,"renamed_uops", &(TOP.top__DOT__renamed_uops), false, VLVT_WDATA,VLVD_NODIR|VLVF_PUB_RW,1 ,280,0);
        __Vscope_top.varInsert(__Vfinal,"reset_n", &(TOP.top__DOT__reset_n), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0);
        __Vscope_top.varInsert(__Vfinal,"rob_alloc_entry", &(TOP.top__DOT__rob_alloc_entry), false, VLVT_WDATA,VLVD_NODIR|VLVF_PUB_RW,1 ,179,0);
        __Vscope_top.varInsert(__Vfinal,"rob_alloc_idx", &(TOP.top__DOT__rob_alloc_idx), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,1 ,3,0);
        __Vscope_top.varInsert(__Vfinal,"rob_alloc_rdy", &(TOP.top__DOT__rob_alloc_rdy), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0);
        __Vscope_top.varInsert(__Vfinal,"rob_retire_entry", &(TOP.top__DOT__rob_retire_entry), false, VLVT_WDATA,VLVD_NODIR|VLVF_PUB_RW,1 ,179,0);
        __Vscope_top.varInsert(__Vfinal,"rob_retire_valid", &(TOP.top__DOT__rob_retire_valid), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0);
        __Vscope_top.varInsert(__Vfinal,"rs_issue_uops", &(TOP.top__DOT__rs_issue_uops), false, VLVT_WDATA,VLVD_NODIR|VLVF_PUB_RW,1 ,280,0);
        __Vscope_top.varInsert(__Vfinal,"rs_issue_valid", &(TOP.top__DOT__rs_issue_valid), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0);
        __Vscope_top.varInsert(__Vfinal,"rs_prs1_ready", &(TOP.top__DOT__rs_prs1_ready), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0);
        __Vscope_top.varInsert(__Vfinal,"rs_prs2_ready", &(TOP.top__DOT__rs_prs2_ready), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0);
        __Vscope_top.varInsert(__Vfinal,"rs_ready", &(TOP.top__DOT__rs_ready), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0);
        __Vscope_top__alu_inst.varInsert(__Vfinal,"pc", &(TOP.top__DOT__alu_inst__DOT__pc), false, VLVT_UINT64,VLVD_NODIR|VLVF_PUB_RW,1 ,63,0);
        __Vscope_top__alu_inst.varInsert(__Vfinal,"res_tmp", &(TOP.top__DOT__alu_inst__DOT__res_tmp), false, VLVT_UINT64,VLVD_NODIR|VLVF_PUB_RW,1 ,63,0);
        __Vscope_top__alu_inst.varInsert(__Vfinal,"res_tmp_128", &(TOP.top__DOT__alu_inst__DOT__res_tmp_128), false, VLVT_WDATA,VLVD_NODIR|VLVF_PUB_RW,1 ,127,0);
        __Vscope_top__alu_inst.varInsert(__Vfinal,"res_tmp_32", &(TOP.top__DOT__alu_inst__DOT__res_tmp_32), false, VLVT_UINT32,VLVD_NODIR|VLVF_PUB_RW,1 ,31,0);
        __Vscope_top__alu_inst.varInsert(__Vfinal,"result", &(TOP.top__DOT__alu_inst__DOT__result), false, VLVT_UINT64,VLVD_NODIR|VLVF_PUB_RW,1 ,63,0);
        __Vscope_top__alu_inst.varInsert(__Vfinal,"rs1", &(TOP.top__DOT__alu_inst__DOT__rs1), false, VLVT_UINT64,VLVD_NODIR|VLVF_PUB_RW,1 ,63,0);
        __Vscope_top__alu_inst.varInsert(__Vfinal,"rs2", &(TOP.top__DOT__alu_inst__DOT__rs2), false, VLVT_UINT64,VLVD_NODIR|VLVF_PUB_RW,1 ,63,0);
        __Vscope_top__alu_inst.varInsert(__Vfinal,"rv64_inst", &(TOP.top__DOT__alu_inst__DOT__rv64_inst), false, VLVT_UINT64,VLVD_NODIR|VLVF_PUB_RW,1 ,61,0);
        __Vscope_top__alu_inst.varInsert(__Vfinal,"uop", &(TOP.top__DOT__alu_inst__DOT__uop), false, VLVT_WDATA,VLVD_NODIR|VLVF_PUB_RW,1 ,92,0);
        __Vscope_top__busy_table_inst.varInsert(__Vfinal,"busy_bitmap", &(TOP.top__DOT__busy_table_inst__DOT__busy_bitmap), false, VLVT_UINT64,VLVD_NODIR|VLVF_PUB_RW,1 ,63,0);
        __Vscope_top__busy_table_inst.varInsert(__Vfinal,"clk", &(TOP.top__DOT__busy_table_inst__DOT__clk), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0);
        __Vscope_top__busy_table_inst.varInsert(__Vfinal,"complete_uop", &(TOP.top__DOT__busy_table_inst__DOT__complete_uop), false, VLVT_WDATA,VLVD_NODIR|VLVF_PUB_RW,1 ,280,0);
        __Vscope_top__busy_table_inst.varInsert(__Vfinal,"complete_valid", &(TOP.top__DOT__busy_table_inst__DOT__complete_valid), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0);
        __Vscope_top__busy_table_inst.varInsert(__Vfinal,"prs1", &(TOP.top__DOT__busy_table_inst__DOT__prs1), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,1 ,5,0);
        __Vscope_top__busy_table_inst.varInsert(__Vfinal,"prs1_ready", &(TOP.top__DOT__busy_table_inst__DOT__prs1_ready), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0);
        __Vscope_top__busy_table_inst.varInsert(__Vfinal,"prs2", &(TOP.top__DOT__busy_table_inst__DOT__prs2), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,1 ,5,0);
        __Vscope_top__busy_table_inst.varInsert(__Vfinal,"prs2_ready", &(TOP.top__DOT__busy_table_inst__DOT__prs2_ready), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0);
        __Vscope_top__busy_table_inst.varInsert(__Vfinal,"rename_uop", &(TOP.top__DOT__busy_table_inst__DOT__rename_uop), false, VLVT_WDATA,VLVD_NODIR|VLVF_PUB_RW,1 ,280,0);
        __Vscope_top__busy_table_inst.varInsert(__Vfinal,"rename_valid", &(TOP.top__DOT__busy_table_inst__DOT__rename_valid), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0);
        __Vscope_top__busy_table_inst.varInsert(__Vfinal,"reset_n", &(TOP.top__DOT__busy_table_inst__DOT__reset_n), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0);
        __Vscope_top__busy_table_inst.varInsert(__Vfinal,"wb_pdst", &(TOP.top__DOT__busy_table_inst__DOT__wb_pdst), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,1 ,5,0);
        __Vscope_top__busy_table_inst.varInsert(__Vfinal,"wb_valid", &(TOP.top__DOT__busy_table_inst__DOT__wb_valid), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0);
        __Vscope_top__decoder_inst.varInsert(__Vfinal,"func3", &(TOP.top__DOT__decoder_inst__DOT__func3), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,1 ,2,0);
        __Vscope_top__decoder_inst.varInsert(__Vfinal,"func7", &(TOP.top__DOT__decoder_inst__DOT__func7), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,1 ,6,0);
        __Vscope_top__decoder_inst.varInsert(__Vfinal,"imm", &(TOP.top__DOT__decoder_inst__DOT__imm), false, VLVT_UINT64,VLVD_NODIR|VLVF_PUB_RW,1 ,63,0);
        __Vscope_top__decoder_inst.varInsert(__Vfinal,"inst", &(TOP.top__DOT__decoder_inst__DOT__inst), false, VLVT_UINT32,VLVD_NODIR|VLVF_PUB_RW,1 ,31,0);
        __Vscope_top__decoder_inst.varInsert(__Vfinal,"opcode", &(TOP.top__DOT__decoder_inst__DOT__opcode), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,1 ,6,0);
        __Vscope_top__decoder_inst.varInsert(__Vfinal,"rd", &(TOP.top__DOT__decoder_inst__DOT__rd), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,1 ,4,0);
        __Vscope_top__decoder_inst.varInsert(__Vfinal,"rs1", &(TOP.top__DOT__decoder_inst__DOT__rs1), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,1 ,4,0);
        __Vscope_top__decoder_inst.varInsert(__Vfinal,"rs2", &(TOP.top__DOT__decoder_inst__DOT__rs2), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,1 ,4,0);
        __Vscope_top__decoder_inst.varInsert(__Vfinal,"rv64_inst", &(TOP.top__DOT__decoder_inst__DOT__rv64_inst), false, VLVT_UINT64,VLVD_NODIR|VLVF_PUB_RW,1 ,61,0);
        __Vscope_top__decoder_inst.varInsert(__Vfinal,"uop", &(TOP.top__DOT__decoder_inst__DOT__uop), false, VLVT_WDATA,VLVD_NODIR|VLVF_PUB_RW,1 ,92,0);
        __Vscope_top__if_id_reg_inst.varInsert(__Vfinal,"clk", &(TOP.top__DOT__if_id_reg_inst__DOT__clk), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0);
        __Vscope_top__if_id_reg_inst.varInsert(__Vfinal,"enable", &(TOP.top__DOT__if_id_reg_inst__DOT__enable), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0);
        __Vscope_top__if_id_reg_inst.varInsert(__Vfinal,"if_id_inst", &(TOP.top__DOT__if_id_reg_inst__DOT__if_id_inst), false, VLVT_UINT32,VLVD_NODIR|VLVF_PUB_RW,1 ,31,0);
        __Vscope_top__if_id_reg_inst.varInsert(__Vfinal,"if_id_inst_valid", &(TOP.top__DOT__if_id_reg_inst__DOT__if_id_inst_valid), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0);
        __Vscope_top__if_id_reg_inst.varInsert(__Vfinal,"if_id_pc", &(TOP.top__DOT__if_id_reg_inst__DOT__if_id_pc), false, VLVT_UINT64,VLVD_NODIR|VLVF_PUB_RW,1 ,63,0);
        __Vscope_top__if_id_reg_inst.varInsert(__Vfinal,"if_inst", &(TOP.top__DOT__if_id_reg_inst__DOT__if_inst), false, VLVT_UINT32,VLVD_NODIR|VLVF_PUB_RW,1 ,31,0);
        __Vscope_top__if_id_reg_inst.varInsert(__Vfinal,"if_inst_valid", &(TOP.top__DOT__if_id_reg_inst__DOT__if_inst_valid), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0);
        __Vscope_top__if_id_reg_inst.varInsert(__Vfinal,"if_pc", &(TOP.top__DOT__if_id_reg_inst__DOT__if_pc), false, VLVT_UINT64,VLVD_NODIR|VLVF_PUB_RW,1 ,63,0);
        __Vscope_top__if_id_reg_inst.varInsert(__Vfinal,"reset_n", &(TOP.top__DOT__if_id_reg_inst__DOT__reset_n), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0);
        __Vscope_top__pc_inst.varInsert(__Vfinal,"clk", &(TOP.top__DOT__pc_inst__DOT__clk), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0);
        __Vscope_top__pc_inst.varInsert(__Vfinal,"flush", &(TOP.top__DOT__pc_inst__DOT__flush), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0);
        __Vscope_top__pc_inst.varInsert(__Vfinal,"flush_pc", &(TOP.top__DOT__pc_inst__DOT__flush_pc), false, VLVT_UINT64,VLVD_NODIR|VLVF_PUB_RW,1 ,63,0);
        __Vscope_top__pc_inst.varInsert(__Vfinal,"pc_en", &(TOP.top__DOT__pc_inst__DOT__pc_en), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0);
        __Vscope_top__pc_inst.varInsert(__Vfinal,"pc_out", &(TOP.top__DOT__pc_inst__DOT__pc_out), false, VLVT_UINT64,VLVD_NODIR|VLVF_PUB_RW,1 ,63,0);
        __Vscope_top__pc_inst.varInsert(__Vfinal,"pc_valid", &(TOP.top__DOT__pc_inst__DOT__pc_valid), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0);
        __Vscope_top__pc_inst.varInsert(__Vfinal,"reset_n", &(TOP.top__DOT__pc_inst__DOT__reset_n), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0);
        __Vscope_top__prf_inst.varInsert(__Vfinal,"clk", &(TOP.top__DOT__prf_inst__DOT__clk), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0);
        __Vscope_top__prf_inst.varInsert(__Vfinal,"prs1", &(TOP.top__DOT__prf_inst__DOT__prs1), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,1 ,5,0);
        __Vscope_top__prf_inst.varInsert(__Vfinal,"prs2", &(TOP.top__DOT__prf_inst__DOT__prs2), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,1 ,5,0);
        __Vscope_top__prf_inst.varInsert(__Vfinal,"regs", &(TOP.top__DOT__prf_inst__DOT__regs), false, VLVT_UINT64,VLVD_NODIR|VLVF_PUB_RW,2 ,63,0 ,0,63);
        __Vscope_top__prf_inst.varInsert(__Vfinal,"reset_n", &(TOP.top__DOT__prf_inst__DOT__reset_n), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0);
        __Vscope_top__prf_inst.varInsert(__Vfinal,"rs1_data", &(TOP.top__DOT__prf_inst__DOT__rs1_data), false, VLVT_UINT64,VLVD_NODIR|VLVF_PUB_RW,1 ,63,0);
        __Vscope_top__prf_inst.varInsert(__Vfinal,"rs2_data", &(TOP.top__DOT__prf_inst__DOT__rs2_data), false, VLVT_UINT64,VLVD_NODIR|VLVF_PUB_RW,1 ,63,0);
        __Vscope_top__prf_inst.varInsert(__Vfinal,"wb_data", &(TOP.top__DOT__prf_inst__DOT__wb_data), false, VLVT_UINT64,VLVD_NODIR|VLVF_PUB_RW,1 ,63,0);
        __Vscope_top__prf_inst.varInsert(__Vfinal,"wb_en", &(TOP.top__DOT__prf_inst__DOT__wb_en), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0);
        __Vscope_top__prf_inst.varInsert(__Vfinal,"wb_pdst", &(TOP.top__DOT__prf_inst__DOT__wb_pdst), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,1 ,5,0);
        __Vscope_top__prf_inst__unnamedblk1.varInsert(__Vfinal,"i", &(TOP.top__DOT__prf_inst__DOT__unnamedblk1__DOT__i), false, VLVT_UINT32,VLVD_NODIR|VLVF_PUB_RW|VLVF_DPI_CLAY,1 ,31,0);
        __Vscope_top__rename_inst.varInsert(__Vfinal,"alloc_valid", &(TOP.top__DOT__rename_inst__DOT__alloc_valid), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0);
        __Vscope_top__rename_inst.varInsert(__Vfinal,"clk", &(TOP.top__DOT__rename_inst__DOT__clk), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0);
        __Vscope_top__rename_inst.varInsert(__Vfinal,"decode_inst", &(TOP.top__DOT__rename_inst__DOT__decode_inst), false, VLVT_UINT64,VLVD_NODIR|VLVF_PUB_RW,1 ,61,0);
        __Vscope_top__rename_inst.varInsert(__Vfinal,"decode_inst_raw", &(TOP.top__DOT__rename_inst__DOT__decode_inst_raw), false, VLVT_UINT32,VLVD_NODIR|VLVF_PUB_RW,1 ,31,0);
        __Vscope_top__rename_inst.varInsert(__Vfinal,"decode_pc", &(TOP.top__DOT__rename_inst__DOT__decode_pc), false, VLVT_UINT64,VLVD_NODIR|VLVF_PUB_RW,1 ,63,0);
        __Vscope_top__rename_inst.varInsert(__Vfinal,"decode_uop", &(TOP.top__DOT__rename_inst__DOT__decode_uop), false, VLVT_WDATA,VLVD_NODIR|VLVF_PUB_RW,1 ,92,0);
        __Vscope_top__rename_inst.varInsert(__Vfinal,"decode_valid", &(TOP.top__DOT__rename_inst__DOT__decode_valid), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0);
        __Vscope_top__rename_inst.varInsert(__Vfinal,"free_en", &(TOP.top__DOT__rename_inst__DOT__free_en), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0);
        __Vscope_top__rename_inst.varInsert(__Vfinal,"free_pdst", &(TOP.top__DOT__rename_inst__DOT__free_pdst), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,1 ,5,0);
        __Vscope_top__rename_inst.varInsert(__Vfinal,"need_pdst", &(TOP.top__DOT__rename_inst__DOT__need_pdst), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0);
        __Vscope_top__rename_inst.varInsert(__Vfinal,"new_pdst", &(TOP.top__DOT__rename_inst__DOT__new_pdst), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,1 ,5,0);
        __Vscope_top__rename_inst.varInsert(__Vfinal,"old_pdst", &(TOP.top__DOT__rename_inst__DOT__old_pdst), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,1 ,5,0);
        __Vscope_top__rename_inst.varInsert(__Vfinal,"prs1", &(TOP.top__DOT__rename_inst__DOT__prs1), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,1 ,5,0);
        __Vscope_top__rename_inst.varInsert(__Vfinal,"prs2", &(TOP.top__DOT__rename_inst__DOT__prs2), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,1 ,5,0);
        __Vscope_top__rename_inst.varInsert(__Vfinal,"rename_en", &(TOP.top__DOT__rename_inst__DOT__rename_en), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0);
        __Vscope_top__rename_inst.varInsert(__Vfinal,"rename_fire", &(TOP.top__DOT__rename_inst__DOT__rename_fire), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0);
        __Vscope_top__rename_inst.varInsert(__Vfinal,"rename_out", &(TOP.top__DOT__rename_inst__DOT__rename_out), false, VLVT_WDATA,VLVD_NODIR|VLVF_PUB_RW,1 ,280,0);
        __Vscope_top__rename_inst.varInsert(__Vfinal,"rename_ready", &(TOP.top__DOT__rename_inst__DOT__rename_ready), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0);
        __Vscope_top__rename_inst.varInsert(__Vfinal,"reset_n", &(TOP.top__DOT__rename_inst__DOT__reset_n), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0);
        __Vscope_top__rename_inst.varInsert(__Vfinal,"rob_ready", &(TOP.top__DOT__rename_inst__DOT__rob_ready), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0);
        __Vscope_top__rename_inst__free_list_inst.varInsert(__Vfinal,"alloc_en", &(TOP.top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_en), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0);
        __Vscope_top__rename_inst__free_list_inst.varInsert(__Vfinal,"alloc_onehot", &(TOP.top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_onehot), false, VLVT_UINT64,VLVD_NODIR|VLVF_PUB_RW,1 ,63,0);
        __Vscope_top__rename_inst__free_list_inst.varInsert(__Vfinal,"alloc_pdst", &(TOP.top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_pdst), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,1 ,5,0);
        __Vscope_top__rename_inst__free_list_inst.varInsert(__Vfinal,"alloc_valid", &(TOP.top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_valid), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0);
        __Vscope_top__rename_inst__free_list_inst.varInsert(__Vfinal,"clk", &(TOP.top__DOT__rename_inst__DOT__free_list_inst__DOT__clk), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0);
        __Vscope_top__rename_inst__free_list_inst.varInsert(__Vfinal,"free_bitmap", &(TOP.top__DOT__rename_inst__DOT__free_list_inst__DOT__free_bitmap), false, VLVT_UINT64,VLVD_NODIR|VLVF_PUB_RW,1 ,63,0);
        __Vscope_top__rename_inst__free_list_inst.varInsert(__Vfinal,"free_en", &(TOP.top__DOT__rename_inst__DOT__free_list_inst__DOT__free_en), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0);
        __Vscope_top__rename_inst__free_list_inst.varInsert(__Vfinal,"free_onehot", &(TOP.top__DOT__rename_inst__DOT__free_list_inst__DOT__free_onehot), false, VLVT_UINT64,VLVD_NODIR|VLVF_PUB_RW,1 ,63,0);
        __Vscope_top__rename_inst__free_list_inst.varInsert(__Vfinal,"free_pdst", &(TOP.top__DOT__rename_inst__DOT__free_list_inst__DOT__free_pdst), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,1 ,5,0);
        __Vscope_top__rename_inst__free_list_inst.varInsert(__Vfinal,"reset_n", &(TOP.top__DOT__rename_inst__DOT__free_list_inst__DOT__reset_n), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0);
        __Vscope_top__rename_inst__free_list_inst__unnamedblk1.varInsert(__Vfinal,"i", &(TOP.top__DOT__rename_inst__DOT__free_list_inst__DOT__unnamedblk1__DOT__i), false, VLVT_UINT32,VLVD_NODIR|VLVF_PUB_RW|VLVF_DPI_CLAY,1 ,31,0);
        __Vscope_top__rename_inst__rat_inst.varInsert(__Vfinal,"clk", &(TOP.top__DOT__rename_inst__DOT__rat_inst__DOT__clk), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0);
        __Vscope_top__rename_inst__rat_inst.varInsert(__Vfinal,"new_pdst", &(TOP.top__DOT__rename_inst__DOT__rat_inst__DOT__new_pdst), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,1 ,5,0);
        __Vscope_top__rename_inst__rat_inst.varInsert(__Vfinal,"old_pdst", &(TOP.top__DOT__rename_inst__DOT__rat_inst__DOT__old_pdst), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,1 ,5,0);
        __Vscope_top__rename_inst__rat_inst.varInsert(__Vfinal,"prs1", &(TOP.top__DOT__rename_inst__DOT__rat_inst__DOT__prs1), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,1 ,5,0);
        __Vscope_top__rename_inst__rat_inst.varInsert(__Vfinal,"prs2", &(TOP.top__DOT__rename_inst__DOT__rat_inst__DOT__prs2), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,1 ,5,0);
        __Vscope_top__rename_inst__rat_inst.varInsert(__Vfinal,"rat_table", &(TOP.top__DOT__rename_inst__DOT__rat_inst__DOT__rat_table), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,2 ,5,0 ,0,31);
        __Vscope_top__rename_inst__rat_inst.varInsert(__Vfinal,"rd", &(TOP.top__DOT__rename_inst__DOT__rat_inst__DOT__rd), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,1 ,4,0);
        __Vscope_top__rename_inst__rat_inst.varInsert(__Vfinal,"rename_en", &(TOP.top__DOT__rename_inst__DOT__rat_inst__DOT__rename_en), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0);
        __Vscope_top__rename_inst__rat_inst.varInsert(__Vfinal,"reset_n", &(TOP.top__DOT__rename_inst__DOT__rat_inst__DOT__reset_n), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0);
        __Vscope_top__rename_inst__rat_inst.varInsert(__Vfinal,"rs1", &(TOP.top__DOT__rename_inst__DOT__rat_inst__DOT__rs1), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,1 ,4,0);
        __Vscope_top__rename_inst__rat_inst.varInsert(__Vfinal,"rs2", &(TOP.top__DOT__rename_inst__DOT__rat_inst__DOT__rs2), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,1 ,4,0);
        __Vscope_top__rename_inst__rat_inst__unnamedblk1.varInsert(__Vfinal,"i", &(TOP.top__DOT__rename_inst__DOT__rat_inst__DOT__unnamedblk1__DOT__i), false, VLVT_UINT32,VLVD_NODIR|VLVF_PUB_RW|VLVF_DPI_CLAY,1 ,31,0);
        __Vscope_top__rob_inst.varInsert(__Vfinal,"alloc_idx", &(TOP.top__DOT__rob_inst__DOT__alloc_idx), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,1 ,3,0);
        __Vscope_top__rob_inst.varInsert(__Vfinal,"alloc_ready", &(TOP.top__DOT__rob_inst__DOT__alloc_ready), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0);
        __Vscope_top__rob_inst.varInsert(__Vfinal,"alloc_uop", &(TOP.top__DOT__rob_inst__DOT__alloc_uop), false, VLVT_WDATA,VLVD_NODIR|VLVF_PUB_RW,1 ,280,0);
        __Vscope_top__rob_inst.varInsert(__Vfinal,"alloc_valid", &(TOP.top__DOT__rob_inst__DOT__alloc_valid), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0);
        __Vscope_top__rob_inst.varInsert(__Vfinal,"clk", &(TOP.top__DOT__rob_inst__DOT__clk), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0);
        __Vscope_top__rob_inst.varInsert(__Vfinal,"commit_entry", &(TOP.top__DOT__rob_inst__DOT__commit_entry), false, VLVT_WDATA,VLVD_NODIR|VLVF_PUB_RW,1 ,179,0);
        __Vscope_top__rob_inst.varInsert(__Vfinal,"commit_valid", &(TOP.top__DOT__rob_inst__DOT__commit_valid), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0);
        __Vscope_top__rob_inst.varInsert(__Vfinal,"complete_data", &(TOP.top__DOT__rob_inst__DOT__complete_data), false, VLVT_UINT64,VLVD_NODIR|VLVF_PUB_RW,1 ,63,0);
        __Vscope_top__rob_inst.varInsert(__Vfinal,"complete_idx", &(TOP.top__DOT__rob_inst__DOT__complete_idx), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,1 ,3,0);
        __Vscope_top__rob_inst.varInsert(__Vfinal,"complete_valid", &(TOP.top__DOT__rob_inst__DOT__complete_valid), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0);
        __Vscope_top__rob_inst.varInsert(__Vfinal,"count", &(TOP.top__DOT__rob_inst__DOT__count), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,1 ,4,0);
        __Vscope_top__rob_inst.varInsert(__Vfinal,"entries", &(TOP.top__DOT__rob_inst__DOT__entries), false, VLVT_WDATA,VLVD_NODIR|VLVF_PUB_RW,2 ,179,0 ,0,15);
        __Vscope_top__rob_inst.varInsert(__Vfinal,"head", &(TOP.top__DOT__rob_inst__DOT__head), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,1 ,3,0);
        __Vscope_top__rob_inst.varInsert(__Vfinal,"next_entry", &(TOP.top__DOT__rob_inst__DOT__next_entry), false, VLVT_WDATA,VLVD_NODIR|VLVF_PUB_RW,1 ,179,0);
        __Vscope_top__rob_inst.varInsert(__Vfinal,"reset_n", &(TOP.top__DOT__rob_inst__DOT__reset_n), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0);
        __Vscope_top__rob_inst.varInsert(__Vfinal,"tail", &(TOP.top__DOT__rob_inst__DOT__tail), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,1 ,3,0);
        __Vscope_top__rob_inst__unnamedblk1.varInsert(__Vfinal,"i", &(TOP.top__DOT__rob_inst__DOT__unnamedblk1__DOT__i), false, VLVT_UINT32,VLVD_NODIR|VLVF_PUB_RW|VLVF_DPI_CLAY,1 ,31,0);
        __Vscope_top__rs_inst.varInsert(__Vfinal,"alu_ready", &(TOP.top__DOT__rs_inst__DOT__alu_ready), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0);
        __Vscope_top__rs_inst.varInsert(__Vfinal,"clk", &(TOP.top__DOT__rs_inst__DOT__clk), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0);
        __Vscope_top__rs_inst.varInsert(__Vfinal,"dispatch_rob_idx", &(TOP.top__DOT__rs_inst__DOT__dispatch_rob_idx), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,1 ,3,0);
        __Vscope_top__rs_inst.varInsert(__Vfinal,"entries_ready", &(TOP.top__DOT__rs_inst__DOT__entries_ready), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,1 ,0,7);
        __Vscope_top__rs_inst.varInsert(__Vfinal,"issue_entry", &(TOP.top__DOT__rs_inst__DOT__issue_entry), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,1 ,2,0);
        __Vscope_top__rs_inst.varInsert(__Vfinal,"issue_uop", &(TOP.top__DOT__rs_inst__DOT__issue_uop), false, VLVT_WDATA,VLVD_NODIR|VLVF_PUB_RW,1 ,280,0);
        __Vscope_top__rs_inst.varInsert(__Vfinal,"issue_valid", &(TOP.top__DOT__rs_inst__DOT__issue_valid), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0);
        __Vscope_top__rs_inst.varInsert(__Vfinal,"next_entry", &(TOP.top__DOT__rs_inst__DOT__next_entry), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,1 ,2,0);
        __Vscope_top__rs_inst.varInsert(__Vfinal,"prs1_ready", &(TOP.top__DOT__rs_inst__DOT__prs1_ready), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0);
        __Vscope_top__rs_inst.varInsert(__Vfinal,"prs2_ready", &(TOP.top__DOT__rs_inst__DOT__prs2_ready), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0);
        __Vscope_top__rs_inst.varInsert(__Vfinal,"rename_valid", &(TOP.top__DOT__rs_inst__DOT__rename_valid), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0);
        __Vscope_top__rs_inst.varInsert(__Vfinal,"renamed_uop", &(TOP.top__DOT__rs_inst__DOT__renamed_uop), false, VLVT_WDATA,VLVD_NODIR|VLVF_PUB_RW,1 ,280,0);
        __Vscope_top__rs_inst.varInsert(__Vfinal,"reset_n", &(TOP.top__DOT__rs_inst__DOT__reset_n), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0);
        __Vscope_top__rs_inst.varInsert(__Vfinal,"rs_entries", &(TOP.top__DOT__rs_inst__DOT__rs_entries), false, VLVT_WDATA,VLVD_NODIR|VLVF_PUB_RW,2 ,283,0 ,0,7);
        __Vscope_top__rs_inst.varInsert(__Vfinal,"rs_ready", &(TOP.top__DOT__rs_inst__DOT__rs_ready), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0);
        __Vscope_top__rs_inst.varInsert(__Vfinal,"wakeup_pdst", &(TOP.top__DOT__rs_inst__DOT__wakeup_pdst), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,1 ,5,0);
        __Vscope_top__rs_inst.varInsert(__Vfinal,"wakeup_valid", &(TOP.top__DOT__rs_inst__DOT__wakeup_valid), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0);
        __Vscope_top__rs_inst__unnamedblk1.varInsert(__Vfinal,"i", &(TOP.top__DOT__rs_inst__DOT__unnamedblk1__DOT__i), false, VLVT_UINT32,VLVD_NODIR|VLVF_PUB_RW|VLVF_DPI_CLAY,1 ,31,0);
        __Vscope_top__rs_inst__unnamedblk2.varInsert(__Vfinal,"i", &(TOP.top__DOT__rs_inst__DOT__unnamedblk2__DOT__i), false, VLVT_UINT32,VLVD_NODIR|VLVF_PUB_RW|VLVF_DPI_CLAY,1 ,31,0);
        __Vscope_top__rs_inst__unnamedblk3.varInsert(__Vfinal,"i", &(TOP.top__DOT__rs_inst__DOT__unnamedblk3__DOT__i), false, VLVT_UINT32,VLVD_NODIR|VLVF_PUB_RW|VLVF_DPI_CLAY,1 ,31,0);
        __Vscope_top__rs_inst__unnamedblk4.varInsert(__Vfinal,"i", &(TOP.top__DOT__rs_inst__DOT__unnamedblk4__DOT__i), false, VLVT_UINT32,VLVD_NODIR|VLVF_PUB_RW|VLVF_DPI_CLAY,1 ,31,0);
    }
}
