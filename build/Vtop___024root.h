// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vtop.h for the primary calling header

#ifndef VERILATED_VTOP___024ROOT_H_
#define VERILATED_VTOP___024ROOT_H_  // guard

#include "verilated.h"


class Vtop__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vtop___024root final : public VerilatedModule {
  public:

    // DESIGN SPECIFIC STATE
    // Anonymous structures to workaround compiler member-count bugs
    struct {
        VL_IN8(clk,0,0);
        VL_IN8(reset_n,0,0);
        CData/*0:0*/ top__DOT__clk;
        CData/*0:0*/ top__DOT__reset_n;
        CData/*0:0*/ top__DOT__pc_valid;
        CData/*0:0*/ top__DOT__if_id_inst_valid;
        CData/*0:0*/ top__DOT__commit_wen;
        CData/*0:0*/ top__DOT__commit_valid;
        CData/*4:0*/ top__DOT__commit_rd;
        CData/*5:0*/ top__DOT__commit_pdst;
        CData/*0:0*/ top__DOT__rename_rdy;
        CData/*0:0*/ top__DOT__rob_alloc_rdy;
        CData/*3:0*/ top__DOT__rob_alloc_idx;
        CData/*0:0*/ top__DOT__rob_retire_valid;
        CData/*0:0*/ top__DOT__rs_prs1_ready;
        CData/*0:0*/ top__DOT__rs_prs2_ready;
        CData/*0:0*/ top__DOT__rs_ready;
        CData/*0:0*/ top__DOT__rs_issue_valid;
        CData/*0:0*/ top__DOT____Vcellinp__rs_inst__rename_valid;
        CData/*0:0*/ top__DOT____Vcellinp__prf_inst__wb_en;
        CData/*0:0*/ top__DOT__pc_inst__DOT__clk;
        CData/*0:0*/ top__DOT__pc_inst__DOT__reset_n;
        CData/*0:0*/ top__DOT__pc_inst__DOT__pc_en;
        CData/*0:0*/ top__DOT__pc_inst__DOT__flush;
        CData/*0:0*/ top__DOT__pc_inst__DOT__pc_valid;
        CData/*0:0*/ top__DOT__if_id_reg_inst__DOT__clk;
        CData/*0:0*/ top__DOT__if_id_reg_inst__DOT__reset_n;
        CData/*0:0*/ top__DOT__if_id_reg_inst__DOT__enable;
        CData/*0:0*/ top__DOT__if_id_reg_inst__DOT__if_inst_valid;
        CData/*0:0*/ top__DOT__if_id_reg_inst__DOT__if_id_inst_valid;
        CData/*6:0*/ top__DOT__decoder_inst__DOT__opcode;
        CData/*4:0*/ top__DOT__decoder_inst__DOT__rs1;
        CData/*4:0*/ top__DOT__decoder_inst__DOT__rs2;
        CData/*4:0*/ top__DOT__decoder_inst__DOT__rd;
        CData/*2:0*/ top__DOT__decoder_inst__DOT__func3;
        CData/*6:0*/ top__DOT__decoder_inst__DOT__func7;
        CData/*0:0*/ top__DOT__rename_inst__DOT__clk;
        CData/*0:0*/ top__DOT__rename_inst__DOT__reset_n;
        CData/*0:0*/ top__DOT__rename_inst__DOT__decode_valid;
        CData/*0:0*/ top__DOT__rename_inst__DOT__rob_ready;
        CData/*0:0*/ top__DOT__rename_inst__DOT__rename_ready;
        CData/*0:0*/ top__DOT__rename_inst__DOT__free_en;
        CData/*5:0*/ top__DOT__rename_inst__DOT__free_pdst;
        CData/*5:0*/ top__DOT__rename_inst__DOT__new_pdst;
        CData/*5:0*/ top__DOT__rename_inst__DOT__old_pdst;
        CData/*5:0*/ top__DOT__rename_inst__DOT__prs1;
        CData/*5:0*/ top__DOT__rename_inst__DOT__prs2;
        CData/*0:0*/ top__DOT__rename_inst__DOT__alloc_valid;
        CData/*0:0*/ top__DOT__rename_inst__DOT__need_pdst;
        CData/*0:0*/ top__DOT__rename_inst__DOT__rename_fire;
        CData/*0:0*/ top__DOT__rename_inst__DOT__rename_en;
        CData/*0:0*/ top__DOT__rename_inst__DOT__rat_inst__DOT__clk;
        CData/*0:0*/ top__DOT__rename_inst__DOT__rat_inst__DOT__reset_n;
        CData/*4:0*/ top__DOT__rename_inst__DOT__rat_inst__DOT__rs1;
        CData/*4:0*/ top__DOT__rename_inst__DOT__rat_inst__DOT__rs2;
        CData/*4:0*/ top__DOT__rename_inst__DOT__rat_inst__DOT__rd;
        CData/*0:0*/ top__DOT__rename_inst__DOT__rat_inst__DOT__rename_en;
        CData/*5:0*/ top__DOT__rename_inst__DOT__rat_inst__DOT__new_pdst;
        CData/*5:0*/ top__DOT__rename_inst__DOT__rat_inst__DOT__prs1;
        CData/*5:0*/ top__DOT__rename_inst__DOT__rat_inst__DOT__prs2;
        CData/*5:0*/ top__DOT__rename_inst__DOT__rat_inst__DOT__old_pdst;
        CData/*0:0*/ top__DOT__rename_inst__DOT__free_list_inst__DOT__clk;
        CData/*0:0*/ top__DOT__rename_inst__DOT__free_list_inst__DOT__reset_n;
        CData/*0:0*/ top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_en;
    };
    struct {
        CData/*0:0*/ top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_valid;
        CData/*5:0*/ top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_pdst;
        CData/*0:0*/ top__DOT__rename_inst__DOT__free_list_inst__DOT__free_en;
        CData/*5:0*/ top__DOT__rename_inst__DOT__free_list_inst__DOT__free_pdst;
        CData/*0:0*/ top__DOT__busy_table_inst__DOT__clk;
        CData/*0:0*/ top__DOT__busy_table_inst__DOT__reset_n;
        CData/*0:0*/ top__DOT__busy_table_inst__DOT__rename_valid;
        CData/*0:0*/ top__DOT__busy_table_inst__DOT__complete_valid;
        CData/*5:0*/ top__DOT__busy_table_inst__DOT__prs1;
        CData/*0:0*/ top__DOT__busy_table_inst__DOT__prs1_ready;
        CData/*5:0*/ top__DOT__busy_table_inst__DOT__prs2;
        CData/*0:0*/ top__DOT__busy_table_inst__DOT__prs2_ready;
        CData/*0:0*/ top__DOT__busy_table_inst__DOT__wb_valid;
        CData/*5:0*/ top__DOT__busy_table_inst__DOT__wb_pdst;
        CData/*0:0*/ top__DOT__rs_inst__DOT__clk;
        CData/*0:0*/ top__DOT__rs_inst__DOT__reset_n;
        CData/*0:0*/ top__DOT__rs_inst__DOT__rename_valid;
        CData/*3:0*/ top__DOT__rs_inst__DOT__dispatch_rob_idx;
        CData/*0:0*/ top__DOT__rs_inst__DOT__prs1_ready;
        CData/*0:0*/ top__DOT__rs_inst__DOT__prs2_ready;
        CData/*0:0*/ top__DOT__rs_inst__DOT__alu_ready;
        CData/*0:0*/ top__DOT__rs_inst__DOT__wakeup_valid;
        CData/*5:0*/ top__DOT__rs_inst__DOT__wakeup_pdst;
        CData/*0:0*/ top__DOT__rs_inst__DOT__rs_ready;
        CData/*0:0*/ top__DOT__rs_inst__DOT__issue_valid;
        CData/*2:0*/ top__DOT__rs_inst__DOT__next_entry;
        CData/*2:0*/ top__DOT__rs_inst__DOT__issue_entry;
        CData/*0:0*/ top__DOT__prf_inst__DOT__clk;
        CData/*0:0*/ top__DOT__prf_inst__DOT__reset_n;
        CData/*5:0*/ top__DOT__prf_inst__DOT__prs1;
        CData/*5:0*/ top__DOT__prf_inst__DOT__prs2;
        CData/*0:0*/ top__DOT__prf_inst__DOT__wb_en;
        CData/*5:0*/ top__DOT__prf_inst__DOT__wb_pdst;
        CData/*0:0*/ top__DOT__rob_inst__DOT__clk;
        CData/*0:0*/ top__DOT__rob_inst__DOT__reset_n;
        CData/*0:0*/ top__DOT__rob_inst__DOT__alloc_valid;
        CData/*0:0*/ top__DOT__rob_inst__DOT__alloc_ready;
        CData/*3:0*/ top__DOT__rob_inst__DOT__alloc_idx;
        CData/*0:0*/ top__DOT__rob_inst__DOT__complete_valid;
        CData/*3:0*/ top__DOT__rob_inst__DOT__complete_idx;
        CData/*0:0*/ top__DOT__rob_inst__DOT__commit_valid;
        CData/*3:0*/ top__DOT__rob_inst__DOT__head;
        CData/*3:0*/ top__DOT__rob_inst__DOT__tail;
        CData/*4:0*/ top__DOT__rob_inst__DOT__count;
        CData/*0:0*/ __VstlFirstIteration;
        CData/*0:0*/ __VicoFirstIteration;
        CData/*0:0*/ __Vtrigprevexpr___TOP__clk__0;
        CData/*0:0*/ __Vtrigprevexpr___TOP__reset_n__0;
        CData/*0:0*/ __VactContinue;
        VL_IN(imem_rdata,31,0);
        IData/*31:0*/ top__DOT__imem_rdata;
        IData/*31:0*/ top__DOT__if_id_inst;
        IData/*31:0*/ top__DOT__commit_inst_raw;
        IData/*31:0*/ top__DOT__if_id_reg_inst__DOT__if_inst;
        IData/*31:0*/ top__DOT__if_id_reg_inst__DOT__if_id_inst;
        IData/*31:0*/ top__DOT__decoder_inst__DOT__inst;
        IData/*31:0*/ top__DOT__rename_inst__DOT__decode_inst_raw;
        IData/*31:0*/ top__DOT__rename_inst__DOT__rat_inst__DOT__unnamedblk1__DOT__i;
        IData/*31:0*/ top__DOT__rename_inst__DOT__free_list_inst__DOT__unnamedblk1__DOT__i;
        IData/*31:0*/ top__DOT__rs_inst__DOT__unnamedblk2__DOT__i;
        IData/*31:0*/ top__DOT__rs_inst__DOT__unnamedblk1__DOT__i;
        IData/*31:0*/ top__DOT__rs_inst__DOT__unnamedblk3__DOT__i;
        IData/*31:0*/ top__DOT__rs_inst__DOT__unnamedblk4__DOT__i;
        IData/*31:0*/ top__DOT__alu_inst__DOT__res_tmp_32;
    };
    struct {
        VlWide<4>/*127:0*/ top__DOT__alu_inst__DOT__res_tmp_128;
        IData/*31:0*/ top__DOT__prf_inst__DOT__unnamedblk1__DOT__i;
        IData/*31:0*/ top__DOT__rob_inst__DOT__unnamedblk1__DOT__i;
        VlWide<9>/*283:0*/ __VdfgTmp_hd0e7cd58__0;
        IData/*31:0*/ __VactIterCount;
        VL_OUT64(imem_addr,63,0);
        QData/*63:0*/ top__DOT__imem_addr;
        QData/*63:0*/ top__DOT__pc_val;
        QData/*63:0*/ top__DOT__if_id_pc;
        VlWide<3>/*92:0*/ top__DOT__decode_uop;
        QData/*61:0*/ top__DOT__id_inst;
        QData/*63:0*/ top__DOT__commit_pc;
        QData/*63:0*/ top__DOT__commit_data;
        VlWide<9>/*280:0*/ top__DOT__renamed_uops;
        VlWide<9>/*280:0*/ top__DOT__exe_renamed_uops;
        QData/*63:0*/ top__DOT__alu_res;
        QData/*63:0*/ top__DOT__prs1_data;
        QData/*63:0*/ top__DOT__prs2_data;
        VlWide<6>/*179:0*/ top__DOT__rob_retire_entry;
        VlWide<6>/*179:0*/ top__DOT__rob_alloc_entry;
        VlWide<9>/*280:0*/ top__DOT__rs_issue_uops;
        QData/*63:0*/ top__DOT__pc_inst__DOT__flush_pc;
        QData/*63:0*/ top__DOT__pc_inst__DOT__pc_out;
        QData/*63:0*/ top__DOT__if_id_reg_inst__DOT__if_pc;
        QData/*63:0*/ top__DOT__if_id_reg_inst__DOT__if_id_pc;
        QData/*61:0*/ top__DOT__decoder_inst__DOT__rv64_inst;
        VlWide<3>/*92:0*/ top__DOT__decoder_inst__DOT__uop;
        QData/*63:0*/ top__DOT__decoder_inst__DOT__imm;
        QData/*63:0*/ top__DOT__rename_inst__DOT__decode_pc;
        QData/*61:0*/ top__DOT__rename_inst__DOT__decode_inst;
        VlWide<3>/*92:0*/ top__DOT__rename_inst__DOT__decode_uop;
        VlWide<9>/*280:0*/ top__DOT__rename_inst__DOT__rename_out;
        QData/*63:0*/ top__DOT__rename_inst__DOT__free_list_inst__DOT__free_bitmap;
        QData/*63:0*/ top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_onehot;
        QData/*63:0*/ top__DOT__rename_inst__DOT__free_list_inst__DOT__free_onehot;
        VlWide<9>/*280:0*/ top__DOT__busy_table_inst__DOT__rename_uop;
        VlWide<9>/*280:0*/ top__DOT__busy_table_inst__DOT__complete_uop;
        QData/*63:0*/ top__DOT__busy_table_inst__DOT__busy_bitmap;
        VlWide<9>/*280:0*/ top__DOT__rs_inst__DOT__renamed_uop;
        VlWide<9>/*280:0*/ top__DOT__rs_inst__DOT__issue_uop;
        VlWide<3>/*92:0*/ top__DOT__alu_inst__DOT__uop;
        QData/*63:0*/ top__DOT__alu_inst__DOT__rs1;
        QData/*63:0*/ top__DOT__alu_inst__DOT__rs2;
        QData/*63:0*/ top__DOT__alu_inst__DOT__pc;
        QData/*61:0*/ top__DOT__alu_inst__DOT__rv64_inst;
        QData/*63:0*/ top__DOT__alu_inst__DOT__result;
        QData/*63:0*/ top__DOT__alu_inst__DOT__res_tmp;
        QData/*63:0*/ top__DOT__prf_inst__DOT__rs1_data;
        QData/*63:0*/ top__DOT__prf_inst__DOT__rs2_data;
        QData/*63:0*/ top__DOT__prf_inst__DOT__wb_data;
        VlWide<9>/*280:0*/ top__DOT__rob_inst__DOT__alloc_uop;
        QData/*63:0*/ top__DOT__rob_inst__DOT__complete_data;
        VlWide<6>/*179:0*/ top__DOT__rob_inst__DOT__commit_entry;
        VlWide<6>/*179:0*/ top__DOT__rob_inst__DOT__next_entry;
        VlUnpacked<CData/*5:0*/, 32> top__DOT__rename_inst__DOT__rat_inst__DOT__rat_table;
        VlUnpacked<VlWide<9>/*283:0*/, 8> top__DOT__rs_inst__DOT__rs_entries;
        VlUnpacked<CData/*0:0*/, 8> top__DOT__rs_inst__DOT__entries_ready;
        VlUnpacked<QData/*63:0*/, 64> top__DOT__prf_inst__DOT__regs;
        VlUnpacked<VlWide<6>/*179:0*/, 16> top__DOT__rob_inst__DOT__entries;
    };
    VlTriggerVec<1> __VstlTriggered;
    VlTriggerVec<1> __VicoTriggered;
    VlTriggerVec<1> __VactTriggered;
    VlTriggerVec<1> __VnbaTriggered;

    // INTERNAL VARIABLES
    Vtop__Syms* const vlSymsp;

    // CONSTRUCTORS
    Vtop___024root(Vtop__Syms* symsp, const char* v__name);
    ~Vtop___024root();
    VL_UNCOPYABLE(Vtop___024root);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
