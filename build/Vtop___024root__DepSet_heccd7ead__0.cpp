// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtop.h for the primary calling header

#include "Vtop__pch.h"
#include "Vtop___024root.h"

extern const VlWide<9>/*287:0*/ Vtop__ConstPool__CONST_h4c851b67_0;

VL_INLINE_OPT void Vtop___024root___ico_sequent__TOP__0(Vtop___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___ico_sequent__TOP__0\n"); );
    // Init
    VlWide<4>/*127:0*/ __Vtemp_76;
    VlWide<4>/*127:0*/ __Vtemp_77;
    VlWide<4>/*127:0*/ __Vtemp_78;
    VlWide<4>/*127:0*/ __Vtemp_79;
    VlWide<4>/*127:0*/ __Vtemp_80;
    VlWide<4>/*127:0*/ __Vtemp_81;
    // Body
    vlSelf->top__DOT__rs_inst__DOT__next_entry = 0U;
    if ((1U & (~ (vlSelf->top__DOT__rs_inst__DOT__rs_entries
                  [0U][8U] >> 0x1bU)))) {
        vlSelf->top__DOT__rs_inst__DOT__next_entry = 0U;
    }
    if ((1U & (~ (vlSelf->top__DOT__rs_inst__DOT__rs_entries
                  [1U][8U] >> 0x1bU)))) {
        vlSelf->top__DOT__rs_inst__DOT__next_entry = 1U;
    }
    if ((1U & (~ (vlSelf->top__DOT__rs_inst__DOT__rs_entries
                  [2U][8U] >> 0x1bU)))) {
        vlSelf->top__DOT__rs_inst__DOT__next_entry = 2U;
    }
    if ((1U & (~ (vlSelf->top__DOT__rs_inst__DOT__rs_entries
                  [3U][8U] >> 0x1bU)))) {
        vlSelf->top__DOT__rs_inst__DOT__next_entry = 3U;
    }
    if ((1U & (~ (vlSelf->top__DOT__rs_inst__DOT__rs_entries
                  [4U][8U] >> 0x1bU)))) {
        vlSelf->top__DOT__rs_inst__DOT__next_entry = 4U;
    }
    if ((1U & (~ (vlSelf->top__DOT__rs_inst__DOT__rs_entries
                  [5U][8U] >> 0x1bU)))) {
        vlSelf->top__DOT__rs_inst__DOT__next_entry = 5U;
    }
    if ((1U & (~ (vlSelf->top__DOT__rs_inst__DOT__rs_entries
                  [6U][8U] >> 0x1bU)))) {
        vlSelf->top__DOT__rs_inst__DOT__next_entry = 6U;
    }
    if ((1U & (~ (vlSelf->top__DOT__rs_inst__DOT__rs_entries
                  [7U][8U] >> 0x1bU)))) {
        vlSelf->top__DOT__rs_inst__DOT__next_entry = 7U;
    }
    vlSelf->top__DOT__imem_rdata = vlSelf->imem_rdata;
    vlSelf->top__DOT__rs_inst__DOT__rs_ready = 0U;
    vlSelf->top__DOT__rs_inst__DOT__rs_ready = (1U 
                                                & ((IData)(vlSelf->top__DOT__rs_inst__DOT__rs_ready) 
                                                   | (~ 
                                                      (vlSelf->top__DOT__rs_inst__DOT__rs_entries
                                                       [0U][8U] 
                                                       >> 0x1bU))));
    vlSelf->top__DOT__rs_inst__DOT__rs_ready = (1U 
                                                & ((IData)(vlSelf->top__DOT__rs_inst__DOT__rs_ready) 
                                                   | (~ 
                                                      (vlSelf->top__DOT__rs_inst__DOT__rs_entries
                                                       [1U][8U] 
                                                       >> 0x1bU))));
    vlSelf->top__DOT__rs_inst__DOT__rs_ready = (1U 
                                                & ((IData)(vlSelf->top__DOT__rs_inst__DOT__rs_ready) 
                                                   | (~ 
                                                      (vlSelf->top__DOT__rs_inst__DOT__rs_entries
                                                       [2U][8U] 
                                                       >> 0x1bU))));
    vlSelf->top__DOT__rs_inst__DOT__rs_ready = (1U 
                                                & ((IData)(vlSelf->top__DOT__rs_inst__DOT__rs_ready) 
                                                   | (~ 
                                                      (vlSelf->top__DOT__rs_inst__DOT__rs_entries
                                                       [3U][8U] 
                                                       >> 0x1bU))));
    vlSelf->top__DOT__rs_inst__DOT__rs_ready = (1U 
                                                & ((IData)(vlSelf->top__DOT__rs_inst__DOT__rs_ready) 
                                                   | (~ 
                                                      (vlSelf->top__DOT__rs_inst__DOT__rs_entries
                                                       [4U][8U] 
                                                       >> 0x1bU))));
    vlSelf->top__DOT__rs_inst__DOT__rs_ready = (1U 
                                                & ((IData)(vlSelf->top__DOT__rs_inst__DOT__rs_ready) 
                                                   | (~ 
                                                      (vlSelf->top__DOT__rs_inst__DOT__rs_entries
                                                       [5U][8U] 
                                                       >> 0x1bU))));
    vlSelf->top__DOT__rs_inst__DOT__rs_ready = (1U 
                                                & ((IData)(vlSelf->top__DOT__rs_inst__DOT__rs_ready) 
                                                   | (~ 
                                                      (vlSelf->top__DOT__rs_inst__DOT__rs_entries
                                                       [6U][8U] 
                                                       >> 0x1bU))));
    vlSelf->top__DOT__rs_inst__DOT__rs_ready = (1U 
                                                & ((IData)(vlSelf->top__DOT__rs_inst__DOT__rs_ready) 
                                                   | (~ 
                                                      (vlSelf->top__DOT__rs_inst__DOT__rs_entries
                                                       [7U][8U] 
                                                       >> 0x1bU))));
    vlSelf->top__DOT__if_id_pc = vlSelf->top__DOT__if_id_reg_inst__DOT__if_id_pc;
    vlSelf->top__DOT__if_id_inst_valid = vlSelf->top__DOT__if_id_reg_inst__DOT__if_id_inst_valid;
    vlSelf->top__DOT__pc_valid = vlSelf->reset_n;
    vlSelf->top__DOT__rob_alloc_idx = vlSelf->top__DOT__rob_inst__DOT__tail;
    vlSelf->imem_addr = vlSelf->top__DOT__pc_inst__DOT__pc_out;
    vlSelf->top__DOT__clk = vlSelf->clk;
    vlSelf->top__DOT__reset_n = vlSelf->reset_n;
    vlSelf->top__DOT__rob_retire_entry[0U] = vlSelf->top__DOT__rob_inst__DOT__entries
        [vlSelf->top__DOT__rob_inst__DOT__head][0U];
    vlSelf->top__DOT__rob_retire_entry[1U] = vlSelf->top__DOT__rob_inst__DOT__entries
        [vlSelf->top__DOT__rob_inst__DOT__head][1U];
    vlSelf->top__DOT__rob_retire_entry[2U] = vlSelf->top__DOT__rob_inst__DOT__entries
        [vlSelf->top__DOT__rob_inst__DOT__head][2U];
    vlSelf->top__DOT__rob_retire_entry[3U] = vlSelf->top__DOT__rob_inst__DOT__entries
        [vlSelf->top__DOT__rob_inst__DOT__head][3U];
    vlSelf->top__DOT__rob_retire_entry[4U] = vlSelf->top__DOT__rob_inst__DOT__entries
        [vlSelf->top__DOT__rob_inst__DOT__head][4U];
    vlSelf->top__DOT__rob_retire_entry[5U] = vlSelf->top__DOT__rob_inst__DOT__entries
        [vlSelf->top__DOT__rob_inst__DOT__head][5U];
    vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_onehot 
        = (vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__free_bitmap 
           & (1ULL + (~ vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__free_bitmap)));
    vlSelf->top__DOT__rename_inst__DOT__alloc_valid 
        = (0U != vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__free_bitmap);
    vlSelf->top__DOT__rob_alloc_rdy = (0x10U > (IData)(vlSelf->top__DOT__rob_inst__DOT__count));
    vlSelf->top__DOT__rs_inst__DOT__entries_ready[0U] 
        = (1U & ((vlSelf->top__DOT__rs_inst__DOT__rs_entries
                  [0U][0U] >> 1U) & (vlSelf->top__DOT__rs_inst__DOT__rs_entries
                                     [0U][0U] & (vlSelf->top__DOT__rs_inst__DOT__rs_entries
                                                 [0U][8U] 
                                                 >> 0x1bU))));
    vlSelf->top__DOT__rs_inst__DOT__entries_ready[1U] 
        = (1U & ((vlSelf->top__DOT__rs_inst__DOT__rs_entries
                  [1U][0U] >> 1U) & (vlSelf->top__DOT__rs_inst__DOT__rs_entries
                                     [1U][0U] & (vlSelf->top__DOT__rs_inst__DOT__rs_entries
                                                 [1U][8U] 
                                                 >> 0x1bU))));
    vlSelf->top__DOT__rs_inst__DOT__entries_ready[2U] 
        = (1U & ((vlSelf->top__DOT__rs_inst__DOT__rs_entries
                  [2U][0U] >> 1U) & (vlSelf->top__DOT__rs_inst__DOT__rs_entries
                                     [2U][0U] & (vlSelf->top__DOT__rs_inst__DOT__rs_entries
                                                 [2U][8U] 
                                                 >> 0x1bU))));
    vlSelf->top__DOT__rs_inst__DOT__entries_ready[3U] 
        = (1U & ((vlSelf->top__DOT__rs_inst__DOT__rs_entries
                  [3U][0U] >> 1U) & (vlSelf->top__DOT__rs_inst__DOT__rs_entries
                                     [3U][0U] & (vlSelf->top__DOT__rs_inst__DOT__rs_entries
                                                 [3U][8U] 
                                                 >> 0x1bU))));
    vlSelf->top__DOT__rs_inst__DOT__entries_ready[4U] 
        = (1U & ((vlSelf->top__DOT__rs_inst__DOT__rs_entries
                  [4U][0U] >> 1U) & (vlSelf->top__DOT__rs_inst__DOT__rs_entries
                                     [4U][0U] & (vlSelf->top__DOT__rs_inst__DOT__rs_entries
                                                 [4U][8U] 
                                                 >> 0x1bU))));
    vlSelf->top__DOT__rs_inst__DOT__entries_ready[5U] 
        = (1U & ((vlSelf->top__DOT__rs_inst__DOT__rs_entries
                  [5U][0U] >> 1U) & (vlSelf->top__DOT__rs_inst__DOT__rs_entries
                                     [5U][0U] & (vlSelf->top__DOT__rs_inst__DOT__rs_entries
                                                 [5U][8U] 
                                                 >> 0x1bU))));
    vlSelf->top__DOT__rs_inst__DOT__entries_ready[6U] 
        = (1U & ((vlSelf->top__DOT__rs_inst__DOT__rs_entries
                  [6U][0U] >> 1U) & (vlSelf->top__DOT__rs_inst__DOT__rs_entries
                                     [6U][0U] & (vlSelf->top__DOT__rs_inst__DOT__rs_entries
                                                 [6U][8U] 
                                                 >> 0x1bU))));
    vlSelf->top__DOT__rs_inst__DOT__entries_ready[7U] 
        = (1U & ((vlSelf->top__DOT__rs_inst__DOT__rs_entries
                  [7U][0U] >> 1U) & (vlSelf->top__DOT__rs_inst__DOT__rs_entries
                                     [7U][0U] & (vlSelf->top__DOT__rs_inst__DOT__rs_entries
                                                 [7U][8U] 
                                                 >> 0x1bU))));
    vlSelf->top__DOT__if_id_inst = vlSelf->top__DOT__if_id_reg_inst__DOT__if_id_inst;
    vlSelf->top__DOT__if_id_reg_inst__DOT__if_inst 
        = vlSelf->top__DOT__imem_rdata;
    vlSelf->top__DOT__rs_ready = vlSelf->top__DOT__rs_inst__DOT__rs_ready;
    vlSelf->top__DOT__rename_inst__DOT__decode_pc = vlSelf->top__DOT__if_id_pc;
    vlSelf->top__DOT__rename_inst__DOT__decode_valid 
        = vlSelf->top__DOT__if_id_inst_valid;
    vlSelf->top__DOT__if_id_reg_inst__DOT__if_inst_valid 
        = vlSelf->top__DOT__pc_valid;
    vlSelf->top__DOT__pc_inst__DOT__pc_valid = vlSelf->top__DOT__pc_valid;
    vlSelf->top__DOT__rs_inst__DOT__dispatch_rob_idx 
        = vlSelf->top__DOT__rob_alloc_idx;
    vlSelf->top__DOT__rob_inst__DOT__alloc_idx = vlSelf->top__DOT__rob_alloc_idx;
    vlSelf->top__DOT__if_id_reg_inst__DOT__if_pc = vlSelf->imem_addr;
    vlSelf->top__DOT__imem_addr = vlSelf->imem_addr;
    vlSelf->top__DOT__pc_val = vlSelf->imem_addr;
    vlSelf->top__DOT__pc_inst__DOT__clk = vlSelf->top__DOT__clk;
    vlSelf->top__DOT__if_id_reg_inst__DOT__clk = vlSelf->top__DOT__clk;
    vlSelf->top__DOT__busy_table_inst__DOT__clk = vlSelf->top__DOT__clk;
    vlSelf->top__DOT__rs_inst__DOT__clk = vlSelf->top__DOT__clk;
    vlSelf->top__DOT__prf_inst__DOT__clk = vlSelf->top__DOT__clk;
    vlSelf->top__DOT__rob_inst__DOT__clk = vlSelf->top__DOT__clk;
    vlSelf->top__DOT__rename_inst__DOT__clk = vlSelf->top__DOT__clk;
    vlSelf->top__DOT__pc_inst__DOT__reset_n = vlSelf->top__DOT__reset_n;
    vlSelf->top__DOT__if_id_reg_inst__DOT__reset_n 
        = vlSelf->top__DOT__reset_n;
    vlSelf->top__DOT__busy_table_inst__DOT__reset_n 
        = vlSelf->top__DOT__reset_n;
    vlSelf->top__DOT__rs_inst__DOT__reset_n = vlSelf->top__DOT__reset_n;
    vlSelf->top__DOT__prf_inst__DOT__reset_n = vlSelf->top__DOT__reset_n;
    vlSelf->top__DOT__rob_inst__DOT__reset_n = vlSelf->top__DOT__reset_n;
    vlSelf->top__DOT__rename_inst__DOT__reset_n = vlSelf->top__DOT__reset_n;
    vlSelf->top__DOT__commit_pc = (((QData)((IData)(
                                                    vlSelf->top__DOT__rob_retire_entry[5U])) 
                                    << 0x2eU) | (((QData)((IData)(
                                                                  vlSelf->top__DOT__rob_retire_entry[4U])) 
                                                  << 0xeU) 
                                                 | ((QData)((IData)(
                                                                    vlSelf->top__DOT__rob_retire_entry[3U])) 
                                                    >> 0x12U)));
    vlSelf->top__DOT__commit_inst_raw = ((vlSelf->top__DOT__rob_retire_entry[3U] 
                                          << 0xeU) 
                                         | (vlSelf->top__DOT__rob_retire_entry[2U] 
                                            >> 0x12U));
    vlSelf->top__DOT__commit_pdst = (0x3fU & (vlSelf->top__DOT__rob_retire_entry[2U] 
                                              >> 6U));
    vlSelf->top__DOT__commit_rd = (0x1fU & (vlSelf->top__DOT__rob_retire_entry[2U] 
                                            >> 0xdU));
    vlSelf->top__DOT__commit_data = (((QData)((IData)(
                                                      vlSelf->top__DOT__rob_retire_entry[1U])) 
                                      << 0x20U) | (QData)((IData)(
                                                                  vlSelf->top__DOT__rob_retire_entry[0U])));
    vlSelf->top__DOT__rob_inst__DOT__commit_entry[0U] 
        = vlSelf->top__DOT__rob_retire_entry[0U];
    vlSelf->top__DOT__rob_inst__DOT__commit_entry[1U] 
        = vlSelf->top__DOT__rob_retire_entry[1U];
    vlSelf->top__DOT__rob_inst__DOT__commit_entry[2U] 
        = vlSelf->top__DOT__rob_retire_entry[2U];
    vlSelf->top__DOT__rob_inst__DOT__commit_entry[3U] 
        = vlSelf->top__DOT__rob_retire_entry[3U];
    vlSelf->top__DOT__rob_inst__DOT__commit_entry[4U] 
        = vlSelf->top__DOT__rob_retire_entry[4U];
    vlSelf->top__DOT__rob_inst__DOT__commit_entry[5U] 
        = vlSelf->top__DOT__rob_retire_entry[5U];
    vlSelf->top__DOT__rename_inst__DOT__free_pdst = 
        (0x3fU & (((0U == 0U) ? 0U : (vlSelf->top__DOT__rob_retire_entry[
                                      (((IData)(5U) 
                                        + (IData)(0x40U)) 
                                       >> 5U)] << ((IData)(0x20U) 
                                                   - (IData)(0U)))) 
                  | (vlSelf->top__DOT__rob_retire_entry[2U] 
                     >> 0U)));
    vlSelf->top__DOT__commit_valid = (IData)((0xc0000U 
                                              == (0xc0000U 
                                                  & vlSelf->top__DOT__rob_retire_entry[5U])));
    vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_pdst = 0U;
    vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_pdst 
        = ((IData)(vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_pdst) 
           | (1U & (- (IData)((1U & (IData)((vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_onehot 
                                             >> 1U)))))));
    vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_pdst 
        = ((IData)(vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_pdst) 
           | (2U & (- (IData)((1U & (IData)((vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_onehot 
                                             >> 2U)))))));
    vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_pdst 
        = ((IData)(vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_pdst) 
           | (3U & (- (IData)((1U & (IData)((vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_onehot 
                                             >> 3U)))))));
    vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_pdst 
        = ((IData)(vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_pdst) 
           | (4U & (- (IData)((1U & (IData)((vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_onehot 
                                             >> 4U)))))));
    vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_pdst 
        = ((IData)(vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_pdst) 
           | (5U & (- (IData)((1U & (IData)((vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_onehot 
                                             >> 5U)))))));
    vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_pdst 
        = ((IData)(vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_pdst) 
           | (6U & (- (IData)((1U & (IData)((vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_onehot 
                                             >> 6U)))))));
    vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_pdst 
        = ((IData)(vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_pdst) 
           | (7U & (- (IData)((1U & (IData)((vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_onehot 
                                             >> 7U)))))));
    vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_pdst 
        = ((IData)(vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_pdst) 
           | (8U & (- (IData)((1U & (IData)((vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_onehot 
                                             >> 8U)))))));
    vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_pdst 
        = ((IData)(vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_pdst) 
           | (9U & (- (IData)((1U & (IData)((vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_onehot 
                                             >> 9U)))))));
    vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_pdst 
        = ((IData)(vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_pdst) 
           | (0xaU & (- (IData)((1U & (IData)((vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_onehot 
                                               >> 0xaU)))))));
    vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_pdst 
        = ((IData)(vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_pdst) 
           | (0xbU & (- (IData)((1U & (IData)((vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_onehot 
                                               >> 0xbU)))))));
    vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_pdst 
        = ((IData)(vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_pdst) 
           | (0xcU & (- (IData)((1U & (IData)((vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_onehot 
                                               >> 0xcU)))))));
    vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_pdst 
        = ((IData)(vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_pdst) 
           | (0xdU & (- (IData)((1U & (IData)((vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_onehot 
                                               >> 0xdU)))))));
    vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_pdst 
        = ((IData)(vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_pdst) 
           | (0xeU & (- (IData)((1U & (IData)((vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_onehot 
                                               >> 0xeU)))))));
    vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_pdst 
        = ((IData)(vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_pdst) 
           | (0xfU & (- (IData)((1U & (IData)((vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_onehot 
                                               >> 0xfU)))))));
    vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_pdst 
        = ((IData)(vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_pdst) 
           | (0x10U & (- (IData)((1U & (IData)((vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_onehot 
                                                >> 0x10U)))))));
    vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_pdst 
        = ((IData)(vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_pdst) 
           | (0x11U & (- (IData)((1U & (IData)((vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_onehot 
                                                >> 0x11U)))))));
    vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_pdst 
        = ((IData)(vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_pdst) 
           | (0x12U & (- (IData)((1U & (IData)((vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_onehot 
                                                >> 0x12U)))))));
    vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_pdst 
        = ((IData)(vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_pdst) 
           | (0x13U & (- (IData)((1U & (IData)((vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_onehot 
                                                >> 0x13U)))))));
    vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_pdst 
        = ((IData)(vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_pdst) 
           | (0x14U & (- (IData)((1U & (IData)((vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_onehot 
                                                >> 0x14U)))))));
    vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_pdst 
        = ((IData)(vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_pdst) 
           | (0x15U & (- (IData)((1U & (IData)((vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_onehot 
                                                >> 0x15U)))))));
    vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_pdst 
        = ((IData)(vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_pdst) 
           | (0x16U & (- (IData)((1U & (IData)((vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_onehot 
                                                >> 0x16U)))))));
    vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_pdst 
        = ((IData)(vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_pdst) 
           | (0x17U & (- (IData)((1U & (IData)((vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_onehot 
                                                >> 0x17U)))))));
    vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_pdst 
        = ((IData)(vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_pdst) 
           | (0x18U & (- (IData)((1U & (IData)((vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_onehot 
                                                >> 0x18U)))))));
    vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_pdst 
        = ((IData)(vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_pdst) 
           | (0x19U & (- (IData)((1U & (IData)((vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_onehot 
                                                >> 0x19U)))))));
    vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_pdst 
        = ((IData)(vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_pdst) 
           | (0x1aU & (- (IData)((1U & (IData)((vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_onehot 
                                                >> 0x1aU)))))));
    vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_pdst 
        = ((IData)(vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_pdst) 
           | (0x1bU & (- (IData)((1U & (IData)((vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_onehot 
                                                >> 0x1bU)))))));
    vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_pdst 
        = ((IData)(vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_pdst) 
           | (0x1cU & (- (IData)((1U & (IData)((vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_onehot 
                                                >> 0x1cU)))))));
    vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_pdst 
        = ((IData)(vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_pdst) 
           | (0x1dU & (- (IData)((1U & (IData)((vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_onehot 
                                                >> 0x1dU)))))));
    vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_pdst 
        = ((IData)(vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_pdst) 
           | (0x1eU & (- (IData)((1U & (IData)((vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_onehot 
                                                >> 0x1eU)))))));
    vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_pdst 
        = ((IData)(vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_pdst) 
           | (0x1fU & (- (IData)((1U & (IData)((vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_onehot 
                                                >> 0x1fU)))))));
    vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_pdst 
        = ((IData)(vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_pdst) 
           | (0x20U & (- (IData)((1U & (IData)((vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_onehot 
                                                >> 0x20U)))))));
    vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_pdst 
        = ((IData)(vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_pdst) 
           | (0x21U & (- (IData)((1U & (IData)((vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_onehot 
                                                >> 0x21U)))))));
    vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_pdst 
        = ((IData)(vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_pdst) 
           | (0x22U & (- (IData)((1U & (IData)((vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_onehot 
                                                >> 0x22U)))))));
    vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_pdst 
        = ((IData)(vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_pdst) 
           | (0x23U & (- (IData)((1U & (IData)((vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_onehot 
                                                >> 0x23U)))))));
    vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_pdst 
        = ((IData)(vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_pdst) 
           | (0x24U & (- (IData)((1U & (IData)((vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_onehot 
                                                >> 0x24U)))))));
    vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_pdst 
        = ((IData)(vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_pdst) 
           | (0x25U & (- (IData)((1U & (IData)((vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_onehot 
                                                >> 0x25U)))))));
    vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_pdst 
        = ((IData)(vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_pdst) 
           | (0x26U & (- (IData)((1U & (IData)((vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_onehot 
                                                >> 0x26U)))))));
    vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_pdst 
        = ((IData)(vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_pdst) 
           | (0x27U & (- (IData)((1U & (IData)((vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_onehot 
                                                >> 0x27U)))))));
    vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_pdst 
        = ((IData)(vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_pdst) 
           | (0x28U & (- (IData)((1U & (IData)((vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_onehot 
                                                >> 0x28U)))))));
    vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_pdst 
        = ((IData)(vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_pdst) 
           | (0x29U & (- (IData)((1U & (IData)((vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_onehot 
                                                >> 0x29U)))))));
    vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_pdst 
        = ((IData)(vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_pdst) 
           | (0x2aU & (- (IData)((1U & (IData)((vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_onehot 
                                                >> 0x2aU)))))));
    vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_pdst 
        = ((IData)(vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_pdst) 
           | (0x2bU & (- (IData)((1U & (IData)((vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_onehot 
                                                >> 0x2bU)))))));
    vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_pdst 
        = ((IData)(vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_pdst) 
           | (0x2cU & (- (IData)((1U & (IData)((vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_onehot 
                                                >> 0x2cU)))))));
    vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_pdst 
        = ((IData)(vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_pdst) 
           | (0x2dU & (- (IData)((1U & (IData)((vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_onehot 
                                                >> 0x2dU)))))));
    vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_pdst 
        = ((IData)(vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_pdst) 
           | (0x2eU & (- (IData)((1U & (IData)((vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_onehot 
                                                >> 0x2eU)))))));
    vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_pdst 
        = ((IData)(vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_pdst) 
           | (0x2fU & (- (IData)((1U & (IData)((vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_onehot 
                                                >> 0x2fU)))))));
    vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_pdst 
        = ((IData)(vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_pdst) 
           | (0x30U & (- (IData)((1U & (IData)((vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_onehot 
                                                >> 0x30U)))))));
    vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_pdst 
        = ((IData)(vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_pdst) 
           | (0x31U & (- (IData)((1U & (IData)((vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_onehot 
                                                >> 0x31U)))))));
    vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_pdst 
        = ((IData)(vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_pdst) 
           | (0x32U & (- (IData)((1U & (IData)((vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_onehot 
                                                >> 0x32U)))))));
    vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_pdst 
        = ((IData)(vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_pdst) 
           | (0x33U & (- (IData)((1U & (IData)((vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_onehot 
                                                >> 0x33U)))))));
    vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_pdst 
        = ((IData)(vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_pdst) 
           | (0x34U & (- (IData)((1U & (IData)((vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_onehot 
                                                >> 0x34U)))))));
    vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_pdst 
        = ((IData)(vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_pdst) 
           | (0x35U & (- (IData)((1U & (IData)((vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_onehot 
                                                >> 0x35U)))))));
    vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_pdst 
        = ((IData)(vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_pdst) 
           | (0x36U & (- (IData)((1U & (IData)((vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_onehot 
                                                >> 0x36U)))))));
    vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_pdst 
        = ((IData)(vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_pdst) 
           | (0x37U & (- (IData)((1U & (IData)((vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_onehot 
                                                >> 0x37U)))))));
    vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_pdst 
        = ((IData)(vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_pdst) 
           | (0x38U & (- (IData)((1U & (IData)((vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_onehot 
                                                >> 0x38U)))))));
    vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_pdst 
        = ((IData)(vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_pdst) 
           | (0x39U & (- (IData)((1U & (IData)((vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_onehot 
                                                >> 0x39U)))))));
    vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_pdst 
        = ((IData)(vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_pdst) 
           | (0x3aU & (- (IData)((1U & (IData)((vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_onehot 
                                                >> 0x3aU)))))));
    vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_pdst 
        = ((IData)(vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_pdst) 
           | (0x3bU & (- (IData)((1U & (IData)((vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_onehot 
                                                >> 0x3bU)))))));
    vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_pdst 
        = ((IData)(vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_pdst) 
           | (0x3cU & (- (IData)((1U & (IData)((vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_onehot 
                                                >> 0x3cU)))))));
    vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_pdst 
        = ((IData)(vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_pdst) 
           | (0x3dU & (- (IData)((1U & (IData)((vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_onehot 
                                                >> 0x3dU)))))));
    vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_pdst 
        = ((IData)(vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_pdst) 
           | (0x3eU & (- (IData)((1U & (IData)((vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_onehot 
                                                >> 0x3eU)))))));
    vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_pdst 
        = (0x3fU & ((IData)(vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_pdst) 
                    | (- (IData)((1U & (IData)((vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_onehot 
                                                >> 0x3fU)))))));
    vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_valid 
        = vlSelf->top__DOT__rename_inst__DOT__alloc_valid;
    vlSelf->top__DOT__rename_inst__DOT__rob_ready = vlSelf->top__DOT__rob_alloc_rdy;
    vlSelf->top__DOT__rob_inst__DOT__alloc_ready = vlSelf->top__DOT__rob_alloc_rdy;
    vlSelf->top__DOT__rs_inst__DOT__issue_valid = 0U;
    if (vlSelf->top__DOT__rs_inst__DOT__entries_ready
        [7U]) {
        vlSelf->top__DOT__rs_inst__DOT__issue_valid = 1U;
    }
    if (vlSelf->top__DOT__rs_inst__DOT__entries_ready
        [6U]) {
        vlSelf->top__DOT__rs_inst__DOT__issue_valid = 1U;
    }
    if (vlSelf->top__DOT__rs_inst__DOT__entries_ready
        [5U]) {
        vlSelf->top__DOT__rs_inst__DOT__issue_valid = 1U;
    }
    if (vlSelf->top__DOT__rs_inst__DOT__entries_ready
        [4U]) {
        vlSelf->top__DOT__rs_inst__DOT__issue_valid = 1U;
    }
    if (vlSelf->top__DOT__rs_inst__DOT__entries_ready
        [3U]) {
        vlSelf->top__DOT__rs_inst__DOT__issue_valid = 1U;
    }
    if (vlSelf->top__DOT__rs_inst__DOT__entries_ready
        [2U]) {
        vlSelf->top__DOT__rs_inst__DOT__issue_valid = 1U;
    }
    if (vlSelf->top__DOT__rs_inst__DOT__entries_ready
        [1U]) {
        vlSelf->top__DOT__rs_inst__DOT__issue_valid = 1U;
    }
    vlSelf->top__DOT__rs_inst__DOT__issue_entry = 0U;
    if (vlSelf->top__DOT__rs_inst__DOT__entries_ready
        [7U]) {
        vlSelf->top__DOT__rs_inst__DOT__issue_entry = 7U;
    }
    if (vlSelf->top__DOT__rs_inst__DOT__entries_ready
        [6U]) {
        vlSelf->top__DOT__rs_inst__DOT__issue_entry = 6U;
    }
    if (vlSelf->top__DOT__rs_inst__DOT__entries_ready
        [5U]) {
        vlSelf->top__DOT__rs_inst__DOT__issue_entry = 5U;
    }
    if (vlSelf->top__DOT__rs_inst__DOT__entries_ready
        [4U]) {
        vlSelf->top__DOT__rs_inst__DOT__issue_entry = 4U;
    }
    if (vlSelf->top__DOT__rs_inst__DOT__entries_ready
        [3U]) {
        vlSelf->top__DOT__rs_inst__DOT__issue_entry = 3U;
    }
    if (vlSelf->top__DOT__rs_inst__DOT__entries_ready
        [2U]) {
        vlSelf->top__DOT__rs_inst__DOT__issue_entry = 2U;
    }
    if (vlSelf->top__DOT__rs_inst__DOT__entries_ready
        [1U]) {
        vlSelf->top__DOT__rs_inst__DOT__issue_entry = 1U;
    }
    if (vlSelf->top__DOT__rs_inst__DOT__entries_ready
        [0U]) {
        vlSelf->top__DOT__rs_inst__DOT__issue_valid = 1U;
        vlSelf->top__DOT__rs_inst__DOT__issue_entry = 0U;
    }
    vlSelf->top__DOT__decoder_inst__DOT__inst = vlSelf->top__DOT__if_id_inst;
    vlSelf->top__DOT__rename_inst__DOT__decode_inst_raw 
        = vlSelf->top__DOT__if_id_inst;
    vlSelf->top__DOT__decoder_inst__DOT__rv64_inst = 0ULL;
    vlSelf->top__DOT__decoder_inst__DOT__uop[0U] = 0U;
    vlSelf->top__DOT__decoder_inst__DOT__uop[1U] = 0U;
    vlSelf->top__DOT__decoder_inst__DOT__uop[2U] = 0U;
    vlSelf->top__DOT__decoder_inst__DOT__imm = 0ULL;
    vlSelf->top__DOT__decoder_inst__DOT__opcode = (0x7fU 
                                                   & vlSelf->top__DOT__if_id_inst);
    vlSelf->top__DOT__decoder_inst__DOT__rs1 = (0x1fU 
                                                & (vlSelf->top__DOT__if_id_inst 
                                                   >> 0xfU));
    vlSelf->top__DOT__decoder_inst__DOT__rs2 = (0x1fU 
                                                & (vlSelf->top__DOT__if_id_inst 
                                                   >> 0x14U));
    vlSelf->top__DOT__decoder_inst__DOT__rd = (0x1fU 
                                               & (vlSelf->top__DOT__if_id_inst 
                                                  >> 7U));
    vlSelf->top__DOT__decoder_inst__DOT__func3 = (7U 
                                                  & (vlSelf->top__DOT__if_id_inst 
                                                     >> 0xcU));
    vlSelf->top__DOT__decoder_inst__DOT__func7 = (vlSelf->top__DOT__if_id_inst 
                                                  >> 0x19U);
    vlSelf->top__DOT__decoder_inst__DOT__rv64_inst 
        = ((0x3fffffe7ffffffffULL & vlSelf->top__DOT__decoder_inst__DOT__rv64_inst) 
           | ((QData)((IData)(((((3U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__opcode)) 
                                 & (0U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func3))) 
                                << 1U) | ((3U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__opcode)) 
                                          & (1U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func3)))))) 
              << 0x23U));
    vlSelf->top__DOT__decoder_inst__DOT__rv64_inst 
        = ((0x3ffffffbffffffffULL & vlSelf->top__DOT__decoder_inst__DOT__rv64_inst) 
           | ((QData)((IData)(((3U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__opcode)) 
                               & (2U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func3))))) 
              << 0x22U));
    vlSelf->top__DOT__decoder_inst__DOT__rv64_inst 
        = ((0x3ffeffffffffffffULL & vlSelf->top__DOT__decoder_inst__DOT__rv64_inst) 
           | ((QData)((IData)(((3U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__opcode)) 
                               & (3U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func3))))) 
              << 0x30U));
    vlSelf->top__DOT__decoder_inst__DOT__rv64_inst 
        = ((0x3ffffffcffffffffULL & vlSelf->top__DOT__decoder_inst__DOT__rv64_inst) 
           | ((QData)((IData)(((((3U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__opcode)) 
                                 & (4U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func3))) 
                                << 1U) | ((3U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__opcode)) 
                                          & (5U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func3)))))) 
              << 0x20U));
    vlSelf->top__DOT__decoder_inst__DOT__rv64_inst 
        = ((0x3ffffdffffffffffULL & vlSelf->top__DOT__decoder_inst__DOT__rv64_inst) 
           | ((QData)((IData)(((3U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__opcode)) 
                               & (6U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func3))))) 
              << 0x29U));
    vlSelf->top__DOT__decoder_inst__DOT__rv64_inst 
        = ((0x3fffffff7fffffffULL & vlSelf->top__DOT__decoder_inst__DOT__rv64_inst) 
           | ((QData)((IData)(((0x13U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__opcode)) 
                               & (0U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func3))))) 
              << 0x1fU));
    vlSelf->top__DOT__decoder_inst__DOT__rv64_inst 
        = ((0x3fffffffbfffffffULL & vlSelf->top__DOT__decoder_inst__DOT__rv64_inst) 
           | ((QData)((IData)((IData)((((0x13U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__opcode)) 
                                        & (1U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func3))) 
                                       & (0U == (0x7eU 
                                                 & (IData)(vlSelf->top__DOT__decoder_inst__DOT__func7))))))) 
              << 0x1eU));
    vlSelf->top__DOT__decoder_inst__DOT__rv64_inst 
        = ((0x3fffffffcfffffffULL & vlSelf->top__DOT__decoder_inst__DOT__rv64_inst) 
           | ((QData)((IData)(((((0x13U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__opcode)) 
                                 & (2U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func3))) 
                                << 1U) | ((0x13U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__opcode)) 
                                          & (3U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func3)))))) 
              << 0x1cU));
    vlSelf->top__DOT__decoder_inst__DOT__rv64_inst 
        = ((0x3ffffffff7ffffffULL & vlSelf->top__DOT__decoder_inst__DOT__rv64_inst) 
           | ((QData)((IData)(((0x13U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__opcode)) 
                               & (4U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func3))))) 
              << 0x1bU));
    vlSelf->top__DOT__decoder_inst__DOT__rv64_inst 
        = ((0x3ffffffffbffffffULL & vlSelf->top__DOT__decoder_inst__DOT__rv64_inst) 
           | ((QData)((IData)((IData)((((0x13U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__opcode)) 
                                        & (5U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func3))) 
                                       & (0U == (0x7eU 
                                                 & (IData)(vlSelf->top__DOT__decoder_inst__DOT__func7))))))) 
              << 0x1aU));
    vlSelf->top__DOT__decoder_inst__DOT__rv64_inst 
        = ((0x3ffffffffdffffffULL & vlSelf->top__DOT__decoder_inst__DOT__rv64_inst) 
           | ((QData)((IData)((IData)((((0x13U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__opcode)) 
                                        & (5U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func3))) 
                                       & (0x20U == 
                                          (0x7eU & (IData)(vlSelf->top__DOT__decoder_inst__DOT__func7))))))) 
              << 0x19U));
    vlSelf->top__DOT__decoder_inst__DOT__rv64_inst 
        = ((0x3ffffffffe7fffffULL & vlSelf->top__DOT__decoder_inst__DOT__rv64_inst) 
           | ((QData)((IData)(((((0x13U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__opcode)) 
                                 & (6U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func3))) 
                                << 1U) | ((0x13U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__opcode)) 
                                          & (7U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func3)))))) 
              << 0x17U));
    vlSelf->top__DOT__decoder_inst__DOT__rv64_inst 
        = ((0x3fffffffffbfffffULL & vlSelf->top__DOT__decoder_inst__DOT__rv64_inst) 
           | ((QData)((IData)((0x17U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__opcode)))) 
              << 0x16U));
    vlSelf->top__DOT__decoder_inst__DOT__rv64_inst 
        = ((0x3fffffffffe7ffffULL & vlSelf->top__DOT__decoder_inst__DOT__rv64_inst) 
           | ((QData)((IData)(((((0x23U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__opcode)) 
                                 & (0U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func3))) 
                                << 1U) | ((0x23U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__opcode)) 
                                          & (1U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func3)))))) 
              << 0x13U));
    vlSelf->top__DOT__decoder_inst__DOT__rv64_inst 
        = ((0x3ffffffffffbffffULL & vlSelf->top__DOT__decoder_inst__DOT__rv64_inst) 
           | ((QData)((IData)(((0x23U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__opcode)) 
                               & (2U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func3))))) 
              << 0x12U));
    vlSelf->top__DOT__decoder_inst__DOT__rv64_inst 
        = ((0x3fff7fffffffffffULL & vlSelf->top__DOT__decoder_inst__DOT__rv64_inst) 
           | ((QData)((IData)(((0x23U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__opcode)) 
                               & (3U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func3))))) 
              << 0x2fU));
    vlSelf->top__DOT__decoder_inst__DOT__rv64_inst 
        = ((0x3ffffffffffdffffULL & vlSelf->top__DOT__decoder_inst__DOT__rv64_inst) 
           | ((QData)((IData)((((0x33U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__opcode)) 
                                & (0U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func3))) 
                               & (0U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func7))))) 
              << 0x11U));
    vlSelf->top__DOT__decoder_inst__DOT__rv64_inst 
        = ((0x3ffffffffffeffffULL & vlSelf->top__DOT__decoder_inst__DOT__rv64_inst) 
           | ((QData)((IData)((((0x33U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__opcode)) 
                                & (0U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func3))) 
                               & (0x20U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func7))))) 
              << 0x10U));
    vlSelf->top__DOT__decoder_inst__DOT__rv64_inst 
        = ((0x3fffffffffff7fffULL & vlSelf->top__DOT__decoder_inst__DOT__rv64_inst) 
           | ((QData)((IData)((((0x33U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__opcode)) 
                                & (1U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func3))) 
                               & (0U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func7))))) 
              << 0xfU));
    vlSelf->top__DOT__decoder_inst__DOT__rv64_inst 
        = ((0x3fffffffffffbfffULL & vlSelf->top__DOT__decoder_inst__DOT__rv64_inst) 
           | ((QData)((IData)((((0x33U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__opcode)) 
                                & (2U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func3))) 
                               & (0U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func7))))) 
              << 0xeU));
    vlSelf->top__DOT__decoder_inst__DOT__rv64_inst 
        = ((0x3fffffffffffdfffULL & vlSelf->top__DOT__decoder_inst__DOT__rv64_inst) 
           | ((QData)((IData)((((0x33U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__opcode)) 
                                & (3U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func3))) 
                               & (0U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func7))))) 
              << 0xdU));
    vlSelf->top__DOT__decoder_inst__DOT__rv64_inst 
        = ((0x3ffffffffffffeffULL & vlSelf->top__DOT__decoder_inst__DOT__rv64_inst) 
           | ((QData)((IData)((((0x33U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__opcode)) 
                                & (4U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func3))) 
                               & (0U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func7))))) 
              << 8U));
    vlSelf->top__DOT__decoder_inst__DOT__rv64_inst 
        = ((0x3ffffffffffff7ffULL & vlSelf->top__DOT__decoder_inst__DOT__rv64_inst) 
           | ((QData)((IData)((((0x33U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__opcode)) 
                                & (5U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func3))) 
                               & (0U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func7))))) 
              << 0xbU));
    vlSelf->top__DOT__decoder_inst__DOT__rv64_inst 
        = ((0x3fffffffffffefffULL & vlSelf->top__DOT__decoder_inst__DOT__rv64_inst) 
           | ((QData)((IData)((((0x33U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__opcode)) 
                                & (5U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func3))) 
                               & (0x20U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func7))))) 
              << 0xcU));
    vlSelf->top__DOT__decoder_inst__DOT__rv64_inst 
        = ((0x3ffffffffffffbffULL & vlSelf->top__DOT__decoder_inst__DOT__rv64_inst) 
           | ((QData)((IData)((((0x33U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__opcode)) 
                                & (6U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func3))) 
                               & (0U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func7))))) 
              << 0xaU));
    vlSelf->top__DOT__decoder_inst__DOT__rv64_inst 
        = ((0x3ffffffffffffdffULL & vlSelf->top__DOT__decoder_inst__DOT__rv64_inst) 
           | ((QData)((IData)((((0x33U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__opcode)) 
                                & (7U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func3))) 
                               & (0U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func7))))) 
              << 9U));
    vlSelf->top__DOT__decoder_inst__DOT__rv64_inst 
        = ((0x3fffffffffdfffffULL & vlSelf->top__DOT__decoder_inst__DOT__rv64_inst) 
           | ((QData)((IData)((0x37U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__opcode)))) 
              << 0x15U));
    vlSelf->top__DOT__decoder_inst__DOT__rv64_inst 
        = ((0x3fffffffffffff3fULL & vlSelf->top__DOT__decoder_inst__DOT__rv64_inst) 
           | ((QData)((IData)(((((0x63U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__opcode)) 
                                 & (0U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func3))) 
                                << 1U) | ((0x63U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__opcode)) 
                                          & (1U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func3)))))) 
              << 6U));
    vlSelf->top__DOT__decoder_inst__DOT__rv64_inst 
        = ((0x3fffffffffffffcfULL & vlSelf->top__DOT__decoder_inst__DOT__rv64_inst) 
           | ((QData)((IData)(((((0x63U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__opcode)) 
                                 & (4U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func3))) 
                                << 1U) | ((0x63U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__opcode)) 
                                          & (5U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func3)))))) 
              << 4U));
    vlSelf->top__DOT__decoder_inst__DOT__rv64_inst 
        = ((0x3ffffffffffffff3ULL & vlSelf->top__DOT__decoder_inst__DOT__rv64_inst) 
           | ((QData)((IData)(((((0x63U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__opcode)) 
                                 & (6U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func3))) 
                                << 1U) | ((0x63U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__opcode)) 
                                          & (7U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func3)))))) 
              << 2U));
    vlSelf->top__DOT__decoder_inst__DOT__rv64_inst 
        = ((0x3ffffffffffffffcULL & vlSelf->top__DOT__decoder_inst__DOT__rv64_inst) 
           | (IData)((IData)(((((0x67U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__opcode)) 
                                & (0U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func3))) 
                               << 1U) | (0x6fU == (IData)(vlSelf->top__DOT__decoder_inst__DOT__opcode))))));
    vlSelf->top__DOT__decoder_inst__DOT__rv64_inst 
        = ((0x3ffffeffffffffffULL & vlSelf->top__DOT__decoder_inst__DOT__rv64_inst) 
           | ((QData)((IData)(((0x1bU == (IData)(vlSelf->top__DOT__decoder_inst__DOT__opcode)) 
                               & (0U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func3))))) 
              << 0x28U));
    vlSelf->top__DOT__decoder_inst__DOT__rv64_inst 
        = ((0x3fffff7fffffffffULL & vlSelf->top__DOT__decoder_inst__DOT__rv64_inst) 
           | ((QData)((IData)((((0x1bU == (IData)(vlSelf->top__DOT__decoder_inst__DOT__opcode)) 
                                & (1U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func3))) 
                               & (0U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func7))))) 
              << 0x27U));
    vlSelf->top__DOT__decoder_inst__DOT__rv64_inst 
        = ((0x3fffffbfffffffffULL & vlSelf->top__DOT__decoder_inst__DOT__rv64_inst) 
           | ((QData)((IData)((((0x1bU == (IData)(vlSelf->top__DOT__decoder_inst__DOT__opcode)) 
                                & (5U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func3))) 
                               & (0U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func7))))) 
              << 0x26U));
    vlSelf->top__DOT__decoder_inst__DOT__rv64_inst 
        = ((0x3fffffdfffffffffULL & vlSelf->top__DOT__decoder_inst__DOT__rv64_inst) 
           | ((QData)((IData)((((0x1bU == (IData)(vlSelf->top__DOT__decoder_inst__DOT__opcode)) 
                                & (5U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func3))) 
                               & (0x20U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func7))))) 
              << 0x25U));
    vlSelf->top__DOT__decoder_inst__DOT__rv64_inst 
        = ((0x3fffbfffffffffffULL & vlSelf->top__DOT__decoder_inst__DOT__rv64_inst) 
           | ((QData)((IData)((((0x3bU == (IData)(vlSelf->top__DOT__decoder_inst__DOT__opcode)) 
                                & (0U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func3))) 
                               & (0U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func7))))) 
              << 0x2eU));
    vlSelf->top__DOT__decoder_inst__DOT__rv64_inst 
        = ((0x3fffdfffffffffffULL & vlSelf->top__DOT__decoder_inst__DOT__rv64_inst) 
           | ((QData)((IData)((((0x3bU == (IData)(vlSelf->top__DOT__decoder_inst__DOT__opcode)) 
                                & (0U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func3))) 
                               & (0x20U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func7))))) 
              << 0x2dU));
    vlSelf->top__DOT__decoder_inst__DOT__rv64_inst 
        = ((0x3fffefffffffffffULL & vlSelf->top__DOT__decoder_inst__DOT__rv64_inst) 
           | ((QData)((IData)((((0x3bU == (IData)(vlSelf->top__DOT__decoder_inst__DOT__opcode)) 
                                & (1U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func3))) 
                               & (0U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func7))))) 
              << 0x2cU));
    vlSelf->top__DOT__decoder_inst__DOT__rv64_inst 
        = ((0x3ffff7ffffffffffULL & vlSelf->top__DOT__decoder_inst__DOT__rv64_inst) 
           | ((QData)((IData)((((0x3bU == (IData)(vlSelf->top__DOT__decoder_inst__DOT__opcode)) 
                                & (5U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func3))) 
                               & (0U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func7))))) 
              << 0x2bU));
    vlSelf->top__DOT__decoder_inst__DOT__rv64_inst 
        = ((0x3ffffbffffffffffULL & vlSelf->top__DOT__decoder_inst__DOT__rv64_inst) 
           | ((QData)((IData)((((0x3bU == (IData)(vlSelf->top__DOT__decoder_inst__DOT__opcode)) 
                                & (5U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func3))) 
                               & (0x20U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func7))))) 
              << 0x2aU));
    vlSelf->top__DOT__decoder_inst__DOT__rv64_inst 
        = ((0x3effffffffffffffULL & vlSelf->top__DOT__decoder_inst__DOT__rv64_inst) 
           | ((QData)((IData)((((0x33U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__opcode)) 
                                & (1U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func7))) 
                               & (0U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func3))))) 
              << 0x38U));
    vlSelf->top__DOT__decoder_inst__DOT__rv64_inst 
        = ((0x3f7fffffffffffffULL & vlSelf->top__DOT__decoder_inst__DOT__rv64_inst) 
           | ((QData)((IData)((((0x33U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__opcode)) 
                                & (1U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func7))) 
                               & (1U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func3))))) 
              << 0x37U));
    vlSelf->top__DOT__decoder_inst__DOT__rv64_inst 
        = ((0x3fbfffffffffffffULL & vlSelf->top__DOT__decoder_inst__DOT__rv64_inst) 
           | ((QData)((IData)((((0x33U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__opcode)) 
                                & (1U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func7))) 
                               & (2U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func3))))) 
              << 0x36U));
    vlSelf->top__DOT__decoder_inst__DOT__rv64_inst 
        = ((0x3fdfffffffffffffULL & vlSelf->top__DOT__decoder_inst__DOT__rv64_inst) 
           | ((QData)((IData)((((0x33U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__opcode)) 
                                & (1U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func7))) 
                               & (3U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func3))))) 
              << 0x35U));
    vlSelf->top__DOT__decoder_inst__DOT__rv64_inst 
        = ((0x3fefffffffffffffULL & vlSelf->top__DOT__decoder_inst__DOT__rv64_inst) 
           | ((QData)((IData)((((0x33U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__opcode)) 
                                & (1U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func7))) 
                               & (4U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func3))))) 
              << 0x34U));
    vlSelf->top__DOT__decoder_inst__DOT__rv64_inst 
        = ((0x3ff7ffffffffffffULL & vlSelf->top__DOT__decoder_inst__DOT__rv64_inst) 
           | ((QData)((IData)((((0x33U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__opcode)) 
                                & (1U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func7))) 
                               & (5U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func3))))) 
              << 0x33U));
    vlSelf->top__DOT__decoder_inst__DOT__rv64_inst 
        = ((0x3ffbffffffffffffULL & vlSelf->top__DOT__decoder_inst__DOT__rv64_inst) 
           | ((QData)((IData)((((0x33U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__opcode)) 
                                & (1U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func7))) 
                               & (6U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func3))))) 
              << 0x32U));
    vlSelf->top__DOT__decoder_inst__DOT__rv64_inst 
        = ((0x3ffdffffffffffffULL & vlSelf->top__DOT__decoder_inst__DOT__rv64_inst) 
           | ((QData)((IData)((((0x33U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__opcode)) 
                                & (1U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func7))) 
                               & (7U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func3))))) 
              << 0x31U));
    vlSelf->top__DOT__decoder_inst__DOT__rv64_inst 
        = ((0x1fffffffffffffffULL & vlSelf->top__DOT__decoder_inst__DOT__rv64_inst) 
           | ((QData)((IData)((((0x3bU == (IData)(vlSelf->top__DOT__decoder_inst__DOT__opcode)) 
                                & (1U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func7))) 
                               & (0U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func3))))) 
              << 0x3dU));
    vlSelf->top__DOT__decoder_inst__DOT__rv64_inst 
        = ((0x2fffffffffffffffULL & vlSelf->top__DOT__decoder_inst__DOT__rv64_inst) 
           | ((QData)((IData)((((0x3bU == (IData)(vlSelf->top__DOT__decoder_inst__DOT__opcode)) 
                                & (1U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func7))) 
                               & (4U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func3))))) 
              << 0x3cU));
    vlSelf->top__DOT__decoder_inst__DOT__rv64_inst 
        = ((0x37ffffffffffffffULL & vlSelf->top__DOT__decoder_inst__DOT__rv64_inst) 
           | ((QData)((IData)((((0x3bU == (IData)(vlSelf->top__DOT__decoder_inst__DOT__opcode)) 
                                & (1U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func7))) 
                               & (5U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func3))))) 
              << 0x3bU));
    vlSelf->top__DOT__decoder_inst__DOT__rv64_inst 
        = ((0x3bffffffffffffffULL & vlSelf->top__DOT__decoder_inst__DOT__rv64_inst) 
           | ((QData)((IData)((((0x3bU == (IData)(vlSelf->top__DOT__decoder_inst__DOT__opcode)) 
                                & (1U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func7))) 
                               & (6U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func3))))) 
              << 0x3aU));
    vlSelf->top__DOT__decoder_inst__DOT__rv64_inst 
        = ((0x3dffffffffffffffULL & vlSelf->top__DOT__decoder_inst__DOT__rv64_inst) 
           | ((QData)((IData)((((0x3bU == (IData)(vlSelf->top__DOT__decoder_inst__DOT__opcode)) 
                                & (1U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func7))) 
                               & (7U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func3))))) 
              << 0x39U));
    vlSelf->top__DOT__decoder_inst__DOT__imm = 0ULL;
    vlSelf->top__DOT__decoder_inst__DOT__uop[2U] = 
        ((0x3fffU & vlSelf->top__DOT__decoder_inst__DOT__uop[2U]) 
         | (0x1fffc000U & (((IData)(vlSelf->top__DOT__decoder_inst__DOT__rs1) 
                            << 0x18U) | (((IData)(vlSelf->top__DOT__decoder_inst__DOT__rs2) 
                                          << 0x13U) 
                                         | ((IData)(vlSelf->top__DOT__decoder_inst__DOT__rd) 
                                            << 0xeU)))));
    if (((((3U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__opcode)) 
           | (0x13U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__opcode))) 
          | (0x1bU == (IData)(vlSelf->top__DOT__decoder_inst__DOT__opcode))) 
         | (0x67U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__opcode)))) {
        vlSelf->top__DOT__decoder_inst__DOT__imm = 
            (((- (QData)((IData)((vlSelf->top__DOT__if_id_inst 
                                  >> 0x1fU)))) << 0xcU) 
             | (QData)((IData)((vlSelf->top__DOT__if_id_inst 
                                >> 0x14U))));
        vlSelf->top__DOT__decoder_inst__DOT__uop[2U] 
            = (0x1f07ffffU & vlSelf->top__DOT__decoder_inst__DOT__uop[2U]);
    } else if ((0x23U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__opcode))) {
        vlSelf->top__DOT__decoder_inst__DOT__imm = 
            (((- (QData)((IData)((vlSelf->top__DOT__if_id_inst 
                                  >> 0x1fU)))) << 0xcU) 
             | (QData)((IData)(((0xfe0U & (vlSelf->top__DOT__if_id_inst 
                                           >> 0x14U)) 
                                | (0x1fU & (vlSelf->top__DOT__if_id_inst 
                                            >> 7U))))));
    } else if ((0x63U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__opcode))) {
        vlSelf->top__DOT__decoder_inst__DOT__imm = 
            (((- (QData)((IData)((vlSelf->top__DOT__if_id_inst 
                                  >> 0x1fU)))) << 0xdU) 
             | (QData)((IData)(((0x1000U & (vlSelf->top__DOT__if_id_inst 
                                            >> 0x13U)) 
                                | ((0x800U & (vlSelf->top__DOT__if_id_inst 
                                              << 4U)) 
                                   | ((0x7e0U & (vlSelf->top__DOT__if_id_inst 
                                                 >> 0x14U)) 
                                      | (0x1eU & (vlSelf->top__DOT__if_id_inst 
                                                  >> 7U))))))));
    } else if (((0x37U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__opcode)) 
                | (0x17U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__opcode)))) {
        vlSelf->top__DOT__decoder_inst__DOT__imm = 
            (((QData)((IData)((- (IData)((vlSelf->top__DOT__if_id_inst 
                                          >> 0x1fU))))) 
              << 0x20U) | (QData)((IData)((0xfffff000U 
                                           & vlSelf->top__DOT__if_id_inst))));
        vlSelf->top__DOT__decoder_inst__DOT__uop[2U] 
            = (0x7ffffU & vlSelf->top__DOT__decoder_inst__DOT__uop[2U]);
    } else if ((0x6fU == (IData)(vlSelf->top__DOT__decoder_inst__DOT__opcode))) {
        vlSelf->top__DOT__decoder_inst__DOT__imm = 
            (((- (QData)((IData)((vlSelf->top__DOT__if_id_inst 
                                  >> 0x1fU)))) << 0x15U) 
             | (QData)((IData)(((0x100000U & (vlSelf->top__DOT__if_id_inst 
                                              >> 0xbU)) 
                                | ((0xff000U & vlSelf->top__DOT__if_id_inst) 
                                   | ((0x800U & (vlSelf->top__DOT__if_id_inst 
                                                 >> 9U)) 
                                      | (0x7feU & (vlSelf->top__DOT__if_id_inst 
                                                   >> 0x14U))))))));
        vlSelf->top__DOT__decoder_inst__DOT__uop[2U] 
            = (0x7ffffU & vlSelf->top__DOT__decoder_inst__DOT__uop[2U]);
    }
    vlSelf->top__DOT__decoder_inst__DOT__uop[0U] = 
        ((0x3fffU & vlSelf->top__DOT__decoder_inst__DOT__uop[0U]) 
         | ((IData)(vlSelf->top__DOT__decoder_inst__DOT__imm) 
            << 0xeU));
    vlSelf->top__DOT__decoder_inst__DOT__uop[1U] = 
        (((IData)(vlSelf->top__DOT__decoder_inst__DOT__imm) 
          >> 0x12U) | ((IData)((vlSelf->top__DOT__decoder_inst__DOT__imm 
                                >> 0x20U)) << 0xeU));
    vlSelf->top__DOT__decoder_inst__DOT__uop[2U] = 
        ((0x1fffc000U & vlSelf->top__DOT__decoder_inst__DOT__uop[2U]) 
         | (0x1fffffffU & ((IData)((vlSelf->top__DOT__decoder_inst__DOT__imm 
                                    >> 0x20U)) >> 0x12U)));
    vlSelf->top__DOT__decoder_inst__DOT__uop[0U] = 
        ((0xffffefffU & vlSelf->top__DOT__decoder_inst__DOT__uop[0U]) 
         | ((IData)((0ULL != (0x1021f00000000ULL & vlSelf->top__DOT__decoder_inst__DOT__rv64_inst))) 
            << 0xcU));
    vlSelf->top__DOT__decoder_inst__DOT__uop[0U] = 
        ((0xfffff7ffU & vlSelf->top__DOT__decoder_inst__DOT__uop[0U]) 
         | ((IData)((0ULL != (0x8000001c0000ULL & vlSelf->top__DOT__decoder_inst__DOT__rv64_inst))) 
            << 0xbU));
    vlSelf->top__DOT__decoder_inst__DOT__uop[0U] = 
        ((0xffffdfffU & vlSelf->top__DOT__decoder_inst__DOT__uop[0U]) 
         | (0x2000U & ((~ (1U & ((vlSelf->top__DOT__decoder_inst__DOT__uop[0U] 
                                  >> 0xbU) | (0ULL 
                                              != (0xfcULL 
                                                  & vlSelf->top__DOT__decoder_inst__DOT__rv64_inst))))) 
                       << 0xdU)));
    vlSelf->top__DOT__decoder_inst__DOT__uop[0U] = 
        ((0xfffffbffU & vlSelf->top__DOT__decoder_inst__DOT__uop[0U]) 
         | ((IData)((0ULL != (0xffULL & vlSelf->top__DOT__decoder_inst__DOT__rv64_inst))) 
            << 0xaU));
    vlSelf->top__DOT__decoder_inst__DOT__uop[0U] = 
        ((0xfffffc1fU & vlSelf->top__DOT__decoder_inst__DOT__uop[0U]) 
         | (((IData)((0ULL != (0x1200000000ULL & vlSelf->top__DOT__decoder_inst__DOT__rv64_inst)))
              ? 1U : ((IData)((0ULL != (0x900000000ULL 
                                        & vlSelf->top__DOT__decoder_inst__DOT__rv64_inst)))
                       ? 2U : ((IData)((0ULL != (0x20400000000ULL 
                                                 & vlSelf->top__DOT__decoder_inst__DOT__rv64_inst)))
                                ? 4U : ((1U & (IData)(
                                                      (vlSelf->top__DOT__decoder_inst__DOT__rv64_inst 
                                                       >> 0x30U)))
                                         ? 8U : 0U)))) 
            << 5U));
    vlSelf->top__DOT__decoder_inst__DOT__uop[0U] = 
        ((0xffffffe0U & vlSelf->top__DOT__decoder_inst__DOT__uop[0U]) 
         | ((1U & (IData)((vlSelf->top__DOT__decoder_inst__DOT__rv64_inst 
                           >> 0x14U))) ? 1U : ((1U 
                                                & (IData)(
                                                          (vlSelf->top__DOT__decoder_inst__DOT__rv64_inst 
                                                           >> 0x13U)))
                                                ? 2U
                                                : (
                                                   (1U 
                                                    & (IData)(
                                                              (vlSelf->top__DOT__decoder_inst__DOT__rv64_inst 
                                                               >> 0x12U)))
                                                    ? 4U
                                                    : 
                                                   ((1U 
                                                     & (IData)(
                                                               (vlSelf->top__DOT__decoder_inst__DOT__rv64_inst 
                                                                >> 0x2fU)))
                                                     ? 8U
                                                     : 0U)))));
    vlSelf->top__DOT__rename_inst__DOT__rat_inst__DOT__clk 
        = vlSelf->top__DOT__rename_inst__DOT__clk;
    vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__clk 
        = vlSelf->top__DOT__rename_inst__DOT__clk;
    vlSelf->top__DOT__rename_inst__DOT__rat_inst__DOT__reset_n 
        = vlSelf->top__DOT__rename_inst__DOT__reset_n;
    vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__reset_n 
        = vlSelf->top__DOT__rename_inst__DOT__reset_n;
    vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__free_pdst 
        = vlSelf->top__DOT__rename_inst__DOT__free_pdst;
    vlSelf->top__DOT__rob_retire_valid = vlSelf->top__DOT__commit_valid;
    vlSelf->top__DOT__rob_inst__DOT__commit_valid = vlSelf->top__DOT__commit_valid;
    vlSelf->top__DOT__commit_wen = ((IData)(vlSelf->top__DOT__commit_valid) 
                                    & (vlSelf->top__DOT__rob_retire_entry[2U] 
                                       >> 0xcU));
    vlSelf->top__DOT__rename_inst__DOT__new_pdst = vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_pdst;
    vlSelf->top__DOT__rs_issue_valid = vlSelf->top__DOT__rs_inst__DOT__issue_valid;
    vlSelf->__VdfgTmp_hd0e7cd58__0[0U] = vlSelf->top__DOT__rs_inst__DOT__rs_entries
        [vlSelf->top__DOT__rs_inst__DOT__issue_entry][0U];
    vlSelf->__VdfgTmp_hd0e7cd58__0[1U] = vlSelf->top__DOT__rs_inst__DOT__rs_entries
        [vlSelf->top__DOT__rs_inst__DOT__issue_entry][1U];
    vlSelf->__VdfgTmp_hd0e7cd58__0[2U] = vlSelf->top__DOT__rs_inst__DOT__rs_entries
        [vlSelf->top__DOT__rs_inst__DOT__issue_entry][2U];
    vlSelf->__VdfgTmp_hd0e7cd58__0[3U] = vlSelf->top__DOT__rs_inst__DOT__rs_entries
        [vlSelf->top__DOT__rs_inst__DOT__issue_entry][3U];
    vlSelf->__VdfgTmp_hd0e7cd58__0[4U] = vlSelf->top__DOT__rs_inst__DOT__rs_entries
        [vlSelf->top__DOT__rs_inst__DOT__issue_entry][4U];
    vlSelf->__VdfgTmp_hd0e7cd58__0[5U] = vlSelf->top__DOT__rs_inst__DOT__rs_entries
        [vlSelf->top__DOT__rs_inst__DOT__issue_entry][5U];
    vlSelf->__VdfgTmp_hd0e7cd58__0[6U] = vlSelf->top__DOT__rs_inst__DOT__rs_entries
        [vlSelf->top__DOT__rs_inst__DOT__issue_entry][6U];
    vlSelf->__VdfgTmp_hd0e7cd58__0[7U] = vlSelf->top__DOT__rs_inst__DOT__rs_entries
        [vlSelf->top__DOT__rs_inst__DOT__issue_entry][7U];
    vlSelf->__VdfgTmp_hd0e7cd58__0[8U] = vlSelf->top__DOT__rs_inst__DOT__rs_entries
        [vlSelf->top__DOT__rs_inst__DOT__issue_entry][8U];
    vlSelf->top__DOT__id_inst = vlSelf->top__DOT__decoder_inst__DOT__rv64_inst;
    vlSelf->top__DOT__rename_inst__DOT__rat_inst__DOT__rs1 
        = (0x1fU & (((0U == 0x18U) ? 0U : (vlSelf->top__DOT__decoder_inst__DOT__uop[
                                           (((IData)(4U) 
                                             + (IData)(0x58U)) 
                                            >> 5U)] 
                                           << ((IData)(0x20U) 
                                               - (IData)(0x18U)))) 
                    | (vlSelf->top__DOT__decoder_inst__DOT__uop[2U] 
                       >> 0x18U)));
    vlSelf->top__DOT__rename_inst__DOT__rat_inst__DOT__rs2 
        = (0x1fU & (((0U == 0x13U) ? 0U : (vlSelf->top__DOT__decoder_inst__DOT__uop[
                                           (((IData)(4U) 
                                             + (IData)(0x53U)) 
                                            >> 5U)] 
                                           << ((IData)(0x20U) 
                                               - (IData)(0x13U)))) 
                    | (vlSelf->top__DOT__decoder_inst__DOT__uop[2U] 
                       >> 0x13U)));
    vlSelf->top__DOT__rename_inst__DOT__rat_inst__DOT__rd 
        = (0x1fU & (((0U == 0xeU) ? 0U : (vlSelf->top__DOT__decoder_inst__DOT__uop[
                                          (((IData)(4U) 
                                            + (IData)(0x4eU)) 
                                           >> 5U)] 
                                          << ((IData)(0x20U) 
                                              - (IData)(0xeU)))) 
                    | (vlSelf->top__DOT__decoder_inst__DOT__uop[2U] 
                       >> 0xeU)));
    vlSelf->top__DOT__decode_uop[0U] = vlSelf->top__DOT__decoder_inst__DOT__uop[0U];
    vlSelf->top__DOT__decode_uop[1U] = vlSelf->top__DOT__decoder_inst__DOT__uop[1U];
    vlSelf->top__DOT__decode_uop[2U] = vlSelf->top__DOT__decoder_inst__DOT__uop[2U];
    vlSelf->top__DOT__rename_inst__DOT__rat_inst__DOT__prs1 
        = vlSelf->top__DOT__rename_inst__DOT__rat_inst__DOT__rat_table
        [(0x1fU & (vlSelf->top__DOT__decoder_inst__DOT__uop[2U] 
                   >> 0x18U))];
    vlSelf->top__DOT__rename_inst__DOT__rat_inst__DOT__prs2 
        = vlSelf->top__DOT__rename_inst__DOT__rat_inst__DOT__rat_table
        [(0x1fU & (vlSelf->top__DOT__decoder_inst__DOT__uop[2U] 
                   >> 0x13U))];
    vlSelf->top__DOT__rename_inst__DOT__rat_inst__DOT__old_pdst 
        = vlSelf->top__DOT__rename_inst__DOT__rat_inst__DOT__rat_table
        [(0x1fU & (vlSelf->top__DOT__decoder_inst__DOT__uop[2U] 
                   >> 0xeU))];
    vlSelf->top__DOT__rename_inst__DOT__need_pdst = 
        ((vlSelf->top__DOT__decoder_inst__DOT__uop[0U] 
          >> 0xdU) & (0U != (0x1fU & (vlSelf->top__DOT__decoder_inst__DOT__uop[2U] 
                                      >> 0xeU))));
    vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__free_onehot 
        = (((IData)(vlSelf->top__DOT__commit_wen) & 
            (0U != (0x3fU & vlSelf->top__DOT__rob_retire_entry[2U])))
            ? (1ULL << (0x3fU & vlSelf->top__DOT__rob_retire_entry[2U]))
            : 0ULL);
    vlSelf->top__DOT__rename_inst__DOT__free_en = vlSelf->top__DOT__commit_wen;
    vlSelf->top__DOT__rename_inst__DOT__rat_inst__DOT__new_pdst 
        = vlSelf->top__DOT__rename_inst__DOT__new_pdst;
    vlSelf->top__DOT__busy_table_inst__DOT__complete_valid 
        = (1U & (vlSelf->__VdfgTmp_hd0e7cd58__0[8U] 
                 >> 0x1aU));
    vlSelf->top__DOT__rs_inst__DOT__wakeup_pdst = (0x3fU 
                                                   & (((0U 
                                                        == 9U)
                                                        ? 0U
                                                        : 
                                                       (vlSelf->__VdfgTmp_hd0e7cd58__0[
                                                        (((IData)(5U) 
                                                          + (IData)(9U)) 
                                                         >> 5U)] 
                                                        << 
                                                        ((IData)(0x20U) 
                                                         - (IData)(9U)))) 
                                                      | (vlSelf->__VdfgTmp_hd0e7cd58__0[0U] 
                                                         >> 9U)));
    vlSelf->top__DOT__alu_inst__DOT__uop[0U] = ((vlSelf->__VdfgTmp_hd0e7cd58__0[1U] 
                                                 << 1U) 
                                                | (vlSelf->__VdfgTmp_hd0e7cd58__0[0U] 
                                                   >> 0x1fU));
    vlSelf->top__DOT__alu_inst__DOT__uop[1U] = ((vlSelf->__VdfgTmp_hd0e7cd58__0[2U] 
                                                 << 1U) 
                                                | (vlSelf->__VdfgTmp_hd0e7cd58__0[1U] 
                                                   >> 0x1fU));
    vlSelf->top__DOT__alu_inst__DOT__uop[2U] = (0x1fffffffU 
                                                & ((vlSelf->__VdfgTmp_hd0e7cd58__0[3U] 
                                                    << 1U) 
                                                   | (vlSelf->__VdfgTmp_hd0e7cd58__0[2U] 
                                                      >> 0x1fU)));
    vlSelf->top__DOT__alu_inst__DOT__pc = (((QData)((IData)(
                                                            vlSelf->__VdfgTmp_hd0e7cd58__0[
                                                            (((IData)(0x3fU) 
                                                              + (IData)(0xdaU)) 
                                                             >> 5U)])) 
                                            << ((0U 
                                                 == 0x1aU)
                                                 ? 0x20U
                                                 : 
                                                ((IData)(0x40U) 
                                                 - (IData)(0x1aU)))) 
                                           | (((0U 
                                                == 0x1aU)
                                                ? 0ULL
                                                : ((QData)((IData)(
                                                                   vlSelf->__VdfgTmp_hd0e7cd58__0[
                                                                   (((IData)(0x1fU) 
                                                                     + (IData)(0xdaU)) 
                                                                    >> 5U)])) 
                                                   << 
                                                   ((IData)(0x20U) 
                                                    - (IData)(0x1aU)))) 
                                              | ((QData)((IData)(
                                                                 vlSelf->__VdfgTmp_hd0e7cd58__0[6U])) 
                                                 >> 0x1aU)));
    vlSelf->top__DOT__alu_inst__DOT__rv64_inst = (0x3fffffffffffffffULL 
                                                  & (((QData)((IData)(
                                                                      vlSelf->__VdfgTmp_hd0e7cd58__0[
                                                                      (((IData)(0x3dU) 
                                                                        + (IData)(0x7cU)) 
                                                                       >> 5U)])) 
                                                      << 
                                                      ((0U 
                                                        == 0x1cU)
                                                        ? 0x20U
                                                        : 
                                                       ((IData)(0x40U) 
                                                        - (IData)(0x1cU)))) 
                                                     | (((0U 
                                                          == 0x1cU)
                                                          ? 0ULL
                                                          : 
                                                         ((QData)((IData)(
                                                                          vlSelf->__VdfgTmp_hd0e7cd58__0[
                                                                          (((IData)(0x1fU) 
                                                                            + (IData)(0x7cU)) 
                                                                           >> 5U)])) 
                                                          << 
                                                          ((IData)(0x20U) 
                                                           - (IData)(0x1cU)))) 
                                                        | ((QData)((IData)(
                                                                           vlSelf->__VdfgTmp_hd0e7cd58__0[3U])) 
                                                           >> 0x1cU))));
    vlSelf->top__DOT__prf_inst__DOT__prs1 = (0x3fU 
                                             & (((0U 
                                                  == 0x15U)
                                                  ? 0U
                                                  : 
                                                 (vlSelf->__VdfgTmp_hd0e7cd58__0[
                                                  (((IData)(5U) 
                                                    + (IData)(0x15U)) 
                                                   >> 5U)] 
                                                  << 
                                                  ((IData)(0x20U) 
                                                   - (IData)(0x15U)))) 
                                                | (vlSelf->__VdfgTmp_hd0e7cd58__0[0U] 
                                                   >> 0x15U)));
    vlSelf->top__DOT__prf_inst__DOT__prs2 = (0x3fU 
                                             & (((0U 
                                                  == 0xfU)
                                                  ? 0U
                                                  : 
                                                 (vlSelf->__VdfgTmp_hd0e7cd58__0[
                                                  (((IData)(5U) 
                                                    + (IData)(0xfU)) 
                                                   >> 5U)] 
                                                  << 
                                                  ((IData)(0x20U) 
                                                   - (IData)(0xfU)))) 
                                                | (vlSelf->__VdfgTmp_hd0e7cd58__0[0U] 
                                                   >> 0xfU)));
    vlSelf->top__DOT__prf_inst__DOT__wb_pdst = (0x3fU 
                                                & (((0U 
                                                     == 9U)
                                                     ? 0U
                                                     : 
                                                    (vlSelf->__VdfgTmp_hd0e7cd58__0[
                                                     (((IData)(5U) 
                                                       + (IData)(9U)) 
                                                      >> 5U)] 
                                                     << 
                                                     ((IData)(0x20U) 
                                                      - (IData)(9U)))) 
                                                   | (vlSelf->__VdfgTmp_hd0e7cd58__0[0U] 
                                                      >> 9U)));
    vlSelf->top__DOT__rob_inst__DOT__complete_valid 
        = (1U & (vlSelf->__VdfgTmp_hd0e7cd58__0[8U] 
                 >> 0x1aU));
    vlSelf->top__DOT__rob_inst__DOT__complete_idx = 
        (0xfU & (((0U == 0x1bU) ? 0U : (vlSelf->__VdfgTmp_hd0e7cd58__0[
                                        (((IData)(3U) 
                                          + (IData)(0x1bU)) 
                                         >> 5U)] << 
                                        ((IData)(0x20U) 
                                         - (IData)(0x1bU)))) 
                 | (vlSelf->__VdfgTmp_hd0e7cd58__0[0U] 
                    >> 0x1bU)));
    vlSelf->top__DOT__busy_table_inst__DOT__wb_pdst 
        = (0x3fU & (vlSelf->__VdfgTmp_hd0e7cd58__0[0U] 
                    >> 9U));
    vlSelf->top__DOT__rs_issue_uops[0U] = (Vtop__ConstPool__CONST_h4c851b67_0[0U] 
                                           & ((vlSelf->__VdfgTmp_hd0e7cd58__0[1U] 
                                               << 0x1eU) 
                                              | (vlSelf->__VdfgTmp_hd0e7cd58__0[0U] 
                                                 >> 2U)));
    vlSelf->top__DOT__rs_issue_uops[1U] = (Vtop__ConstPool__CONST_h4c851b67_0[1U] 
                                           & ((vlSelf->__VdfgTmp_hd0e7cd58__0[2U] 
                                               << 0x1eU) 
                                              | (vlSelf->__VdfgTmp_hd0e7cd58__0[1U] 
                                                 >> 2U)));
    vlSelf->top__DOT__rs_issue_uops[2U] = (Vtop__ConstPool__CONST_h4c851b67_0[2U] 
                                           & ((vlSelf->__VdfgTmp_hd0e7cd58__0[3U] 
                                               << 0x1eU) 
                                              | (vlSelf->__VdfgTmp_hd0e7cd58__0[2U] 
                                                 >> 2U)));
    vlSelf->top__DOT__rs_issue_uops[3U] = (Vtop__ConstPool__CONST_h4c851b67_0[3U] 
                                           & ((vlSelf->__VdfgTmp_hd0e7cd58__0[4U] 
                                               << 0x1eU) 
                                              | (vlSelf->__VdfgTmp_hd0e7cd58__0[3U] 
                                                 >> 2U)));
    vlSelf->top__DOT__rs_issue_uops[4U] = (Vtop__ConstPool__CONST_h4c851b67_0[4U] 
                                           & ((vlSelf->__VdfgTmp_hd0e7cd58__0[5U] 
                                               << 0x1eU) 
                                              | (vlSelf->__VdfgTmp_hd0e7cd58__0[4U] 
                                                 >> 2U)));
    vlSelf->top__DOT__rs_issue_uops[5U] = (Vtop__ConstPool__CONST_h4c851b67_0[5U] 
                                           & ((vlSelf->__VdfgTmp_hd0e7cd58__0[6U] 
                                               << 0x1eU) 
                                              | (vlSelf->__VdfgTmp_hd0e7cd58__0[5U] 
                                                 >> 2U)));
    vlSelf->top__DOT__rs_issue_uops[6U] = (Vtop__ConstPool__CONST_h4c851b67_0[6U] 
                                           & ((vlSelf->__VdfgTmp_hd0e7cd58__0[7U] 
                                               << 0x1eU) 
                                              | (vlSelf->__VdfgTmp_hd0e7cd58__0[6U] 
                                                 >> 2U)));
    vlSelf->top__DOT__rs_issue_uops[7U] = (Vtop__ConstPool__CONST_h4c851b67_0[7U] 
                                           & ((vlSelf->__VdfgTmp_hd0e7cd58__0[8U] 
                                               << 0x1eU) 
                                              | (vlSelf->__VdfgTmp_hd0e7cd58__0[7U] 
                                                 >> 2U)));
    vlSelf->top__DOT__rs_issue_uops[8U] = (Vtop__ConstPool__CONST_h4c851b67_0[8U] 
                                           & (vlSelf->__VdfgTmp_hd0e7cd58__0[8U] 
                                              >> 2U));
    vlSelf->top__DOT__prs1_data = ((0U == (0x3fU & 
                                           (vlSelf->__VdfgTmp_hd0e7cd58__0[0U] 
                                            >> 0x15U)))
                                    ? 0ULL : vlSelf->top__DOT__prf_inst__DOT__regs
                                   [(0x3fU & (vlSelf->__VdfgTmp_hd0e7cd58__0[0U] 
                                              >> 0x15U))]);
    vlSelf->top__DOT__prs2_data = ((0U == (0x3fU & 
                                           (vlSelf->__VdfgTmp_hd0e7cd58__0[0U] 
                                            >> 0xfU)))
                                    ? 0ULL : vlSelf->top__DOT__prf_inst__DOT__regs
                                   [(0x3fU & (vlSelf->__VdfgTmp_hd0e7cd58__0[0U] 
                                              >> 0xfU))]);
    vlSelf->top__DOT____Vcellinp__prf_inst__wb_en = 
        (1U & ((vlSelf->__VdfgTmp_hd0e7cd58__0[8U] 
                >> 0x1aU) & (vlSelf->__VdfgTmp_hd0e7cd58__0[0U] 
                             >> 2U)));
    vlSelf->top__DOT__rename_inst__DOT__decode_inst 
        = vlSelf->top__DOT__id_inst;
    vlSelf->top__DOT__rename_inst__DOT__decode_uop[0U] 
        = vlSelf->top__DOT__decode_uop[0U];
    vlSelf->top__DOT__rename_inst__DOT__decode_uop[1U] 
        = vlSelf->top__DOT__decode_uop[1U];
    vlSelf->top__DOT__rename_inst__DOT__decode_uop[2U] 
        = vlSelf->top__DOT__decode_uop[2U];
    vlSelf->top__DOT__rename_inst__DOT__prs1 = vlSelf->top__DOT__rename_inst__DOT__rat_inst__DOT__prs1;
    vlSelf->top__DOT__rename_inst__DOT__prs2 = vlSelf->top__DOT__rename_inst__DOT__rat_inst__DOT__prs2;
    vlSelf->top__DOT__rename_inst__DOT__old_pdst = vlSelf->top__DOT__rename_inst__DOT__rat_inst__DOT__old_pdst;
    vlSelf->top__DOT__rename_inst__DOT__rename_ready 
        = ((IData)(vlSelf->top__DOT__rob_alloc_rdy) 
           & ((~ (IData)(vlSelf->top__DOT__rename_inst__DOT__need_pdst)) 
              | (IData)(vlSelf->top__DOT__rename_inst__DOT__alloc_valid)));
    vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__free_en 
        = vlSelf->top__DOT__rename_inst__DOT__free_en;
    vlSelf->top__DOT__busy_table_inst__DOT__complete_uop[0U] 
        = vlSelf->top__DOT__rs_issue_uops[0U];
    vlSelf->top__DOT__busy_table_inst__DOT__complete_uop[1U] 
        = vlSelf->top__DOT__rs_issue_uops[1U];
    vlSelf->top__DOT__busy_table_inst__DOT__complete_uop[2U] 
        = vlSelf->top__DOT__rs_issue_uops[2U];
    vlSelf->top__DOT__busy_table_inst__DOT__complete_uop[3U] 
        = vlSelf->top__DOT__rs_issue_uops[3U];
    vlSelf->top__DOT__busy_table_inst__DOT__complete_uop[4U] 
        = vlSelf->top__DOT__rs_issue_uops[4U];
    vlSelf->top__DOT__busy_table_inst__DOT__complete_uop[5U] 
        = vlSelf->top__DOT__rs_issue_uops[5U];
    vlSelf->top__DOT__busy_table_inst__DOT__complete_uop[6U] 
        = vlSelf->top__DOT__rs_issue_uops[6U];
    vlSelf->top__DOT__busy_table_inst__DOT__complete_uop[7U] 
        = vlSelf->top__DOT__rs_issue_uops[7U];
    vlSelf->top__DOT__busy_table_inst__DOT__complete_uop[8U] 
        = vlSelf->top__DOT__rs_issue_uops[8U];
    vlSelf->top__DOT__rs_inst__DOT__issue_uop[0U] = 
        vlSelf->top__DOT__rs_issue_uops[0U];
    vlSelf->top__DOT__rs_inst__DOT__issue_uop[1U] = 
        vlSelf->top__DOT__rs_issue_uops[1U];
    vlSelf->top__DOT__rs_inst__DOT__issue_uop[2U] = 
        vlSelf->top__DOT__rs_issue_uops[2U];
    vlSelf->top__DOT__rs_inst__DOT__issue_uop[3U] = 
        vlSelf->top__DOT__rs_issue_uops[3U];
    vlSelf->top__DOT__rs_inst__DOT__issue_uop[4U] = 
        vlSelf->top__DOT__rs_issue_uops[4U];
    vlSelf->top__DOT__rs_inst__DOT__issue_uop[5U] = 
        vlSelf->top__DOT__rs_issue_uops[5U];
    vlSelf->top__DOT__rs_inst__DOT__issue_uop[6U] = 
        vlSelf->top__DOT__rs_issue_uops[6U];
    vlSelf->top__DOT__rs_inst__DOT__issue_uop[7U] = 
        vlSelf->top__DOT__rs_issue_uops[7U];
    vlSelf->top__DOT__rs_inst__DOT__issue_uop[8U] = 
        vlSelf->top__DOT__rs_issue_uops[8U];
    vlSelf->top__DOT__alu_inst__DOT__rs1 = vlSelf->top__DOT__prs1_data;
    vlSelf->top__DOT__prf_inst__DOT__rs1_data = vlSelf->top__DOT__prs1_data;
    vlSelf->top__DOT__alu_inst__DOT__rs2 = vlSelf->top__DOT__prs2_data;
    vlSelf->top__DOT__prf_inst__DOT__rs2_data = vlSelf->top__DOT__prs2_data;
    vlSelf->top__DOT__alu_inst__DOT__result = 0ULL;
    vlSelf->top__DOT__alu_inst__DOT__res_tmp = 0ULL;
    vlSelf->top__DOT__alu_inst__DOT__res_tmp_32 = 0U;
    vlSelf->top__DOT__alu_inst__DOT__res_tmp_128[0U] = 0U;
    vlSelf->top__DOT__alu_inst__DOT__res_tmp_128[1U] = 0U;
    vlSelf->top__DOT__alu_inst__DOT__res_tmp_128[2U] = 0U;
    vlSelf->top__DOT__alu_inst__DOT__res_tmp_128[3U] = 0U;
    if ((1U & (IData)(((0U != (0xf0000000U & vlSelf->__VdfgTmp_hd0e7cd58__0[4U])) 
                       | (0U != (0x1021U & vlSelf->__VdfgTmp_hd0e7cd58__0[5U])))))) {
        vlSelf->top__DOT__alu_inst__DOT__result = (vlSelf->top__DOT__prs1_data 
                                                   + 
                                                   (((QData)((IData)(
                                                                     vlSelf->__VdfgTmp_hd0e7cd58__0[3U])) 
                                                     << 0x33U) 
                                                    | (((QData)((IData)(
                                                                        vlSelf->__VdfgTmp_hd0e7cd58__0[2U])) 
                                                        << 0x13U) 
                                                       | ((QData)((IData)(
                                                                          vlSelf->__VdfgTmp_hd0e7cd58__0[1U])) 
                                                          >> 0xdU))));
    } else if ((0x8000000U & vlSelf->__VdfgTmp_hd0e7cd58__0[4U])) {
        vlSelf->top__DOT__alu_inst__DOT__result = (vlSelf->top__DOT__prs1_data 
                                                   + 
                                                   (((QData)((IData)(
                                                                     vlSelf->__VdfgTmp_hd0e7cd58__0[3U])) 
                                                     << 0x33U) 
                                                    | (((QData)((IData)(
                                                                        vlSelf->__VdfgTmp_hd0e7cd58__0[2U])) 
                                                        << 0x13U) 
                                                       | ((QData)((IData)(
                                                                          vlSelf->__VdfgTmp_hd0e7cd58__0[1U])) 
                                                          >> 0xdU))));
    } else if ((0x4000000U & vlSelf->__VdfgTmp_hd0e7cd58__0[4U])) {
        vlSelf->top__DOT__alu_inst__DOT__result = (vlSelf->top__DOT__prs1_data 
                                                   << 
                                                   (0x3fU 
                                                    & (vlSelf->__VdfgTmp_hd0e7cd58__0[1U] 
                                                       >> 0xdU)));
    } else if ((0x2000000U & vlSelf->__VdfgTmp_hd0e7cd58__0[4U])) {
        vlSelf->top__DOT__alu_inst__DOT__result = (
                                                   VL_LTS_IQQ(64, vlSelf->top__DOT__prs1_data, 
                                                              (((QData)((IData)(
                                                                                vlSelf->__VdfgTmp_hd0e7cd58__0[3U])) 
                                                                << 0x33U) 
                                                               | (((QData)((IData)(
                                                                                vlSelf->__VdfgTmp_hd0e7cd58__0[2U])) 
                                                                   << 0x13U) 
                                                                  | ((QData)((IData)(
                                                                                vlSelf->__VdfgTmp_hd0e7cd58__0[1U])) 
                                                                     >> 0xdU))))
                                                    ? 1ULL
                                                    : 0ULL);
    } else if ((0x1000000U & vlSelf->__VdfgTmp_hd0e7cd58__0[4U])) {
        vlSelf->top__DOT__alu_inst__DOT__result = (
                                                   (vlSelf->top__DOT__prs1_data 
                                                    < 
                                                    (((QData)((IData)(
                                                                      vlSelf->__VdfgTmp_hd0e7cd58__0[3U])) 
                                                      << 0x33U) 
                                                     | (((QData)((IData)(
                                                                         vlSelf->__VdfgTmp_hd0e7cd58__0[2U])) 
                                                         << 0x13U) 
                                                        | ((QData)((IData)(
                                                                           vlSelf->__VdfgTmp_hd0e7cd58__0[1U])) 
                                                           >> 0xdU))))
                                                    ? 1ULL
                                                    : 0ULL);
    } else if ((0x800000U & vlSelf->__VdfgTmp_hd0e7cd58__0[4U])) {
        vlSelf->top__DOT__alu_inst__DOT__result = (vlSelf->top__DOT__prs1_data 
                                                   ^ 
                                                   (((QData)((IData)(
                                                                     vlSelf->__VdfgTmp_hd0e7cd58__0[3U])) 
                                                     << 0x33U) 
                                                    | (((QData)((IData)(
                                                                        vlSelf->__VdfgTmp_hd0e7cd58__0[2U])) 
                                                        << 0x13U) 
                                                       | ((QData)((IData)(
                                                                          vlSelf->__VdfgTmp_hd0e7cd58__0[1U])) 
                                                          >> 0xdU))));
    } else if ((0x400000U & vlSelf->__VdfgTmp_hd0e7cd58__0[4U])) {
        vlSelf->top__DOT__alu_inst__DOT__result = (vlSelf->top__DOT__prs1_data 
                                                   >> 
                                                   (0x3fU 
                                                    & (vlSelf->__VdfgTmp_hd0e7cd58__0[1U] 
                                                       >> 0xdU)));
    } else if ((0x200000U & vlSelf->__VdfgTmp_hd0e7cd58__0[4U])) {
        vlSelf->top__DOT__alu_inst__DOT__result = VL_SHIFTRS_QQI(64,64,6, vlSelf->top__DOT__prs1_data, 
                                                                 (0x3fU 
                                                                  & (vlSelf->__VdfgTmp_hd0e7cd58__0[1U] 
                                                                     >> 0xdU)));
    } else if ((0x100000U & vlSelf->__VdfgTmp_hd0e7cd58__0[4U])) {
        vlSelf->top__DOT__alu_inst__DOT__result = (vlSelf->top__DOT__prs1_data 
                                                   | (((QData)((IData)(
                                                                       vlSelf->__VdfgTmp_hd0e7cd58__0[3U])) 
                                                       << 0x33U) 
                                                      | (((QData)((IData)(
                                                                          vlSelf->__VdfgTmp_hd0e7cd58__0[2U])) 
                                                          << 0x13U) 
                                                         | ((QData)((IData)(
                                                                            vlSelf->__VdfgTmp_hd0e7cd58__0[1U])) 
                                                            >> 0xdU))));
    } else if ((0x80000U & vlSelf->__VdfgTmp_hd0e7cd58__0[4U])) {
        vlSelf->top__DOT__alu_inst__DOT__result = (vlSelf->top__DOT__prs1_data 
                                                   & (((QData)((IData)(
                                                                       vlSelf->__VdfgTmp_hd0e7cd58__0[3U])) 
                                                       << 0x33U) 
                                                      | (((QData)((IData)(
                                                                          vlSelf->__VdfgTmp_hd0e7cd58__0[2U])) 
                                                          << 0x13U) 
                                                         | ((QData)((IData)(
                                                                            vlSelf->__VdfgTmp_hd0e7cd58__0[1U])) 
                                                            >> 0xdU))));
    } else if ((0x40000U & vlSelf->__VdfgTmp_hd0e7cd58__0[4U])) {
        vlSelf->top__DOT__alu_inst__DOT__result = (
                                                   (((QData)((IData)(
                                                                     vlSelf->__VdfgTmp_hd0e7cd58__0[8U])) 
                                                     << 0x26U) 
                                                    | (((QData)((IData)(
                                                                        vlSelf->__VdfgTmp_hd0e7cd58__0[7U])) 
                                                        << 6U) 
                                                       | ((QData)((IData)(
                                                                          vlSelf->__VdfgTmp_hd0e7cd58__0[6U])) 
                                                          >> 0x1aU))) 
                                                   + 
                                                   (((QData)((IData)(
                                                                     vlSelf->__VdfgTmp_hd0e7cd58__0[3U])) 
                                                     << 0x33U) 
                                                    | (((QData)((IData)(
                                                                        vlSelf->__VdfgTmp_hd0e7cd58__0[2U])) 
                                                        << 0x13U) 
                                                       | ((QData)((IData)(
                                                                          vlSelf->__VdfgTmp_hd0e7cd58__0[1U])) 
                                                          >> 0xdU))));
    } else if ((0x20000U & vlSelf->__VdfgTmp_hd0e7cd58__0[4U])) {
        vlSelf->top__DOT__alu_inst__DOT__result = (
                                                   ((QData)((IData)(
                                                                    vlSelf->__VdfgTmp_hd0e7cd58__0[3U])) 
                                                    << 0x33U) 
                                                   | (((QData)((IData)(
                                                                       vlSelf->__VdfgTmp_hd0e7cd58__0[2U])) 
                                                       << 0x13U) 
                                                      | ((QData)((IData)(
                                                                         vlSelf->__VdfgTmp_hd0e7cd58__0[1U])) 
                                                         >> 0xdU)));
    } else if ((0x10U & vlSelf->__VdfgTmp_hd0e7cd58__0[5U])) {
        vlSelf->top__DOT__alu_inst__DOT__res_tmp = 
            (vlSelf->top__DOT__prs1_data + (((QData)((IData)(
                                                             vlSelf->__VdfgTmp_hd0e7cd58__0[3U])) 
                                             << 0x33U) 
                                            | (((QData)((IData)(
                                                                vlSelf->__VdfgTmp_hd0e7cd58__0[2U])) 
                                                << 0x13U) 
                                               | ((QData)((IData)(
                                                                  vlSelf->__VdfgTmp_hd0e7cd58__0[1U])) 
                                                  >> 0xdU))));
        vlSelf->top__DOT__alu_inst__DOT__result = (
                                                   ((QData)((IData)(
                                                                    (- (IData)(
                                                                               (1U 
                                                                                & (IData)(
                                                                                (vlSelf->top__DOT__alu_inst__DOT__res_tmp 
                                                                                >> 0x1fU))))))) 
                                                    << 0x20U) 
                                                   | (QData)((IData)(vlSelf->top__DOT__alu_inst__DOT__res_tmp)));
    } else if ((8U & vlSelf->__VdfgTmp_hd0e7cd58__0[5U])) {
        vlSelf->top__DOT__alu_inst__DOT__res_tmp = (QData)((IData)(
                                                                   ((IData)(vlSelf->top__DOT__prs1_data) 
                                                                    << 
                                                                    (0x1fU 
                                                                     & (vlSelf->__VdfgTmp_hd0e7cd58__0[1U] 
                                                                        >> 0xdU)))));
        vlSelf->top__DOT__alu_inst__DOT__result = (
                                                   ((QData)((IData)(
                                                                    (- (IData)(
                                                                               (1U 
                                                                                & (IData)(
                                                                                (vlSelf->top__DOT__alu_inst__DOT__res_tmp 
                                                                                >> 0x1fU))))))) 
                                                    << 0x20U) 
                                                   | (QData)((IData)(vlSelf->top__DOT__alu_inst__DOT__res_tmp)));
    } else if ((4U & vlSelf->__VdfgTmp_hd0e7cd58__0[5U])) {
        vlSelf->top__DOT__alu_inst__DOT__res_tmp = (QData)((IData)(
                                                                   ((IData)(vlSelf->top__DOT__prs1_data) 
                                                                    >> 
                                                                    (0x1fU 
                                                                     & (vlSelf->__VdfgTmp_hd0e7cd58__0[1U] 
                                                                        >> 0xdU)))));
        vlSelf->top__DOT__alu_inst__DOT__result = (
                                                   ((QData)((IData)(
                                                                    (- (IData)(
                                                                               (1U 
                                                                                & (IData)(
                                                                                (vlSelf->top__DOT__alu_inst__DOT__res_tmp 
                                                                                >> 0x1fU))))))) 
                                                    << 0x20U) 
                                                   | (QData)((IData)(vlSelf->top__DOT__alu_inst__DOT__res_tmp)));
    } else if ((2U & vlSelf->__VdfgTmp_hd0e7cd58__0[5U])) {
        vlSelf->top__DOT__alu_inst__DOT__res_tmp = (QData)((IData)(
                                                                   VL_SHIFTRS_III(32,32,5, (IData)(vlSelf->top__DOT__prs1_data), 
                                                                                (0x1fU 
                                                                                & (vlSelf->__VdfgTmp_hd0e7cd58__0[1U] 
                                                                                >> 0xdU)))));
        vlSelf->top__DOT__alu_inst__DOT__result = (
                                                   ((QData)((IData)(
                                                                    (- (IData)(
                                                                               (1U 
                                                                                & (IData)(
                                                                                (vlSelf->top__DOT__alu_inst__DOT__res_tmp 
                                                                                >> 0x1fU))))))) 
                                                    << 0x20U) 
                                                   | (QData)((IData)(vlSelf->top__DOT__alu_inst__DOT__res_tmp)));
    } else if ((1U & ((IData)((0U != (0x1c000U & vlSelf->__VdfgTmp_hd0e7cd58__0[4U]))) 
                      | (vlSelf->__VdfgTmp_hd0e7cd58__0[5U] 
                         >> 0xbU)))) {
        vlSelf->top__DOT__alu_inst__DOT__result = (vlSelf->top__DOT__prs1_data 
                                                   + 
                                                   (((QData)((IData)(
                                                                     vlSelf->__VdfgTmp_hd0e7cd58__0[3U])) 
                                                     << 0x33U) 
                                                    | (((QData)((IData)(
                                                                        vlSelf->__VdfgTmp_hd0e7cd58__0[2U])) 
                                                        << 0x13U) 
                                                       | ((QData)((IData)(
                                                                          vlSelf->__VdfgTmp_hd0e7cd58__0[1U])) 
                                                          >> 0xdU))));
    } else if ((0x2000U & vlSelf->__VdfgTmp_hd0e7cd58__0[4U])) {
        vlSelf->top__DOT__alu_inst__DOT__result = (vlSelf->top__DOT__prs1_data 
                                                   + vlSelf->top__DOT__prs2_data);
    } else if ((0x1000U & vlSelf->__VdfgTmp_hd0e7cd58__0[4U])) {
        vlSelf->top__DOT__alu_inst__DOT__result = (vlSelf->top__DOT__prs1_data 
                                                   - vlSelf->top__DOT__prs2_data);
    } else if ((0x800U & vlSelf->__VdfgTmp_hd0e7cd58__0[4U])) {
        vlSelf->top__DOT__alu_inst__DOT__result = (vlSelf->top__DOT__prs1_data 
                                                   << 
                                                   (0x3fU 
                                                    & (IData)(vlSelf->top__DOT__prs2_data)));
    } else if ((0x400U & vlSelf->__VdfgTmp_hd0e7cd58__0[4U])) {
        vlSelf->top__DOT__alu_inst__DOT__result = (
                                                   VL_LTS_IQQ(64, vlSelf->top__DOT__prs1_data, vlSelf->top__DOT__prs2_data)
                                                    ? 1ULL
                                                    : 0ULL);
    } else if ((0x200U & vlSelf->__VdfgTmp_hd0e7cd58__0[4U])) {
        vlSelf->top__DOT__alu_inst__DOT__result = (
                                                   (vlSelf->top__DOT__prs1_data 
                                                    < vlSelf->top__DOT__prs2_data)
                                                    ? 1ULL
                                                    : 0ULL);
    } else if ((0x100U & vlSelf->__VdfgTmp_hd0e7cd58__0[4U])) {
        vlSelf->top__DOT__alu_inst__DOT__result = VL_SHIFTRS_QQI(64,64,6, vlSelf->top__DOT__prs1_data, 
                                                                 (0x3fU 
                                                                  & (IData)(vlSelf->top__DOT__prs2_data)));
    } else if ((0x80U & vlSelf->__VdfgTmp_hd0e7cd58__0[4U])) {
        vlSelf->top__DOT__alu_inst__DOT__result = (vlSelf->top__DOT__prs1_data 
                                                   >> 
                                                   (0x3fU 
                                                    & (IData)(vlSelf->top__DOT__prs2_data)));
    } else if ((0x40U & vlSelf->__VdfgTmp_hd0e7cd58__0[4U])) {
        vlSelf->top__DOT__alu_inst__DOT__result = (vlSelf->top__DOT__prs1_data 
                                                   | vlSelf->top__DOT__prs2_data);
    } else if ((0x20U & vlSelf->__VdfgTmp_hd0e7cd58__0[4U])) {
        vlSelf->top__DOT__alu_inst__DOT__result = (vlSelf->top__DOT__prs1_data 
                                                   & vlSelf->top__DOT__prs2_data);
    } else if ((0x10U & vlSelf->__VdfgTmp_hd0e7cd58__0[4U])) {
        vlSelf->top__DOT__alu_inst__DOT__result = (vlSelf->top__DOT__prs1_data 
                                                   ^ vlSelf->top__DOT__prs2_data);
    } else if ((0x400U & vlSelf->__VdfgTmp_hd0e7cd58__0[5U])) {
        vlSelf->top__DOT__alu_inst__DOT__res_tmp = (QData)((IData)(
                                                                   ((IData)(vlSelf->top__DOT__prs1_data) 
                                                                    + (IData)(vlSelf->top__DOT__prs2_data))));
        vlSelf->top__DOT__alu_inst__DOT__result = (
                                                   ((QData)((IData)(
                                                                    (- (IData)(
                                                                               (1U 
                                                                                & (IData)(
                                                                                (vlSelf->top__DOT__alu_inst__DOT__res_tmp 
                                                                                >> 0x1fU))))))) 
                                                    << 0x20U) 
                                                   | (QData)((IData)(vlSelf->top__DOT__alu_inst__DOT__res_tmp)));
    } else if ((0x200U & vlSelf->__VdfgTmp_hd0e7cd58__0[5U])) {
        vlSelf->top__DOT__alu_inst__DOT__res_tmp = (QData)((IData)(
                                                                   ((IData)(vlSelf->top__DOT__prs1_data) 
                                                                    - (IData)(vlSelf->top__DOT__prs2_data))));
        vlSelf->top__DOT__alu_inst__DOT__result = (
                                                   ((QData)((IData)(
                                                                    (- (IData)(
                                                                               (1U 
                                                                                & (IData)(
                                                                                (vlSelf->top__DOT__alu_inst__DOT__res_tmp 
                                                                                >> 0x1fU))))))) 
                                                    << 0x20U) 
                                                   | (QData)((IData)(vlSelf->top__DOT__alu_inst__DOT__res_tmp)));
    } else if ((0x100U & vlSelf->__VdfgTmp_hd0e7cd58__0[5U])) {
        vlSelf->top__DOT__alu_inst__DOT__res_tmp = (QData)((IData)(
                                                                   VL_SHIFTL_III(32,32,6, (IData)(vlSelf->top__DOT__prs1_data), 
                                                                                (0x3fU 
                                                                                & (IData)(vlSelf->top__DOT__prs2_data)))));
        vlSelf->top__DOT__alu_inst__DOT__result = (
                                                   ((QData)((IData)(
                                                                    (- (IData)(
                                                                               (1U 
                                                                                & (IData)(
                                                                                (vlSelf->top__DOT__alu_inst__DOT__res_tmp 
                                                                                >> 0x1fU))))))) 
                                                    << 0x20U) 
                                                   | (QData)((IData)(vlSelf->top__DOT__alu_inst__DOT__res_tmp)));
    } else if ((0x80U & vlSelf->__VdfgTmp_hd0e7cd58__0[5U])) {
        vlSelf->top__DOT__alu_inst__DOT__res_tmp = (QData)((IData)(
                                                                   VL_SHIFTR_III(32,32,6, (IData)(vlSelf->top__DOT__prs1_data), 
                                                                                (0x3fU 
                                                                                & (IData)(vlSelf->top__DOT__prs2_data)))));
        vlSelf->top__DOT__alu_inst__DOT__result = (
                                                   ((QData)((IData)(
                                                                    (- (IData)(
                                                                               (1U 
                                                                                & (IData)(
                                                                                (vlSelf->top__DOT__alu_inst__DOT__res_tmp 
                                                                                >> 0x1fU))))))) 
                                                    << 0x20U) 
                                                   | (QData)((IData)(vlSelf->top__DOT__alu_inst__DOT__res_tmp)));
    } else if ((0x40U & vlSelf->__VdfgTmp_hd0e7cd58__0[5U])) {
        vlSelf->top__DOT__alu_inst__DOT__res_tmp = (QData)((IData)(
                                                                   VL_SHIFTRS_III(32,32,6, (IData)(vlSelf->top__DOT__prs1_data), 
                                                                                (0x3fU 
                                                                                & (IData)(vlSelf->top__DOT__prs2_data)))));
        vlSelf->top__DOT__alu_inst__DOT__result = (
                                                   ((QData)((IData)(
                                                                    (- (IData)(
                                                                               (1U 
                                                                                & (IData)(
                                                                                (vlSelf->top__DOT__alu_inst__DOT__res_tmp 
                                                                                >> 0x1fU))))))) 
                                                    << 0x20U) 
                                                   | (QData)((IData)(vlSelf->top__DOT__alu_inst__DOT__res_tmp)));
    } else if ((8U & vlSelf->__VdfgTmp_hd0e7cd58__0[4U])) {
        vlSelf->top__DOT__alu_inst__DOT__result = (
                                                   (vlSelf->top__DOT__prs1_data 
                                                    == vlSelf->top__DOT__prs2_data)
                                                    ? 1ULL
                                                    : 0ULL);
    } else if ((4U & vlSelf->__VdfgTmp_hd0e7cd58__0[4U])) {
        vlSelf->top__DOT__alu_inst__DOT__result = (
                                                   (vlSelf->top__DOT__prs1_data 
                                                    != vlSelf->top__DOT__prs2_data)
                                                    ? 1ULL
                                                    : 0ULL);
    } else if ((2U & vlSelf->__VdfgTmp_hd0e7cd58__0[4U])) {
        vlSelf->top__DOT__alu_inst__DOT__result = (
                                                   VL_LTS_IQQ(64, vlSelf->top__DOT__prs1_data, vlSelf->top__DOT__prs2_data)
                                                    ? 1ULL
                                                    : 0ULL);
    } else if ((1U & vlSelf->__VdfgTmp_hd0e7cd58__0[4U])) {
        vlSelf->top__DOT__alu_inst__DOT__result = (
                                                   VL_GTES_IQQ(64, vlSelf->top__DOT__prs1_data, vlSelf->top__DOT__prs2_data)
                                                    ? 1ULL
                                                    : 0ULL);
    } else if ((vlSelf->__VdfgTmp_hd0e7cd58__0[3U] 
                >> 0x1fU)) {
        vlSelf->top__DOT__alu_inst__DOT__result = (
                                                   (vlSelf->top__DOT__prs1_data 
                                                    < vlSelf->top__DOT__prs2_data)
                                                    ? 1ULL
                                                    : 0ULL);
    } else if ((0x40000000U & vlSelf->__VdfgTmp_hd0e7cd58__0[3U])) {
        vlSelf->top__DOT__alu_inst__DOT__result = (
                                                   (vlSelf->top__DOT__prs1_data 
                                                    >= vlSelf->top__DOT__prs2_data)
                                                    ? 1ULL
                                                    : 0ULL);
    } else if ((0x20000000U & vlSelf->__VdfgTmp_hd0e7cd58__0[3U])) {
        vlSelf->top__DOT__alu_inst__DOT__result = (vlSelf->top__DOT__prs1_data 
                                                   + 
                                                   (((QData)((IData)(
                                                                     vlSelf->__VdfgTmp_hd0e7cd58__0[3U])) 
                                                     << 0x33U) 
                                                    | (((QData)((IData)(
                                                                        vlSelf->__VdfgTmp_hd0e7cd58__0[2U])) 
                                                        << 0x13U) 
                                                       | ((QData)((IData)(
                                                                          vlSelf->__VdfgTmp_hd0e7cd58__0[1U])) 
                                                          >> 0xdU))));
    } else if ((0x10000000U & vlSelf->__VdfgTmp_hd0e7cd58__0[3U])) {
        vlSelf->top__DOT__alu_inst__DOT__result = (
                                                   (((QData)((IData)(
                                                                     vlSelf->__VdfgTmp_hd0e7cd58__0[8U])) 
                                                     << 0x26U) 
                                                    | (((QData)((IData)(
                                                                        vlSelf->__VdfgTmp_hd0e7cd58__0[7U])) 
                                                        << 6U) 
                                                       | ((QData)((IData)(
                                                                          vlSelf->__VdfgTmp_hd0e7cd58__0[6U])) 
                                                          >> 0x1aU))) 
                                                   + 
                                                   (((QData)((IData)(
                                                                     vlSelf->__VdfgTmp_hd0e7cd58__0[3U])) 
                                                     << 0x33U) 
                                                    | (((QData)((IData)(
                                                                        vlSelf->__VdfgTmp_hd0e7cd58__0[2U])) 
                                                        << 0x13U) 
                                                       | ((QData)((IData)(
                                                                          vlSelf->__VdfgTmp_hd0e7cd58__0[1U])) 
                                                          >> 0xdU))));
    } else if ((0x100000U & vlSelf->__VdfgTmp_hd0e7cd58__0[5U])) {
        vlSelf->top__DOT__alu_inst__DOT__result = VL_MULS_QQQ(64, vlSelf->top__DOT__prs1_data, vlSelf->top__DOT__prs2_data);
    } else if ((0x80000U & vlSelf->__VdfgTmp_hd0e7cd58__0[5U])) {
        VL_EXTENDS_WQ(128,64, __Vtemp_76, vlSelf->top__DOT__prs1_data);
        VL_EXTENDS_WQ(128,64, __Vtemp_77, vlSelf->top__DOT__prs2_data);
        VL_MULS_WWW(128, vlSelf->top__DOT__alu_inst__DOT__res_tmp_128, __Vtemp_76, __Vtemp_77);
        vlSelf->top__DOT__alu_inst__DOT__result = (
                                                   ((QData)((IData)(
                                                                    vlSelf->top__DOT__alu_inst__DOT__res_tmp_128[3U])) 
                                                    << 0x20U) 
                                                   | (QData)((IData)(
                                                                     vlSelf->top__DOT__alu_inst__DOT__res_tmp_128[2U])));
    } else if ((0x40000U & vlSelf->__VdfgTmp_hd0e7cd58__0[5U])) {
        __Vtemp_78[0U] = (IData)(vlSelf->top__DOT__prs1_data);
        __Vtemp_78[1U] = (IData)((vlSelf->top__DOT__prs1_data 
                                  >> 0x20U));
        __Vtemp_78[2U] = 0U;
        __Vtemp_78[3U] = 0U;
        __Vtemp_79[0U] = (IData)(vlSelf->top__DOT__prs2_data);
        __Vtemp_79[1U] = (IData)((vlSelf->top__DOT__prs2_data 
                                  >> 0x20U));
        __Vtemp_79[2U] = 0U;
        __Vtemp_79[3U] = 0U;
        VL_MUL_W(4, vlSelf->top__DOT__alu_inst__DOT__res_tmp_128, __Vtemp_78, __Vtemp_79);
        vlSelf->top__DOT__alu_inst__DOT__result = (
                                                   ((QData)((IData)(
                                                                    vlSelf->top__DOT__alu_inst__DOT__res_tmp_128[3U])) 
                                                    << 0x20U) 
                                                   | (QData)((IData)(
                                                                     vlSelf->top__DOT__alu_inst__DOT__res_tmp_128[2U])));
    } else if ((0x20000U & vlSelf->__VdfgTmp_hd0e7cd58__0[5U])) {
        __Vtemp_80[0U] = (IData)(vlSelf->top__DOT__prs1_data);
        __Vtemp_80[1U] = (IData)((vlSelf->top__DOT__prs1_data 
                                  >> 0x20U));
        __Vtemp_80[2U] = 0U;
        __Vtemp_80[3U] = 0U;
        __Vtemp_81[0U] = (IData)(vlSelf->top__DOT__prs2_data);
        __Vtemp_81[1U] = (IData)((vlSelf->top__DOT__prs2_data 
                                  >> 0x20U));
        __Vtemp_81[2U] = 0U;
        __Vtemp_81[3U] = 0U;
        VL_MUL_W(4, vlSelf->top__DOT__alu_inst__DOT__res_tmp_128, __Vtemp_80, __Vtemp_81);
        vlSelf->top__DOT__alu_inst__DOT__result = (
                                                   ((QData)((IData)(
                                                                    vlSelf->top__DOT__alu_inst__DOT__res_tmp_128[3U])) 
                                                    << 0x20U) 
                                                   | (QData)((IData)(
                                                                     vlSelf->top__DOT__alu_inst__DOT__res_tmp_128[2U])));
    } else if ((0x10000U & vlSelf->__VdfgTmp_hd0e7cd58__0[5U])) {
        vlSelf->top__DOT__alu_inst__DOT__result = VL_DIVS_QQQ(64, vlSelf->top__DOT__prs1_data, vlSelf->top__DOT__prs2_data);
    } else if ((0x8000U & vlSelf->__VdfgTmp_hd0e7cd58__0[5U])) {
        vlSelf->top__DOT__alu_inst__DOT__result = VL_DIV_QQQ(64, vlSelf->top__DOT__prs1_data, vlSelf->top__DOT__prs2_data);
    } else if ((0x4000U & vlSelf->__VdfgTmp_hd0e7cd58__0[5U])) {
        vlSelf->top__DOT__alu_inst__DOT__result = VL_MODDIVS_QQQ(64, vlSelf->top__DOT__prs1_data, vlSelf->top__DOT__prs2_data);
    } else if ((0x2000U & vlSelf->__VdfgTmp_hd0e7cd58__0[5U])) {
        vlSelf->top__DOT__alu_inst__DOT__result = VL_MODDIV_QQQ(64, vlSelf->top__DOT__prs1_data, vlSelf->top__DOT__prs2_data);
    } else if ((0x2000000U & vlSelf->__VdfgTmp_hd0e7cd58__0[5U])) {
        vlSelf->top__DOT__alu_inst__DOT__res_tmp_32 
            = VL_MULS_III(32, (IData)(vlSelf->top__DOT__prs1_data), (IData)(vlSelf->top__DOT__prs2_data));
        vlSelf->top__DOT__alu_inst__DOT__result = (
                                                   ((QData)((IData)(
                                                                    (- (IData)(
                                                                               (vlSelf->top__DOT__alu_inst__DOT__res_tmp_32 
                                                                                >> 0x1fU))))) 
                                                    << 0x20U) 
                                                   | (QData)((IData)(vlSelf->top__DOT__alu_inst__DOT__res_tmp_32)));
    } else if ((0x1000000U & vlSelf->__VdfgTmp_hd0e7cd58__0[5U])) {
        vlSelf->top__DOT__alu_inst__DOT__res_tmp_32 
            = VL_DIVS_III(32, (IData)(vlSelf->top__DOT__prs1_data), (IData)(vlSelf->top__DOT__prs2_data));
        vlSelf->top__DOT__alu_inst__DOT__result = (
                                                   ((QData)((IData)(
                                                                    (- (IData)(
                                                                               (vlSelf->top__DOT__alu_inst__DOT__res_tmp_32 
                                                                                >> 0x1fU))))) 
                                                    << 0x20U) 
                                                   | (QData)((IData)(vlSelf->top__DOT__alu_inst__DOT__res_tmp_32)));
    } else if ((0x400000U & vlSelf->__VdfgTmp_hd0e7cd58__0[5U])) {
        vlSelf->top__DOT__alu_inst__DOT__res_tmp_32 
            = VL_MODDIVS_III(32, (IData)(vlSelf->top__DOT__prs1_data), (IData)(vlSelf->top__DOT__prs2_data));
        vlSelf->top__DOT__alu_inst__DOT__result = (
                                                   ((QData)((IData)(
                                                                    (- (IData)(
                                                                               (vlSelf->top__DOT__alu_inst__DOT__res_tmp_32 
                                                                                >> 0x1fU))))) 
                                                    << 0x20U) 
                                                   | (QData)((IData)(vlSelf->top__DOT__alu_inst__DOT__res_tmp_32)));
    } else if ((0x800000U & vlSelf->__VdfgTmp_hd0e7cd58__0[5U])) {
        vlSelf->top__DOT__alu_inst__DOT__res_tmp_32 
            = VL_DIV_III(32, (IData)(vlSelf->top__DOT__prs1_data), (IData)(vlSelf->top__DOT__prs2_data));
        vlSelf->top__DOT__alu_inst__DOT__result = (
                                                   ((QData)((IData)(
                                                                    (- (IData)(
                                                                               (vlSelf->top__DOT__alu_inst__DOT__res_tmp_32 
                                                                                >> 0x1fU))))) 
                                                    << 0x20U) 
                                                   | (QData)((IData)(vlSelf->top__DOT__alu_inst__DOT__res_tmp_32)));
    } else if ((0x200000U & vlSelf->__VdfgTmp_hd0e7cd58__0[5U])) {
        vlSelf->top__DOT__alu_inst__DOT__res_tmp_32 
            = VL_MODDIV_III(32, (IData)(vlSelf->top__DOT__prs1_data), (IData)(vlSelf->top__DOT__prs2_data));
        vlSelf->top__DOT__alu_inst__DOT__result = (
                                                   ((QData)((IData)(
                                                                    (- (IData)(
                                                                               (vlSelf->top__DOT__alu_inst__DOT__res_tmp_32 
                                                                                >> 0x1fU))))) 
                                                    << 0x20U) 
                                                   | (QData)((IData)(vlSelf->top__DOT__alu_inst__DOT__res_tmp_32)));
    }
    vlSelf->top__DOT__rs_inst__DOT__wakeup_valid = vlSelf->top__DOT____Vcellinp__prf_inst__wb_en;
    vlSelf->top__DOT__prf_inst__DOT__wb_en = vlSelf->top__DOT____Vcellinp__prf_inst__wb_en;
    vlSelf->top__DOT__busy_table_inst__DOT__wb_valid 
        = vlSelf->top__DOT____Vcellinp__prf_inst__wb_en;
    vlSelf->top__DOT__pc_inst__DOT__pc_en = vlSelf->top__DOT__rename_inst__DOT__rename_ready;
    vlSelf->top__DOT__if_id_reg_inst__DOT__enable = vlSelf->top__DOT__rename_inst__DOT__rename_ready;
    vlSelf->top__DOT__busy_table_inst__DOT__rename_valid 
        = vlSelf->top__DOT__rename_inst__DOT__rename_ready;
    vlSelf->top__DOT__rename_rdy = vlSelf->top__DOT__rename_inst__DOT__rename_ready;
    vlSelf->top__DOT__rename_inst__DOT__rename_fire 
        = ((IData)(vlSelf->top__DOT__if_id_reg_inst__DOT__if_id_inst_valid) 
           & (IData)(vlSelf->top__DOT__rename_inst__DOT__rename_ready));
    vlSelf->top__DOT__alu_res = vlSelf->top__DOT__alu_inst__DOT__result;
    vlSelf->top__DOT__rename_inst__DOT__rename_out[0U] 
        = ((0x1fffffffU & vlSelf->top__DOT__rename_inst__DOT__rename_out[0U]) 
           | (vlSelf->top__DOT__decoder_inst__DOT__uop[0U] 
              << 0x1dU));
    vlSelf->top__DOT__rename_inst__DOT__rename_out[1U] 
        = ((vlSelf->top__DOT__decoder_inst__DOT__uop[0U] 
            >> 3U) | (vlSelf->top__DOT__decoder_inst__DOT__uop[1U] 
                      << 0x1dU));
    vlSelf->top__DOT__rename_inst__DOT__rename_out[2U] 
        = ((vlSelf->top__DOT__decoder_inst__DOT__uop[1U] 
            >> 3U) | (vlSelf->top__DOT__decoder_inst__DOT__uop[2U] 
                      << 0x1dU));
    vlSelf->top__DOT__rename_inst__DOT__rename_out[3U] 
        = (((0x1c000000U & ((IData)(vlSelf->top__DOT__decoder_inst__DOT__rv64_inst) 
                            << 0x1aU)) | (vlSelf->top__DOT__decoder_inst__DOT__uop[2U] 
                                          >> 3U)) | 
           (0xe0000000U & ((IData)(vlSelf->top__DOT__decoder_inst__DOT__rv64_inst) 
                           << 0x1aU)));
    vlSelf->top__DOT__rename_inst__DOT__rename_out[4U] 
        = ((((IData)(vlSelf->top__DOT__decoder_inst__DOT__rv64_inst) 
             >> 6U) | (0x1c000000U & ((IData)((vlSelf->top__DOT__decoder_inst__DOT__rv64_inst 
                                               >> 0x20U)) 
                                      << 0x1aU))) | 
           (0xe0000000U & ((IData)((vlSelf->top__DOT__decoder_inst__DOT__rv64_inst 
                                    >> 0x20U)) << 0x1aU)));
    vlSelf->top__DOT__rename_inst__DOT__rename_out[5U] 
        = (((0x1f000000U & (vlSelf->top__DOT__if_id_reg_inst__DOT__if_id_inst 
                            << 0x18U)) | ((IData)((vlSelf->top__DOT__decoder_inst__DOT__rv64_inst 
                                                   >> 0x20U)) 
                                          >> 6U)) | 
           (0xe0000000U & (vlSelf->top__DOT__if_id_reg_inst__DOT__if_id_inst 
                           << 0x18U)));
    vlSelf->top__DOT__rename_inst__DOT__rename_out[6U] 
        = (((vlSelf->top__DOT__if_id_reg_inst__DOT__if_id_inst 
             >> 8U) | (0x1f000000U & ((IData)(vlSelf->top__DOT__if_id_reg_inst__DOT__if_id_pc) 
                                      << 0x18U))) | 
           (0xe0000000U & ((IData)(vlSelf->top__DOT__if_id_reg_inst__DOT__if_id_pc) 
                           << 0x18U)));
    vlSelf->top__DOT__rename_inst__DOT__rename_out[7U] 
        = ((((IData)(vlSelf->top__DOT__if_id_reg_inst__DOT__if_id_pc) 
             >> 8U) | (0x1f000000U & ((IData)((vlSelf->top__DOT__if_id_reg_inst__DOT__if_id_pc 
                                               >> 0x20U)) 
                                      << 0x18U))) | 
           (0xe0000000U & ((IData)((vlSelf->top__DOT__if_id_reg_inst__DOT__if_id_pc 
                                    >> 0x20U)) << 0x18U)));
    vlSelf->top__DOT__rename_inst__DOT__rename_out[8U] 
        = (0x1ffffffU & ((0x1f000000U & ((IData)(vlSelf->top__DOT__rename_inst__DOT__rename_fire) 
                                         << 0x18U)) 
                         | ((IData)((vlSelf->top__DOT__if_id_reg_inst__DOT__if_id_pc 
                                     >> 0x20U)) >> 8U)));
    vlSelf->top__DOT__rename_inst__DOT__rename_en = 
        ((IData)(vlSelf->top__DOT__rename_inst__DOT__rename_fire) 
         & (IData)(vlSelf->top__DOT__rename_inst__DOT__need_pdst));
    vlSelf->top__DOT__prf_inst__DOT__wb_data = vlSelf->top__DOT__alu_res;
    vlSelf->top__DOT__rob_inst__DOT__complete_data 
        = vlSelf->top__DOT__alu_res;
    vlSelf->top__DOT__rename_inst__DOT__rat_inst__DOT__rename_en 
        = vlSelf->top__DOT__rename_inst__DOT__rename_en;
    vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_en 
        = vlSelf->top__DOT__rename_inst__DOT__rename_en;
    vlSelf->top__DOT__rename_inst__DOT__rename_out[0U] 
        = ((0xfe000000U & vlSelf->top__DOT__rename_inst__DOT__rename_out[0U]) 
           | (((IData)(vlSelf->top__DOT__rename_inst__DOT__rat_inst__DOT__prs1) 
               << 0x13U) | (((IData)(vlSelf->top__DOT__rename_inst__DOT__rat_inst__DOT__prs2) 
                             << 0xdU) | (((IData)(vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_pdst) 
                                          << 7U) | 
                                         (((IData)(vlSelf->top__DOT__rename_inst__DOT__rat_inst__DOT__old_pdst) 
                                           << 1U) | (IData)(vlSelf->top__DOT__rename_inst__DOT__rename_en))))));
    vlSelf->top__DOT__busy_table_inst__DOT__prs1 = 
        (0x3fU & (((0U == 0x13U) ? 0U : (vlSelf->top__DOT__rename_inst__DOT__rename_out[
                                         (((IData)(5U) 
                                           + (IData)(0x13U)) 
                                          >> 5U)] << 
                                         ((IData)(0x20U) 
                                          - (IData)(0x13U)))) 
                  | (vlSelf->top__DOT__rename_inst__DOT__rename_out[0U] 
                     >> 0x13U)));
    vlSelf->top__DOT__busy_table_inst__DOT__prs2 = 
        (0x3fU & (((0U == 0xdU) ? 0U : (vlSelf->top__DOT__rename_inst__DOT__rename_out[
                                        (((IData)(5U) 
                                          + (IData)(0xdU)) 
                                         >> 5U)] << 
                                        ((IData)(0x20U) 
                                         - (IData)(0xdU)))) 
                  | (vlSelf->top__DOT__rename_inst__DOT__rename_out[0U] 
                     >> 0xdU)));
    vlSelf->top__DOT__rob_inst__DOT__alloc_valid = 
        (1U & (vlSelf->top__DOT__rename_inst__DOT__rename_out[8U] 
               >> 0x18U));
    vlSelf->top__DOT____Vcellinp__rs_inst__rename_valid 
        = ((IData)(vlSelf->top__DOT__rename_inst__DOT__rename_ready) 
           & (vlSelf->top__DOT__rename_inst__DOT__rename_out[8U] 
              >> 0x18U));
    vlSelf->top__DOT__renamed_uops[0U] = vlSelf->top__DOT__rename_inst__DOT__rename_out[0U];
    vlSelf->top__DOT__renamed_uops[1U] = vlSelf->top__DOT__rename_inst__DOT__rename_out[1U];
    vlSelf->top__DOT__renamed_uops[2U] = vlSelf->top__DOT__rename_inst__DOT__rename_out[2U];
    vlSelf->top__DOT__renamed_uops[3U] = vlSelf->top__DOT__rename_inst__DOT__rename_out[3U];
    vlSelf->top__DOT__renamed_uops[4U] = vlSelf->top__DOT__rename_inst__DOT__rename_out[4U];
    vlSelf->top__DOT__renamed_uops[5U] = vlSelf->top__DOT__rename_inst__DOT__rename_out[5U];
    vlSelf->top__DOT__renamed_uops[6U] = vlSelf->top__DOT__rename_inst__DOT__rename_out[6U];
    vlSelf->top__DOT__renamed_uops[7U] = vlSelf->top__DOT__rename_inst__DOT__rename_out[7U];
    vlSelf->top__DOT__renamed_uops[8U] = vlSelf->top__DOT__rename_inst__DOT__rename_out[8U];
    vlSelf->top__DOT__rs_prs1_ready = (1U & ((~ (IData)(
                                                        (vlSelf->top__DOT__busy_table_inst__DOT__busy_bitmap 
                                                         >> 
                                                         (0x3fU 
                                                          & (vlSelf->top__DOT__rename_inst__DOT__rename_out[0U] 
                                                             >> 0x13U))))) 
                                             | ((IData)(vlSelf->top__DOT____Vcellinp__prf_inst__wb_en) 
                                                & ((0x3fU 
                                                    & (vlSelf->__VdfgTmp_hd0e7cd58__0[0U] 
                                                       >> 9U)) 
                                                   == 
                                                   (0x3fU 
                                                    & (vlSelf->top__DOT__rename_inst__DOT__rename_out[0U] 
                                                       >> 0x13U))))));
    vlSelf->top__DOT__rs_prs2_ready = (1U & ((~ (IData)(
                                                        (vlSelf->top__DOT__busy_table_inst__DOT__busy_bitmap 
                                                         >> 
                                                         (0x3fU 
                                                          & (vlSelf->top__DOT__rename_inst__DOT__rename_out[0U] 
                                                             >> 0xdU))))) 
                                             | ((IData)(vlSelf->top__DOT____Vcellinp__prf_inst__wb_en) 
                                                & ((0x3fU 
                                                    & (vlSelf->__VdfgTmp_hd0e7cd58__0[0U] 
                                                       >> 9U)) 
                                                   == 
                                                   (0x3fU 
                                                    & (vlSelf->top__DOT__rename_inst__DOT__rename_out[0U] 
                                                       >> 0xdU))))));
    vlSelf->top__DOT__rs_inst__DOT__rename_valid = vlSelf->top__DOT____Vcellinp__rs_inst__rename_valid;
    vlSelf->top__DOT__busy_table_inst__DOT__rename_uop[0U] 
        = vlSelf->top__DOT__renamed_uops[0U];
    vlSelf->top__DOT__busy_table_inst__DOT__rename_uop[1U] 
        = vlSelf->top__DOT__renamed_uops[1U];
    vlSelf->top__DOT__busy_table_inst__DOT__rename_uop[2U] 
        = vlSelf->top__DOT__renamed_uops[2U];
    vlSelf->top__DOT__busy_table_inst__DOT__rename_uop[3U] 
        = vlSelf->top__DOT__renamed_uops[3U];
    vlSelf->top__DOT__busy_table_inst__DOT__rename_uop[4U] 
        = vlSelf->top__DOT__renamed_uops[4U];
    vlSelf->top__DOT__busy_table_inst__DOT__rename_uop[5U] 
        = vlSelf->top__DOT__renamed_uops[5U];
    vlSelf->top__DOT__busy_table_inst__DOT__rename_uop[6U] 
        = vlSelf->top__DOT__renamed_uops[6U];
    vlSelf->top__DOT__busy_table_inst__DOT__rename_uop[7U] 
        = vlSelf->top__DOT__renamed_uops[7U];
    vlSelf->top__DOT__busy_table_inst__DOT__rename_uop[8U] 
        = vlSelf->top__DOT__renamed_uops[8U];
    vlSelf->top__DOT__rs_inst__DOT__renamed_uop[0U] 
        = vlSelf->top__DOT__renamed_uops[0U];
    vlSelf->top__DOT__rs_inst__DOT__renamed_uop[1U] 
        = vlSelf->top__DOT__renamed_uops[1U];
    vlSelf->top__DOT__rs_inst__DOT__renamed_uop[2U] 
        = vlSelf->top__DOT__renamed_uops[2U];
    vlSelf->top__DOT__rs_inst__DOT__renamed_uop[3U] 
        = vlSelf->top__DOT__renamed_uops[3U];
    vlSelf->top__DOT__rs_inst__DOT__renamed_uop[4U] 
        = vlSelf->top__DOT__renamed_uops[4U];
    vlSelf->top__DOT__rs_inst__DOT__renamed_uop[5U] 
        = vlSelf->top__DOT__renamed_uops[5U];
    vlSelf->top__DOT__rs_inst__DOT__renamed_uop[6U] 
        = vlSelf->top__DOT__renamed_uops[6U];
    vlSelf->top__DOT__rs_inst__DOT__renamed_uop[7U] 
        = vlSelf->top__DOT__renamed_uops[7U];
    vlSelf->top__DOT__rs_inst__DOT__renamed_uop[8U] 
        = vlSelf->top__DOT__renamed_uops[8U];
    vlSelf->top__DOT__rob_inst__DOT__alloc_uop[0U] 
        = vlSelf->top__DOT__renamed_uops[0U];
    vlSelf->top__DOT__rob_inst__DOT__alloc_uop[1U] 
        = vlSelf->top__DOT__renamed_uops[1U];
    vlSelf->top__DOT__rob_inst__DOT__alloc_uop[2U] 
        = vlSelf->top__DOT__renamed_uops[2U];
    vlSelf->top__DOT__rob_inst__DOT__alloc_uop[3U] 
        = vlSelf->top__DOT__renamed_uops[3U];
    vlSelf->top__DOT__rob_inst__DOT__alloc_uop[4U] 
        = vlSelf->top__DOT__renamed_uops[4U];
    vlSelf->top__DOT__rob_inst__DOT__alloc_uop[5U] 
        = vlSelf->top__DOT__renamed_uops[5U];
    vlSelf->top__DOT__rob_inst__DOT__alloc_uop[6U] 
        = vlSelf->top__DOT__renamed_uops[6U];
    vlSelf->top__DOT__rob_inst__DOT__alloc_uop[7U] 
        = vlSelf->top__DOT__renamed_uops[7U];
    vlSelf->top__DOT__rob_inst__DOT__alloc_uop[8U] 
        = vlSelf->top__DOT__renamed_uops[8U];
    vlSelf->top__DOT__rs_inst__DOT__prs1_ready = vlSelf->top__DOT__rs_prs1_ready;
    vlSelf->top__DOT__busy_table_inst__DOT__prs1_ready 
        = vlSelf->top__DOT__rs_prs1_ready;
    vlSelf->top__DOT__rs_inst__DOT__prs2_ready = vlSelf->top__DOT__rs_prs2_ready;
    vlSelf->top__DOT__busy_table_inst__DOT__prs2_ready 
        = vlSelf->top__DOT__rs_prs2_ready;
}

void Vtop___024root___eval_ico(Vtop___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_ico\n"); );
    // Body
    if ((1ULL & vlSelf->__VicoTriggered.word(0U))) {
        Vtop___024root___ico_sequent__TOP__0(vlSelf);
    }
}

void Vtop___024root___eval_triggers__ico(Vtop___024root* vlSelf);

bool Vtop___024root___eval_phase__ico(Vtop___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_phase__ico\n"); );
    // Init
    CData/*0:0*/ __VicoExecute;
    // Body
    Vtop___024root___eval_triggers__ico(vlSelf);
    __VicoExecute = vlSelf->__VicoTriggered.any();
    if (__VicoExecute) {
        Vtop___024root___eval_ico(vlSelf);
    }
    return (__VicoExecute);
}

void Vtop___024root___eval_act(Vtop___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_act\n"); );
}

VL_INLINE_OPT void Vtop___024root___nba_sequent__TOP__0(Vtop___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___nba_sequent__TOP__0\n"); );
    // Init
    CData/*4:0*/ __Vdlyvdim0__top__DOT__rename_inst__DOT__rat_inst__DOT__rat_table__v0;
    __Vdlyvdim0__top__DOT__rename_inst__DOT__rat_inst__DOT__rat_table__v0 = 0;
    IData/*31:0*/ __Vilp;
    CData/*5:0*/ __Vdlyvval__top__DOT__rename_inst__DOT__rat_inst__DOT__rat_table__v0;
    __Vdlyvval__top__DOT__rename_inst__DOT__rat_inst__DOT__rat_table__v0 = 0;
    CData/*0:0*/ __Vdlyvset__top__DOT__rename_inst__DOT__rat_inst__DOT__rat_table__v0;
    __Vdlyvset__top__DOT__rename_inst__DOT__rat_inst__DOT__rat_table__v0 = 0;
    CData/*0:0*/ __Vdlyvset__top__DOT__rename_inst__DOT__rat_inst__DOT__rat_table__v1;
    __Vdlyvset__top__DOT__rename_inst__DOT__rat_inst__DOT__rat_table__v1 = 0;
    CData/*2:0*/ __Vdlyvdim0__top__DOT__rs_inst__DOT__rs_entries__v0;
    __Vdlyvdim0__top__DOT__rs_inst__DOT__rs_entries__v0 = 0;
    IData/*31:0*/ __Vdlyvlsb__top__DOT__rs_inst__DOT__rs_entries__v0;
    __Vdlyvlsb__top__DOT__rs_inst__DOT__rs_entries__v0 = 0;
    CData/*0:0*/ __Vdlyvset__top__DOT__rs_inst__DOT__rs_entries__v0;
    __Vdlyvset__top__DOT__rs_inst__DOT__rs_entries__v0 = 0;
    CData/*2:0*/ __Vdlyvdim0__top__DOT__rs_inst__DOT__rs_entries__v1;
    __Vdlyvdim0__top__DOT__rs_inst__DOT__rs_entries__v1 = 0;
    IData/*31:0*/ __Vdlyvlsb__top__DOT__rs_inst__DOT__rs_entries__v1;
    __Vdlyvlsb__top__DOT__rs_inst__DOT__rs_entries__v1 = 0;
    VlWide<9>/*280:0*/ __Vdlyvval__top__DOT__rs_inst__DOT__rs_entries__v1;
    VL_ZERO_W(281, __Vdlyvval__top__DOT__rs_inst__DOT__rs_entries__v1);
    CData/*2:0*/ __Vdlyvdim0__top__DOT__rs_inst__DOT__rs_entries__v2;
    __Vdlyvdim0__top__DOT__rs_inst__DOT__rs_entries__v2 = 0;
    IData/*31:0*/ __Vdlyvlsb__top__DOT__rs_inst__DOT__rs_entries__v2;
    __Vdlyvlsb__top__DOT__rs_inst__DOT__rs_entries__v2 = 0;
    CData/*0:0*/ __Vdlyvval__top__DOT__rs_inst__DOT__rs_entries__v2;
    __Vdlyvval__top__DOT__rs_inst__DOT__rs_entries__v2 = 0;
    CData/*2:0*/ __Vdlyvdim0__top__DOT__rs_inst__DOT__rs_entries__v3;
    __Vdlyvdim0__top__DOT__rs_inst__DOT__rs_entries__v3 = 0;
    IData/*31:0*/ __Vdlyvlsb__top__DOT__rs_inst__DOT__rs_entries__v3;
    __Vdlyvlsb__top__DOT__rs_inst__DOT__rs_entries__v3 = 0;
    CData/*0:0*/ __Vdlyvval__top__DOT__rs_inst__DOT__rs_entries__v3;
    __Vdlyvval__top__DOT__rs_inst__DOT__rs_entries__v3 = 0;
    CData/*2:0*/ __Vdlyvdim0__top__DOT__rs_inst__DOT__rs_entries__v4;
    __Vdlyvdim0__top__DOT__rs_inst__DOT__rs_entries__v4 = 0;
    IData/*31:0*/ __Vdlyvlsb__top__DOT__rs_inst__DOT__rs_entries__v4;
    __Vdlyvlsb__top__DOT__rs_inst__DOT__rs_entries__v4 = 0;
    CData/*3:0*/ __Vdlyvval__top__DOT__rs_inst__DOT__rs_entries__v4;
    __Vdlyvval__top__DOT__rs_inst__DOT__rs_entries__v4 = 0;
    CData/*2:0*/ __Vdlyvdim0__top__DOT__rs_inst__DOT__rs_entries__v5;
    __Vdlyvdim0__top__DOT__rs_inst__DOT__rs_entries__v5 = 0;
    IData/*31:0*/ __Vdlyvlsb__top__DOT__rs_inst__DOT__rs_entries__v5;
    __Vdlyvlsb__top__DOT__rs_inst__DOT__rs_entries__v5 = 0;
    CData/*0:0*/ __Vdlyvset__top__DOT__rs_inst__DOT__rs_entries__v5;
    __Vdlyvset__top__DOT__rs_inst__DOT__rs_entries__v5 = 0;
    IData/*31:0*/ __Vdlyvlsb__top__DOT__rs_inst__DOT__rs_entries__v6;
    __Vdlyvlsb__top__DOT__rs_inst__DOT__rs_entries__v6 = 0;
    CData/*0:0*/ __Vdlyvval__top__DOT__rs_inst__DOT__rs_entries__v6;
    __Vdlyvval__top__DOT__rs_inst__DOT__rs_entries__v6 = 0;
    CData/*0:0*/ __Vdlyvset__top__DOT__rs_inst__DOT__rs_entries__v6;
    __Vdlyvset__top__DOT__rs_inst__DOT__rs_entries__v6 = 0;
    IData/*31:0*/ __Vdlyvlsb__top__DOT__rs_inst__DOT__rs_entries__v7;
    __Vdlyvlsb__top__DOT__rs_inst__DOT__rs_entries__v7 = 0;
    CData/*0:0*/ __Vdlyvval__top__DOT__rs_inst__DOT__rs_entries__v7;
    __Vdlyvval__top__DOT__rs_inst__DOT__rs_entries__v7 = 0;
    CData/*0:0*/ __Vdlyvset__top__DOT__rs_inst__DOT__rs_entries__v7;
    __Vdlyvset__top__DOT__rs_inst__DOT__rs_entries__v7 = 0;
    IData/*31:0*/ __Vdlyvlsb__top__DOT__rs_inst__DOT__rs_entries__v8;
    __Vdlyvlsb__top__DOT__rs_inst__DOT__rs_entries__v8 = 0;
    CData/*0:0*/ __Vdlyvval__top__DOT__rs_inst__DOT__rs_entries__v8;
    __Vdlyvval__top__DOT__rs_inst__DOT__rs_entries__v8 = 0;
    CData/*0:0*/ __Vdlyvset__top__DOT__rs_inst__DOT__rs_entries__v8;
    __Vdlyvset__top__DOT__rs_inst__DOT__rs_entries__v8 = 0;
    IData/*31:0*/ __Vdlyvlsb__top__DOT__rs_inst__DOT__rs_entries__v9;
    __Vdlyvlsb__top__DOT__rs_inst__DOT__rs_entries__v9 = 0;
    CData/*0:0*/ __Vdlyvval__top__DOT__rs_inst__DOT__rs_entries__v9;
    __Vdlyvval__top__DOT__rs_inst__DOT__rs_entries__v9 = 0;
    CData/*0:0*/ __Vdlyvset__top__DOT__rs_inst__DOT__rs_entries__v9;
    __Vdlyvset__top__DOT__rs_inst__DOT__rs_entries__v9 = 0;
    IData/*31:0*/ __Vdlyvlsb__top__DOT__rs_inst__DOT__rs_entries__v10;
    __Vdlyvlsb__top__DOT__rs_inst__DOT__rs_entries__v10 = 0;
    CData/*0:0*/ __Vdlyvval__top__DOT__rs_inst__DOT__rs_entries__v10;
    __Vdlyvval__top__DOT__rs_inst__DOT__rs_entries__v10 = 0;
    CData/*0:0*/ __Vdlyvset__top__DOT__rs_inst__DOT__rs_entries__v10;
    __Vdlyvset__top__DOT__rs_inst__DOT__rs_entries__v10 = 0;
    IData/*31:0*/ __Vdlyvlsb__top__DOT__rs_inst__DOT__rs_entries__v11;
    __Vdlyvlsb__top__DOT__rs_inst__DOT__rs_entries__v11 = 0;
    CData/*0:0*/ __Vdlyvval__top__DOT__rs_inst__DOT__rs_entries__v11;
    __Vdlyvval__top__DOT__rs_inst__DOT__rs_entries__v11 = 0;
    CData/*0:0*/ __Vdlyvset__top__DOT__rs_inst__DOT__rs_entries__v11;
    __Vdlyvset__top__DOT__rs_inst__DOT__rs_entries__v11 = 0;
    IData/*31:0*/ __Vdlyvlsb__top__DOT__rs_inst__DOT__rs_entries__v12;
    __Vdlyvlsb__top__DOT__rs_inst__DOT__rs_entries__v12 = 0;
    CData/*0:0*/ __Vdlyvval__top__DOT__rs_inst__DOT__rs_entries__v12;
    __Vdlyvval__top__DOT__rs_inst__DOT__rs_entries__v12 = 0;
    CData/*0:0*/ __Vdlyvset__top__DOT__rs_inst__DOT__rs_entries__v12;
    __Vdlyvset__top__DOT__rs_inst__DOT__rs_entries__v12 = 0;
    IData/*31:0*/ __Vdlyvlsb__top__DOT__rs_inst__DOT__rs_entries__v13;
    __Vdlyvlsb__top__DOT__rs_inst__DOT__rs_entries__v13 = 0;
    CData/*0:0*/ __Vdlyvval__top__DOT__rs_inst__DOT__rs_entries__v13;
    __Vdlyvval__top__DOT__rs_inst__DOT__rs_entries__v13 = 0;
    CData/*0:0*/ __Vdlyvset__top__DOT__rs_inst__DOT__rs_entries__v13;
    __Vdlyvset__top__DOT__rs_inst__DOT__rs_entries__v13 = 0;
    IData/*31:0*/ __Vdlyvlsb__top__DOT__rs_inst__DOT__rs_entries__v14;
    __Vdlyvlsb__top__DOT__rs_inst__DOT__rs_entries__v14 = 0;
    CData/*0:0*/ __Vdlyvval__top__DOT__rs_inst__DOT__rs_entries__v14;
    __Vdlyvval__top__DOT__rs_inst__DOT__rs_entries__v14 = 0;
    CData/*0:0*/ __Vdlyvset__top__DOT__rs_inst__DOT__rs_entries__v14;
    __Vdlyvset__top__DOT__rs_inst__DOT__rs_entries__v14 = 0;
    IData/*31:0*/ __Vdlyvlsb__top__DOT__rs_inst__DOT__rs_entries__v15;
    __Vdlyvlsb__top__DOT__rs_inst__DOT__rs_entries__v15 = 0;
    CData/*0:0*/ __Vdlyvval__top__DOT__rs_inst__DOT__rs_entries__v15;
    __Vdlyvval__top__DOT__rs_inst__DOT__rs_entries__v15 = 0;
    CData/*0:0*/ __Vdlyvset__top__DOT__rs_inst__DOT__rs_entries__v15;
    __Vdlyvset__top__DOT__rs_inst__DOT__rs_entries__v15 = 0;
    IData/*31:0*/ __Vdlyvlsb__top__DOT__rs_inst__DOT__rs_entries__v16;
    __Vdlyvlsb__top__DOT__rs_inst__DOT__rs_entries__v16 = 0;
    CData/*0:0*/ __Vdlyvval__top__DOT__rs_inst__DOT__rs_entries__v16;
    __Vdlyvval__top__DOT__rs_inst__DOT__rs_entries__v16 = 0;
    CData/*0:0*/ __Vdlyvset__top__DOT__rs_inst__DOT__rs_entries__v16;
    __Vdlyvset__top__DOT__rs_inst__DOT__rs_entries__v16 = 0;
    IData/*31:0*/ __Vdlyvlsb__top__DOT__rs_inst__DOT__rs_entries__v17;
    __Vdlyvlsb__top__DOT__rs_inst__DOT__rs_entries__v17 = 0;
    CData/*0:0*/ __Vdlyvval__top__DOT__rs_inst__DOT__rs_entries__v17;
    __Vdlyvval__top__DOT__rs_inst__DOT__rs_entries__v17 = 0;
    CData/*0:0*/ __Vdlyvset__top__DOT__rs_inst__DOT__rs_entries__v17;
    __Vdlyvset__top__DOT__rs_inst__DOT__rs_entries__v17 = 0;
    IData/*31:0*/ __Vdlyvlsb__top__DOT__rs_inst__DOT__rs_entries__v18;
    __Vdlyvlsb__top__DOT__rs_inst__DOT__rs_entries__v18 = 0;
    CData/*0:0*/ __Vdlyvval__top__DOT__rs_inst__DOT__rs_entries__v18;
    __Vdlyvval__top__DOT__rs_inst__DOT__rs_entries__v18 = 0;
    CData/*0:0*/ __Vdlyvset__top__DOT__rs_inst__DOT__rs_entries__v18;
    __Vdlyvset__top__DOT__rs_inst__DOT__rs_entries__v18 = 0;
    IData/*31:0*/ __Vdlyvlsb__top__DOT__rs_inst__DOT__rs_entries__v19;
    __Vdlyvlsb__top__DOT__rs_inst__DOT__rs_entries__v19 = 0;
    CData/*0:0*/ __Vdlyvval__top__DOT__rs_inst__DOT__rs_entries__v19;
    __Vdlyvval__top__DOT__rs_inst__DOT__rs_entries__v19 = 0;
    CData/*0:0*/ __Vdlyvset__top__DOT__rs_inst__DOT__rs_entries__v19;
    __Vdlyvset__top__DOT__rs_inst__DOT__rs_entries__v19 = 0;
    IData/*31:0*/ __Vdlyvlsb__top__DOT__rs_inst__DOT__rs_entries__v20;
    __Vdlyvlsb__top__DOT__rs_inst__DOT__rs_entries__v20 = 0;
    CData/*0:0*/ __Vdlyvval__top__DOT__rs_inst__DOT__rs_entries__v20;
    __Vdlyvval__top__DOT__rs_inst__DOT__rs_entries__v20 = 0;
    CData/*0:0*/ __Vdlyvset__top__DOT__rs_inst__DOT__rs_entries__v20;
    __Vdlyvset__top__DOT__rs_inst__DOT__rs_entries__v20 = 0;
    IData/*31:0*/ __Vdlyvlsb__top__DOT__rs_inst__DOT__rs_entries__v21;
    __Vdlyvlsb__top__DOT__rs_inst__DOT__rs_entries__v21 = 0;
    CData/*0:0*/ __Vdlyvval__top__DOT__rs_inst__DOT__rs_entries__v21;
    __Vdlyvval__top__DOT__rs_inst__DOT__rs_entries__v21 = 0;
    CData/*0:0*/ __Vdlyvset__top__DOT__rs_inst__DOT__rs_entries__v21;
    __Vdlyvset__top__DOT__rs_inst__DOT__rs_entries__v21 = 0;
    IData/*31:0*/ __Vdlyvlsb__top__DOT__rs_inst__DOT__rs_entries__v22;
    __Vdlyvlsb__top__DOT__rs_inst__DOT__rs_entries__v22 = 0;
    CData/*0:0*/ __Vdlyvset__top__DOT__rs_inst__DOT__rs_entries__v22;
    __Vdlyvset__top__DOT__rs_inst__DOT__rs_entries__v22 = 0;
    IData/*31:0*/ __Vdlyvlsb__top__DOT__rs_inst__DOT__rs_entries__v23;
    __Vdlyvlsb__top__DOT__rs_inst__DOT__rs_entries__v23 = 0;
    CData/*0:0*/ __Vdlyvset__top__DOT__rs_inst__DOT__rs_entries__v23;
    __Vdlyvset__top__DOT__rs_inst__DOT__rs_entries__v23 = 0;
    IData/*31:0*/ __Vdlyvlsb__top__DOT__rs_inst__DOT__rs_entries__v24;
    __Vdlyvlsb__top__DOT__rs_inst__DOT__rs_entries__v24 = 0;
    CData/*0:0*/ __Vdlyvset__top__DOT__rs_inst__DOT__rs_entries__v24;
    __Vdlyvset__top__DOT__rs_inst__DOT__rs_entries__v24 = 0;
    IData/*31:0*/ __Vdlyvlsb__top__DOT__rs_inst__DOT__rs_entries__v25;
    __Vdlyvlsb__top__DOT__rs_inst__DOT__rs_entries__v25 = 0;
    CData/*0:0*/ __Vdlyvset__top__DOT__rs_inst__DOT__rs_entries__v25;
    __Vdlyvset__top__DOT__rs_inst__DOT__rs_entries__v25 = 0;
    IData/*31:0*/ __Vdlyvlsb__top__DOT__rs_inst__DOT__rs_entries__v26;
    __Vdlyvlsb__top__DOT__rs_inst__DOT__rs_entries__v26 = 0;
    CData/*0:0*/ __Vdlyvset__top__DOT__rs_inst__DOT__rs_entries__v26;
    __Vdlyvset__top__DOT__rs_inst__DOT__rs_entries__v26 = 0;
    IData/*31:0*/ __Vdlyvlsb__top__DOT__rs_inst__DOT__rs_entries__v27;
    __Vdlyvlsb__top__DOT__rs_inst__DOT__rs_entries__v27 = 0;
    CData/*0:0*/ __Vdlyvset__top__DOT__rs_inst__DOT__rs_entries__v27;
    __Vdlyvset__top__DOT__rs_inst__DOT__rs_entries__v27 = 0;
    IData/*31:0*/ __Vdlyvlsb__top__DOT__rs_inst__DOT__rs_entries__v28;
    __Vdlyvlsb__top__DOT__rs_inst__DOT__rs_entries__v28 = 0;
    CData/*0:0*/ __Vdlyvset__top__DOT__rs_inst__DOT__rs_entries__v28;
    __Vdlyvset__top__DOT__rs_inst__DOT__rs_entries__v28 = 0;
    IData/*31:0*/ __Vdlyvlsb__top__DOT__rs_inst__DOT__rs_entries__v29;
    __Vdlyvlsb__top__DOT__rs_inst__DOT__rs_entries__v29 = 0;
    CData/*0:0*/ __Vdlyvset__top__DOT__rs_inst__DOT__rs_entries__v29;
    __Vdlyvset__top__DOT__rs_inst__DOT__rs_entries__v29 = 0;
    CData/*5:0*/ __Vdlyvdim0__top__DOT__prf_inst__DOT__regs__v0;
    __Vdlyvdim0__top__DOT__prf_inst__DOT__regs__v0 = 0;
    QData/*63:0*/ __Vdlyvval__top__DOT__prf_inst__DOT__regs__v0;
    __Vdlyvval__top__DOT__prf_inst__DOT__regs__v0 = 0;
    CData/*0:0*/ __Vdlyvset__top__DOT__prf_inst__DOT__regs__v0;
    __Vdlyvset__top__DOT__prf_inst__DOT__regs__v0 = 0;
    CData/*0:0*/ __Vdlyvset__top__DOT__prf_inst__DOT__regs__v1;
    __Vdlyvset__top__DOT__prf_inst__DOT__regs__v1 = 0;
    CData/*3:0*/ __Vdlyvdim0__top__DOT__rob_inst__DOT__entries__v0;
    __Vdlyvdim0__top__DOT__rob_inst__DOT__entries__v0 = 0;
    IData/*31:0*/ __Vdlyvlsb__top__DOT__rob_inst__DOT__entries__v0;
    __Vdlyvlsb__top__DOT__rob_inst__DOT__entries__v0 = 0;
    CData/*0:0*/ __Vdlyvset__top__DOT__rob_inst__DOT__entries__v0;
    __Vdlyvset__top__DOT__rob_inst__DOT__entries__v0 = 0;
    CData/*3:0*/ __Vdlyvdim0__top__DOT__rob_inst__DOT__entries__v1;
    __Vdlyvdim0__top__DOT__rob_inst__DOT__entries__v1 = 0;
    IData/*31:0*/ __Vdlyvlsb__top__DOT__rob_inst__DOT__entries__v1;
    __Vdlyvlsb__top__DOT__rob_inst__DOT__entries__v1 = 0;
    CData/*0:0*/ __Vdlyvset__top__DOT__rob_inst__DOT__entries__v1;
    __Vdlyvset__top__DOT__rob_inst__DOT__entries__v1 = 0;
    CData/*3:0*/ __Vdlyvdim0__top__DOT__rob_inst__DOT__entries__v2;
    __Vdlyvdim0__top__DOT__rob_inst__DOT__entries__v2 = 0;
    IData/*31:0*/ __Vdlyvlsb__top__DOT__rob_inst__DOT__entries__v2;
    __Vdlyvlsb__top__DOT__rob_inst__DOT__entries__v2 = 0;
    CData/*3:0*/ __Vdlyvdim0__top__DOT__rob_inst__DOT__entries__v3;
    __Vdlyvdim0__top__DOT__rob_inst__DOT__entries__v3 = 0;
    IData/*31:0*/ __Vdlyvlsb__top__DOT__rob_inst__DOT__entries__v3;
    __Vdlyvlsb__top__DOT__rob_inst__DOT__entries__v3 = 0;
    QData/*63:0*/ __Vdlyvval__top__DOT__rob_inst__DOT__entries__v3;
    __Vdlyvval__top__DOT__rob_inst__DOT__entries__v3 = 0;
    CData/*3:0*/ __Vdlyvdim0__top__DOT__rob_inst__DOT__entries__v4;
    __Vdlyvdim0__top__DOT__rob_inst__DOT__entries__v4 = 0;
    IData/*31:0*/ __Vdlyvlsb__top__DOT__rob_inst__DOT__entries__v4;
    __Vdlyvlsb__top__DOT__rob_inst__DOT__entries__v4 = 0;
    IData/*31:0*/ __Vdlyvval__top__DOT__rob_inst__DOT__entries__v4;
    __Vdlyvval__top__DOT__rob_inst__DOT__entries__v4 = 0;
    CData/*3:0*/ __Vdlyvdim0__top__DOT__rob_inst__DOT__entries__v5;
    __Vdlyvdim0__top__DOT__rob_inst__DOT__entries__v5 = 0;
    IData/*31:0*/ __Vdlyvlsb__top__DOT__rob_inst__DOT__entries__v5;
    __Vdlyvlsb__top__DOT__rob_inst__DOT__entries__v5 = 0;
    CData/*4:0*/ __Vdlyvval__top__DOT__rob_inst__DOT__entries__v5;
    __Vdlyvval__top__DOT__rob_inst__DOT__entries__v5 = 0;
    CData/*3:0*/ __Vdlyvdim0__top__DOT__rob_inst__DOT__entries__v6;
    __Vdlyvdim0__top__DOT__rob_inst__DOT__entries__v6 = 0;
    IData/*31:0*/ __Vdlyvlsb__top__DOT__rob_inst__DOT__entries__v6;
    __Vdlyvlsb__top__DOT__rob_inst__DOT__entries__v6 = 0;
    CData/*0:0*/ __Vdlyvval__top__DOT__rob_inst__DOT__entries__v6;
    __Vdlyvval__top__DOT__rob_inst__DOT__entries__v6 = 0;
    CData/*3:0*/ __Vdlyvdim0__top__DOT__rob_inst__DOT__entries__v7;
    __Vdlyvdim0__top__DOT__rob_inst__DOT__entries__v7 = 0;
    IData/*31:0*/ __Vdlyvlsb__top__DOT__rob_inst__DOT__entries__v7;
    __Vdlyvlsb__top__DOT__rob_inst__DOT__entries__v7 = 0;
    CData/*5:0*/ __Vdlyvval__top__DOT__rob_inst__DOT__entries__v7;
    __Vdlyvval__top__DOT__rob_inst__DOT__entries__v7 = 0;
    CData/*3:0*/ __Vdlyvdim0__top__DOT__rob_inst__DOT__entries__v8;
    __Vdlyvdim0__top__DOT__rob_inst__DOT__entries__v8 = 0;
    IData/*31:0*/ __Vdlyvlsb__top__DOT__rob_inst__DOT__entries__v8;
    __Vdlyvlsb__top__DOT__rob_inst__DOT__entries__v8 = 0;
    CData/*5:0*/ __Vdlyvval__top__DOT__rob_inst__DOT__entries__v8;
    __Vdlyvval__top__DOT__rob_inst__DOT__entries__v8 = 0;
    CData/*3:0*/ __Vdlyvdim0__top__DOT__rob_inst__DOT__entries__v9;
    __Vdlyvdim0__top__DOT__rob_inst__DOT__entries__v9 = 0;
    IData/*31:0*/ __Vdlyvlsb__top__DOT__rob_inst__DOT__entries__v9;
    __Vdlyvlsb__top__DOT__rob_inst__DOT__entries__v9 = 0;
    QData/*63:0*/ __Vdlyvval__top__DOT__rob_inst__DOT__entries__v9;
    __Vdlyvval__top__DOT__rob_inst__DOT__entries__v9 = 0;
    CData/*0:0*/ __Vdlyvset__top__DOT__rob_inst__DOT__entries__v9;
    __Vdlyvset__top__DOT__rob_inst__DOT__entries__v9 = 0;
    CData/*3:0*/ __Vdlyvdim0__top__DOT__rob_inst__DOT__entries__v10;
    __Vdlyvdim0__top__DOT__rob_inst__DOT__entries__v10 = 0;
    IData/*31:0*/ __Vdlyvlsb__top__DOT__rob_inst__DOT__entries__v10;
    __Vdlyvlsb__top__DOT__rob_inst__DOT__entries__v10 = 0;
    IData/*31:0*/ __Vdlyvlsb__top__DOT__rob_inst__DOT__entries__v11;
    __Vdlyvlsb__top__DOT__rob_inst__DOT__entries__v11 = 0;
    CData/*0:0*/ __Vdlyvset__top__DOT__rob_inst__DOT__entries__v11;
    __Vdlyvset__top__DOT__rob_inst__DOT__entries__v11 = 0;
    IData/*31:0*/ __Vdlyvlsb__top__DOT__rob_inst__DOT__entries__v12;
    __Vdlyvlsb__top__DOT__rob_inst__DOT__entries__v12 = 0;
    CData/*0:0*/ __Vdlyvset__top__DOT__rob_inst__DOT__entries__v12;
    __Vdlyvset__top__DOT__rob_inst__DOT__entries__v12 = 0;
    IData/*31:0*/ __Vdlyvlsb__top__DOT__rob_inst__DOT__entries__v13;
    __Vdlyvlsb__top__DOT__rob_inst__DOT__entries__v13 = 0;
    CData/*0:0*/ __Vdlyvset__top__DOT__rob_inst__DOT__entries__v13;
    __Vdlyvset__top__DOT__rob_inst__DOT__entries__v13 = 0;
    IData/*31:0*/ __Vdlyvlsb__top__DOT__rob_inst__DOT__entries__v14;
    __Vdlyvlsb__top__DOT__rob_inst__DOT__entries__v14 = 0;
    CData/*0:0*/ __Vdlyvset__top__DOT__rob_inst__DOT__entries__v14;
    __Vdlyvset__top__DOT__rob_inst__DOT__entries__v14 = 0;
    IData/*31:0*/ __Vdlyvlsb__top__DOT__rob_inst__DOT__entries__v15;
    __Vdlyvlsb__top__DOT__rob_inst__DOT__entries__v15 = 0;
    CData/*0:0*/ __Vdlyvset__top__DOT__rob_inst__DOT__entries__v15;
    __Vdlyvset__top__DOT__rob_inst__DOT__entries__v15 = 0;
    IData/*31:0*/ __Vdlyvlsb__top__DOT__rob_inst__DOT__entries__v16;
    __Vdlyvlsb__top__DOT__rob_inst__DOT__entries__v16 = 0;
    CData/*0:0*/ __Vdlyvset__top__DOT__rob_inst__DOT__entries__v16;
    __Vdlyvset__top__DOT__rob_inst__DOT__entries__v16 = 0;
    IData/*31:0*/ __Vdlyvlsb__top__DOT__rob_inst__DOT__entries__v17;
    __Vdlyvlsb__top__DOT__rob_inst__DOT__entries__v17 = 0;
    CData/*0:0*/ __Vdlyvset__top__DOT__rob_inst__DOT__entries__v17;
    __Vdlyvset__top__DOT__rob_inst__DOT__entries__v17 = 0;
    IData/*31:0*/ __Vdlyvlsb__top__DOT__rob_inst__DOT__entries__v18;
    __Vdlyvlsb__top__DOT__rob_inst__DOT__entries__v18 = 0;
    CData/*0:0*/ __Vdlyvset__top__DOT__rob_inst__DOT__entries__v18;
    __Vdlyvset__top__DOT__rob_inst__DOT__entries__v18 = 0;
    IData/*31:0*/ __Vdlyvlsb__top__DOT__rob_inst__DOT__entries__v19;
    __Vdlyvlsb__top__DOT__rob_inst__DOT__entries__v19 = 0;
    CData/*0:0*/ __Vdlyvset__top__DOT__rob_inst__DOT__entries__v19;
    __Vdlyvset__top__DOT__rob_inst__DOT__entries__v19 = 0;
    IData/*31:0*/ __Vdlyvlsb__top__DOT__rob_inst__DOT__entries__v20;
    __Vdlyvlsb__top__DOT__rob_inst__DOT__entries__v20 = 0;
    CData/*0:0*/ __Vdlyvset__top__DOT__rob_inst__DOT__entries__v20;
    __Vdlyvset__top__DOT__rob_inst__DOT__entries__v20 = 0;
    IData/*31:0*/ __Vdlyvlsb__top__DOT__rob_inst__DOT__entries__v21;
    __Vdlyvlsb__top__DOT__rob_inst__DOT__entries__v21 = 0;
    CData/*0:0*/ __Vdlyvset__top__DOT__rob_inst__DOT__entries__v21;
    __Vdlyvset__top__DOT__rob_inst__DOT__entries__v21 = 0;
    IData/*31:0*/ __Vdlyvlsb__top__DOT__rob_inst__DOT__entries__v22;
    __Vdlyvlsb__top__DOT__rob_inst__DOT__entries__v22 = 0;
    CData/*0:0*/ __Vdlyvset__top__DOT__rob_inst__DOT__entries__v22;
    __Vdlyvset__top__DOT__rob_inst__DOT__entries__v22 = 0;
    IData/*31:0*/ __Vdlyvlsb__top__DOT__rob_inst__DOT__entries__v23;
    __Vdlyvlsb__top__DOT__rob_inst__DOT__entries__v23 = 0;
    CData/*0:0*/ __Vdlyvset__top__DOT__rob_inst__DOT__entries__v23;
    __Vdlyvset__top__DOT__rob_inst__DOT__entries__v23 = 0;
    IData/*31:0*/ __Vdlyvlsb__top__DOT__rob_inst__DOT__entries__v24;
    __Vdlyvlsb__top__DOT__rob_inst__DOT__entries__v24 = 0;
    CData/*0:0*/ __Vdlyvset__top__DOT__rob_inst__DOT__entries__v24;
    __Vdlyvset__top__DOT__rob_inst__DOT__entries__v24 = 0;
    IData/*31:0*/ __Vdlyvlsb__top__DOT__rob_inst__DOT__entries__v25;
    __Vdlyvlsb__top__DOT__rob_inst__DOT__entries__v25 = 0;
    CData/*0:0*/ __Vdlyvset__top__DOT__rob_inst__DOT__entries__v25;
    __Vdlyvset__top__DOT__rob_inst__DOT__entries__v25 = 0;
    IData/*31:0*/ __Vdlyvlsb__top__DOT__rob_inst__DOT__entries__v26;
    __Vdlyvlsb__top__DOT__rob_inst__DOT__entries__v26 = 0;
    CData/*0:0*/ __Vdlyvset__top__DOT__rob_inst__DOT__entries__v26;
    __Vdlyvset__top__DOT__rob_inst__DOT__entries__v26 = 0;
    IData/*31:0*/ __Vdlyvlsb__top__DOT__rob_inst__DOT__entries__v27;
    __Vdlyvlsb__top__DOT__rob_inst__DOT__entries__v27 = 0;
    IData/*31:0*/ __Vdlyvlsb__top__DOT__rob_inst__DOT__entries__v28;
    __Vdlyvlsb__top__DOT__rob_inst__DOT__entries__v28 = 0;
    IData/*31:0*/ __Vdlyvlsb__top__DOT__rob_inst__DOT__entries__v29;
    __Vdlyvlsb__top__DOT__rob_inst__DOT__entries__v29 = 0;
    IData/*31:0*/ __Vdlyvlsb__top__DOT__rob_inst__DOT__entries__v30;
    __Vdlyvlsb__top__DOT__rob_inst__DOT__entries__v30 = 0;
    IData/*31:0*/ __Vdlyvlsb__top__DOT__rob_inst__DOT__entries__v31;
    __Vdlyvlsb__top__DOT__rob_inst__DOT__entries__v31 = 0;
    IData/*31:0*/ __Vdlyvlsb__top__DOT__rob_inst__DOT__entries__v32;
    __Vdlyvlsb__top__DOT__rob_inst__DOT__entries__v32 = 0;
    IData/*31:0*/ __Vdlyvlsb__top__DOT__rob_inst__DOT__entries__v33;
    __Vdlyvlsb__top__DOT__rob_inst__DOT__entries__v33 = 0;
    IData/*31:0*/ __Vdlyvlsb__top__DOT__rob_inst__DOT__entries__v34;
    __Vdlyvlsb__top__DOT__rob_inst__DOT__entries__v34 = 0;
    IData/*31:0*/ __Vdlyvlsb__top__DOT__rob_inst__DOT__entries__v35;
    __Vdlyvlsb__top__DOT__rob_inst__DOT__entries__v35 = 0;
    IData/*31:0*/ __Vdlyvlsb__top__DOT__rob_inst__DOT__entries__v36;
    __Vdlyvlsb__top__DOT__rob_inst__DOT__entries__v36 = 0;
    IData/*31:0*/ __Vdlyvlsb__top__DOT__rob_inst__DOT__entries__v37;
    __Vdlyvlsb__top__DOT__rob_inst__DOT__entries__v37 = 0;
    IData/*31:0*/ __Vdlyvlsb__top__DOT__rob_inst__DOT__entries__v38;
    __Vdlyvlsb__top__DOT__rob_inst__DOT__entries__v38 = 0;
    IData/*31:0*/ __Vdlyvlsb__top__DOT__rob_inst__DOT__entries__v39;
    __Vdlyvlsb__top__DOT__rob_inst__DOT__entries__v39 = 0;
    IData/*31:0*/ __Vdlyvlsb__top__DOT__rob_inst__DOT__entries__v40;
    __Vdlyvlsb__top__DOT__rob_inst__DOT__entries__v40 = 0;
    IData/*31:0*/ __Vdlyvlsb__top__DOT__rob_inst__DOT__entries__v41;
    __Vdlyvlsb__top__DOT__rob_inst__DOT__entries__v41 = 0;
    IData/*31:0*/ __Vdlyvlsb__top__DOT__rob_inst__DOT__entries__v42;
    __Vdlyvlsb__top__DOT__rob_inst__DOT__entries__v42 = 0;
    VlWide<4>/*127:0*/ __Vtemp_81;
    VlWide<4>/*127:0*/ __Vtemp_82;
    VlWide<4>/*127:0*/ __Vtemp_83;
    VlWide<4>/*127:0*/ __Vtemp_84;
    VlWide<4>/*127:0*/ __Vtemp_85;
    VlWide<4>/*127:0*/ __Vtemp_86;
    // Body
    __Vdlyvset__top__DOT__prf_inst__DOT__regs__v0 = 0U;
    __Vdlyvset__top__DOT__prf_inst__DOT__regs__v1 = 0U;
    __Vdlyvset__top__DOT__rename_inst__DOT__rat_inst__DOT__rat_table__v0 = 0U;
    __Vdlyvset__top__DOT__rename_inst__DOT__rat_inst__DOT__rat_table__v1 = 0U;
    __Vdlyvset__top__DOT__rob_inst__DOT__entries__v0 = 0U;
    __Vdlyvset__top__DOT__rob_inst__DOT__entries__v1 = 0U;
    __Vdlyvset__top__DOT__rob_inst__DOT__entries__v9 = 0U;
    __Vdlyvset__top__DOT__rob_inst__DOT__entries__v11 = 0U;
    __Vdlyvset__top__DOT__rob_inst__DOT__entries__v12 = 0U;
    __Vdlyvset__top__DOT__rob_inst__DOT__entries__v13 = 0U;
    __Vdlyvset__top__DOT__rob_inst__DOT__entries__v14 = 0U;
    __Vdlyvset__top__DOT__rob_inst__DOT__entries__v15 = 0U;
    __Vdlyvset__top__DOT__rob_inst__DOT__entries__v16 = 0U;
    __Vdlyvset__top__DOT__rob_inst__DOT__entries__v17 = 0U;
    __Vdlyvset__top__DOT__rob_inst__DOT__entries__v18 = 0U;
    __Vdlyvset__top__DOT__rob_inst__DOT__entries__v19 = 0U;
    __Vdlyvset__top__DOT__rob_inst__DOT__entries__v20 = 0U;
    __Vdlyvset__top__DOT__rob_inst__DOT__entries__v21 = 0U;
    __Vdlyvset__top__DOT__rob_inst__DOT__entries__v22 = 0U;
    __Vdlyvset__top__DOT__rob_inst__DOT__entries__v23 = 0U;
    __Vdlyvset__top__DOT__rob_inst__DOT__entries__v24 = 0U;
    __Vdlyvset__top__DOT__rob_inst__DOT__entries__v25 = 0U;
    __Vdlyvset__top__DOT__rob_inst__DOT__entries__v26 = 0U;
    __Vdlyvset__top__DOT__rs_inst__DOT__rs_entries__v0 = 0U;
    __Vdlyvset__top__DOT__rs_inst__DOT__rs_entries__v5 = 0U;
    __Vdlyvset__top__DOT__rs_inst__DOT__rs_entries__v6 = 0U;
    __Vdlyvset__top__DOT__rs_inst__DOT__rs_entries__v7 = 0U;
    __Vdlyvset__top__DOT__rs_inst__DOT__rs_entries__v8 = 0U;
    __Vdlyvset__top__DOT__rs_inst__DOT__rs_entries__v9 = 0U;
    __Vdlyvset__top__DOT__rs_inst__DOT__rs_entries__v10 = 0U;
    __Vdlyvset__top__DOT__rs_inst__DOT__rs_entries__v11 = 0U;
    __Vdlyvset__top__DOT__rs_inst__DOT__rs_entries__v12 = 0U;
    __Vdlyvset__top__DOT__rs_inst__DOT__rs_entries__v13 = 0U;
    __Vdlyvset__top__DOT__rs_inst__DOT__rs_entries__v14 = 0U;
    __Vdlyvset__top__DOT__rs_inst__DOT__rs_entries__v15 = 0U;
    __Vdlyvset__top__DOT__rs_inst__DOT__rs_entries__v16 = 0U;
    __Vdlyvset__top__DOT__rs_inst__DOT__rs_entries__v17 = 0U;
    __Vdlyvset__top__DOT__rs_inst__DOT__rs_entries__v18 = 0U;
    __Vdlyvset__top__DOT__rs_inst__DOT__rs_entries__v19 = 0U;
    __Vdlyvset__top__DOT__rs_inst__DOT__rs_entries__v20 = 0U;
    __Vdlyvset__top__DOT__rs_inst__DOT__rs_entries__v21 = 0U;
    __Vdlyvset__top__DOT__rs_inst__DOT__rs_entries__v22 = 0U;
    __Vdlyvset__top__DOT__rs_inst__DOT__rs_entries__v23 = 0U;
    __Vdlyvset__top__DOT__rs_inst__DOT__rs_entries__v24 = 0U;
    __Vdlyvset__top__DOT__rs_inst__DOT__rs_entries__v25 = 0U;
    __Vdlyvset__top__DOT__rs_inst__DOT__rs_entries__v26 = 0U;
    __Vdlyvset__top__DOT__rs_inst__DOT__rs_entries__v27 = 0U;
    __Vdlyvset__top__DOT__rs_inst__DOT__rs_entries__v28 = 0U;
    __Vdlyvset__top__DOT__rs_inst__DOT__rs_entries__v29 = 0U;
    if ((1U & (~ (IData)(vlSelf->reset_n)))) {
        vlSelf->top__DOT__rename_inst__DOT__rat_inst__DOT__unnamedblk1__DOT__i = 1U;
        vlSelf->top__DOT__rename_inst__DOT__rat_inst__DOT__unnamedblk1__DOT__i = 2U;
        vlSelf->top__DOT__rename_inst__DOT__rat_inst__DOT__unnamedblk1__DOT__i = 3U;
        vlSelf->top__DOT__rename_inst__DOT__rat_inst__DOT__unnamedblk1__DOT__i = 4U;
        vlSelf->top__DOT__rename_inst__DOT__rat_inst__DOT__unnamedblk1__DOT__i = 5U;
        vlSelf->top__DOT__rename_inst__DOT__rat_inst__DOT__unnamedblk1__DOT__i = 6U;
        vlSelf->top__DOT__rename_inst__DOT__rat_inst__DOT__unnamedblk1__DOT__i = 7U;
        vlSelf->top__DOT__rename_inst__DOT__rat_inst__DOT__unnamedblk1__DOT__i = 8U;
        vlSelf->top__DOT__rename_inst__DOT__rat_inst__DOT__unnamedblk1__DOT__i = 9U;
        vlSelf->top__DOT__rename_inst__DOT__rat_inst__DOT__unnamedblk1__DOT__i = 0xaU;
        vlSelf->top__DOT__rename_inst__DOT__rat_inst__DOT__unnamedblk1__DOT__i = 0xbU;
        vlSelf->top__DOT__rename_inst__DOT__rat_inst__DOT__unnamedblk1__DOT__i = 0xcU;
        vlSelf->top__DOT__rename_inst__DOT__rat_inst__DOT__unnamedblk1__DOT__i = 0xdU;
        vlSelf->top__DOT__rename_inst__DOT__rat_inst__DOT__unnamedblk1__DOT__i = 0xeU;
        vlSelf->top__DOT__rename_inst__DOT__rat_inst__DOT__unnamedblk1__DOT__i = 0xfU;
        vlSelf->top__DOT__rename_inst__DOT__rat_inst__DOT__unnamedblk1__DOT__i = 0x10U;
        vlSelf->top__DOT__rename_inst__DOT__rat_inst__DOT__unnamedblk1__DOT__i = 0x11U;
        vlSelf->top__DOT__rename_inst__DOT__rat_inst__DOT__unnamedblk1__DOT__i = 0x12U;
        vlSelf->top__DOT__rename_inst__DOT__rat_inst__DOT__unnamedblk1__DOT__i = 0x13U;
        vlSelf->top__DOT__rename_inst__DOT__rat_inst__DOT__unnamedblk1__DOT__i = 0x14U;
        vlSelf->top__DOT__rename_inst__DOT__rat_inst__DOT__unnamedblk1__DOT__i = 0x15U;
        vlSelf->top__DOT__rename_inst__DOT__rat_inst__DOT__unnamedblk1__DOT__i = 0x16U;
        vlSelf->top__DOT__rename_inst__DOT__rat_inst__DOT__unnamedblk1__DOT__i = 0x17U;
        vlSelf->top__DOT__rename_inst__DOT__rat_inst__DOT__unnamedblk1__DOT__i = 0x18U;
        vlSelf->top__DOT__rename_inst__DOT__rat_inst__DOT__unnamedblk1__DOT__i = 0x19U;
        vlSelf->top__DOT__rename_inst__DOT__rat_inst__DOT__unnamedblk1__DOT__i = 0x1aU;
        vlSelf->top__DOT__rename_inst__DOT__rat_inst__DOT__unnamedblk1__DOT__i = 0x1bU;
        vlSelf->top__DOT__rename_inst__DOT__rat_inst__DOT__unnamedblk1__DOT__i = 0x1cU;
        vlSelf->top__DOT__rename_inst__DOT__rat_inst__DOT__unnamedblk1__DOT__i = 0x1dU;
        vlSelf->top__DOT__rename_inst__DOT__rat_inst__DOT__unnamedblk1__DOT__i = 0x1eU;
        vlSelf->top__DOT__rename_inst__DOT__rat_inst__DOT__unnamedblk1__DOT__i = 0x1fU;
        vlSelf->top__DOT__rename_inst__DOT__rat_inst__DOT__unnamedblk1__DOT__i = 0x20U;
        vlSelf->top__DOT__prf_inst__DOT__unnamedblk1__DOT__i = 1U;
        vlSelf->top__DOT__prf_inst__DOT__unnamedblk1__DOT__i = 2U;
        vlSelf->top__DOT__prf_inst__DOT__unnamedblk1__DOT__i = 3U;
        vlSelf->top__DOT__prf_inst__DOT__unnamedblk1__DOT__i = 4U;
        vlSelf->top__DOT__prf_inst__DOT__unnamedblk1__DOT__i = 5U;
        vlSelf->top__DOT__prf_inst__DOT__unnamedblk1__DOT__i = 6U;
        vlSelf->top__DOT__prf_inst__DOT__unnamedblk1__DOT__i = 7U;
        vlSelf->top__DOT__prf_inst__DOT__unnamedblk1__DOT__i = 8U;
        vlSelf->top__DOT__prf_inst__DOT__unnamedblk1__DOT__i = 9U;
        vlSelf->top__DOT__prf_inst__DOT__unnamedblk1__DOT__i = 0xaU;
        vlSelf->top__DOT__prf_inst__DOT__unnamedblk1__DOT__i = 0xbU;
        vlSelf->top__DOT__prf_inst__DOT__unnamedblk1__DOT__i = 0xcU;
        vlSelf->top__DOT__prf_inst__DOT__unnamedblk1__DOT__i = 0xdU;
        vlSelf->top__DOT__prf_inst__DOT__unnamedblk1__DOT__i = 0xeU;
        vlSelf->top__DOT__prf_inst__DOT__unnamedblk1__DOT__i = 0xfU;
        vlSelf->top__DOT__prf_inst__DOT__unnamedblk1__DOT__i = 0x10U;
        vlSelf->top__DOT__prf_inst__DOT__unnamedblk1__DOT__i = 0x11U;
        vlSelf->top__DOT__prf_inst__DOT__unnamedblk1__DOT__i = 0x12U;
        vlSelf->top__DOT__prf_inst__DOT__unnamedblk1__DOT__i = 0x13U;
        vlSelf->top__DOT__prf_inst__DOT__unnamedblk1__DOT__i = 0x14U;
        vlSelf->top__DOT__prf_inst__DOT__unnamedblk1__DOT__i = 0x15U;
        vlSelf->top__DOT__prf_inst__DOT__unnamedblk1__DOT__i = 0x16U;
        vlSelf->top__DOT__prf_inst__DOT__unnamedblk1__DOT__i = 0x17U;
        vlSelf->top__DOT__prf_inst__DOT__unnamedblk1__DOT__i = 0x18U;
        vlSelf->top__DOT__prf_inst__DOT__unnamedblk1__DOT__i = 0x19U;
        vlSelf->top__DOT__prf_inst__DOT__unnamedblk1__DOT__i = 0x1aU;
        vlSelf->top__DOT__prf_inst__DOT__unnamedblk1__DOT__i = 0x1bU;
        vlSelf->top__DOT__prf_inst__DOT__unnamedblk1__DOT__i = 0x1cU;
        vlSelf->top__DOT__prf_inst__DOT__unnamedblk1__DOT__i = 0x1dU;
        vlSelf->top__DOT__prf_inst__DOT__unnamedblk1__DOT__i = 0x1eU;
        vlSelf->top__DOT__prf_inst__DOT__unnamedblk1__DOT__i = 0x1fU;
        vlSelf->top__DOT__prf_inst__DOT__unnamedblk1__DOT__i = 0x20U;
        vlSelf->top__DOT__prf_inst__DOT__unnamedblk1__DOT__i = 0x21U;
        vlSelf->top__DOT__prf_inst__DOT__unnamedblk1__DOT__i = 0x22U;
        vlSelf->top__DOT__prf_inst__DOT__unnamedblk1__DOT__i = 0x23U;
        vlSelf->top__DOT__prf_inst__DOT__unnamedblk1__DOT__i = 0x24U;
        vlSelf->top__DOT__prf_inst__DOT__unnamedblk1__DOT__i = 0x25U;
        vlSelf->top__DOT__prf_inst__DOT__unnamedblk1__DOT__i = 0x26U;
        vlSelf->top__DOT__prf_inst__DOT__unnamedblk1__DOT__i = 0x27U;
        vlSelf->top__DOT__prf_inst__DOT__unnamedblk1__DOT__i = 0x28U;
        vlSelf->top__DOT__prf_inst__DOT__unnamedblk1__DOT__i = 0x29U;
        vlSelf->top__DOT__prf_inst__DOT__unnamedblk1__DOT__i = 0x2aU;
        vlSelf->top__DOT__prf_inst__DOT__unnamedblk1__DOT__i = 0x2bU;
        vlSelf->top__DOT__prf_inst__DOT__unnamedblk1__DOT__i = 0x2cU;
        vlSelf->top__DOT__prf_inst__DOT__unnamedblk1__DOT__i = 0x2dU;
        vlSelf->top__DOT__prf_inst__DOT__unnamedblk1__DOT__i = 0x2eU;
        vlSelf->top__DOT__prf_inst__DOT__unnamedblk1__DOT__i = 0x2fU;
        vlSelf->top__DOT__prf_inst__DOT__unnamedblk1__DOT__i = 0x30U;
        vlSelf->top__DOT__prf_inst__DOT__unnamedblk1__DOT__i = 0x31U;
        vlSelf->top__DOT__prf_inst__DOT__unnamedblk1__DOT__i = 0x32U;
        vlSelf->top__DOT__prf_inst__DOT__unnamedblk1__DOT__i = 0x33U;
        vlSelf->top__DOT__prf_inst__DOT__unnamedblk1__DOT__i = 0x34U;
        vlSelf->top__DOT__prf_inst__DOT__unnamedblk1__DOT__i = 0x35U;
        vlSelf->top__DOT__prf_inst__DOT__unnamedblk1__DOT__i = 0x36U;
        vlSelf->top__DOT__prf_inst__DOT__unnamedblk1__DOT__i = 0x37U;
        vlSelf->top__DOT__prf_inst__DOT__unnamedblk1__DOT__i = 0x38U;
        vlSelf->top__DOT__prf_inst__DOT__unnamedblk1__DOT__i = 0x39U;
        vlSelf->top__DOT__prf_inst__DOT__unnamedblk1__DOT__i = 0x3aU;
        vlSelf->top__DOT__prf_inst__DOT__unnamedblk1__DOT__i = 0x3bU;
        vlSelf->top__DOT__prf_inst__DOT__unnamedblk1__DOT__i = 0x3cU;
        vlSelf->top__DOT__prf_inst__DOT__unnamedblk1__DOT__i = 0x3dU;
        vlSelf->top__DOT__prf_inst__DOT__unnamedblk1__DOT__i = 0x3eU;
        vlSelf->top__DOT__prf_inst__DOT__unnamedblk1__DOT__i = 0x3fU;
        vlSelf->top__DOT__prf_inst__DOT__unnamedblk1__DOT__i = 0x40U;
    }
    if (vlSelf->reset_n) {
        if (vlSelf->top__DOT__rename_inst__DOT__rename_ready) {
            vlSelf->top__DOT__pc_inst__DOT__pc_out 
                = (4ULL + vlSelf->top__DOT__pc_inst__DOT__pc_out);
        }
        if (((IData)(vlSelf->top__DOT____Vcellinp__prf_inst__wb_en) 
             & (0U != (0x3fU & (vlSelf->__VdfgTmp_hd0e7cd58__0[0U] 
                                >> 9U))))) {
            __Vdlyvval__top__DOT__prf_inst__DOT__regs__v0 
                = vlSelf->top__DOT__alu_res;
            __Vdlyvset__top__DOT__prf_inst__DOT__regs__v0 = 1U;
            __Vdlyvdim0__top__DOT__prf_inst__DOT__regs__v0 
                = (0x3fU & (vlSelf->__VdfgTmp_hd0e7cd58__0[0U] 
                            >> 9U));
        }
        vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__free_bitmap 
            = ((vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__free_bitmap 
                | vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__free_onehot) 
               & (~ (((IData)(vlSelf->top__DOT__rename_inst__DOT__rename_en) 
                      & (IData)(vlSelf->top__DOT__rename_inst__DOT__alloc_valid))
                      ? vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_onehot
                      : 0ULL)));
        if (((IData)(vlSelf->top__DOT__rename_inst__DOT__rename_en) 
             & (0U != (0x1fU & (vlSelf->top__DOT__decoder_inst__DOT__uop[2U] 
                                >> 0xeU))))) {
            __Vdlyvval__top__DOT__rename_inst__DOT__rat_inst__DOT__rat_table__v0 
                = vlSelf->top__DOT__rename_inst__DOT__new_pdst;
            __Vdlyvset__top__DOT__rename_inst__DOT__rat_inst__DOT__rat_table__v0 = 1U;
            __Vdlyvdim0__top__DOT__rename_inst__DOT__rat_inst__DOT__rat_table__v0 
                = (0x1fU & (vlSelf->top__DOT__decoder_inst__DOT__uop[2U] 
                            >> 0xeU));
        }
    } else {
        vlSelf->top__DOT__pc_inst__DOT__pc_out = 0x80000000ULL;
        __Vdlyvset__top__DOT__prf_inst__DOT__regs__v1 = 1U;
        vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__free_bitmap = 0xffffffff00000000ULL;
        __Vdlyvset__top__DOT__rename_inst__DOT__rat_inst__DOT__rat_table__v1 = 1U;
    }
    if (vlSelf->reset_n) {
        if (VL_UNLIKELY(vlSelf->top__DOT__commit_valid)) {
            VL_WRITEF("[rob] retire entry:%2# at pc:%x, has_pdst:%1# target:%2#, new_pdst:%2#, old_pdst:%2#, data:%x\n",
                      4,vlSelf->top__DOT__rob_inst__DOT__head,
                      64,(((QData)((IData)(vlSelf->top__DOT__rob_inst__DOT__entries
                                           [vlSelf->top__DOT__rob_inst__DOT__head][5U])) 
                           << 0x2eU) | (((QData)((IData)(
                                                         vlSelf->top__DOT__rob_inst__DOT__entries
                                                         [vlSelf->top__DOT__rob_inst__DOT__head][4U])) 
                                         << 0xeU) | 
                                        ((QData)((IData)(
                                                         vlSelf->top__DOT__rob_inst__DOT__entries
                                                         [vlSelf->top__DOT__rob_inst__DOT__head][3U])) 
                                         >> 0x12U))),
                      1,(1U & (vlSelf->top__DOT__rob_inst__DOT__entries
                               [vlSelf->top__DOT__rob_inst__DOT__head][2U] 
                               >> 0xcU)),5,(0x1fU & 
                                            (vlSelf->top__DOT__rob_inst__DOT__entries
                                             [vlSelf->top__DOT__rob_inst__DOT__head][2U] 
                                             >> 0xdU)),
                      6,(0x3fU & (vlSelf->top__DOT__rob_inst__DOT__entries
                                  [vlSelf->top__DOT__rob_inst__DOT__head][2U] 
                                  >> 6U)),6,(0x3fU 
                                             & vlSelf->top__DOT__rob_inst__DOT__entries
                                             [vlSelf->top__DOT__rob_inst__DOT__head][2U]),
                      64,(((QData)((IData)(vlSelf->top__DOT__rob_inst__DOT__entries
                                           [vlSelf->top__DOT__rob_inst__DOT__head][1U])) 
                           << 0x20U) | (QData)((IData)(
                                                       vlSelf->top__DOT__rob_inst__DOT__entries
                                                       [vlSelf->top__DOT__rob_inst__DOT__head][0U]))));
            __Vdlyvset__top__DOT__rob_inst__DOT__entries__v0 = 1U;
            __Vdlyvlsb__top__DOT__rob_inst__DOT__entries__v0 = 0xb3U;
            __Vdlyvdim0__top__DOT__rob_inst__DOT__entries__v0 
                = vlSelf->top__DOT__rob_inst__DOT__head;
            vlSelf->top__DOT__rob_inst__DOT__head = 
                (0xfU & ((IData)(1U) + (IData)(vlSelf->top__DOT__rob_inst__DOT__head)));
        }
        vlSelf->top__DOT__rob_inst__DOT__count = (0x1fU 
                                                  & (((IData)(vlSelf->top__DOT__rob_inst__DOT__count) 
                                                      + 
                                                      ((vlSelf->top__DOT__rename_inst__DOT__rename_out[8U] 
                                                        >> 0x18U) 
                                                       & (IData)(vlSelf->top__DOT__rob_alloc_rdy))) 
                                                     - (IData)(vlSelf->top__DOT__commit_valid)));
        if (VL_UNLIKELY(((vlSelf->top__DOT__rename_inst__DOT__rename_out[8U] 
                          >> 0x18U) & (IData)(vlSelf->top__DOT__rob_alloc_rdy)))) {
            VL_WRITEF("[rob] alloc entry:%2# at pc:%x, has_pdst:%1# target:%2#, new_pdst:%2#, old_pdst:%2#\n",
                      4,vlSelf->top__DOT__rob_inst__DOT__tail,
                      64,(((QData)((IData)(vlSelf->top__DOT__renamed_uops[8U])) 
                           << 0x28U) | (((QData)((IData)(
                                                         vlSelf->top__DOT__renamed_uops[7U])) 
                                         << 8U) | ((QData)((IData)(
                                                                   vlSelf->top__DOT__renamed_uops[6U])) 
                                                   >> 0x18U))),
                      1,(1U & vlSelf->top__DOT__renamed_uops[0U]),
                      5,(0x1fU & (vlSelf->top__DOT__renamed_uops[3U] 
                                  >> 0xbU)),6,(0x3fU 
                                               & (vlSelf->top__DOT__renamed_uops[0U] 
                                                  >> 7U)),
                      6,(0x3fU & (vlSelf->top__DOT__renamed_uops[0U] 
                                  >> 1U)));
            __Vdlyvset__top__DOT__rob_inst__DOT__entries__v1 = 1U;
            __Vdlyvlsb__top__DOT__rob_inst__DOT__entries__v1 = 0xb3U;
            __Vdlyvdim0__top__DOT__rob_inst__DOT__entries__v1 
                = vlSelf->top__DOT__rob_inst__DOT__tail;
            __Vdlyvlsb__top__DOT__rob_inst__DOT__entries__v2 = 0xb2U;
            __Vdlyvdim0__top__DOT__rob_inst__DOT__entries__v2 
                = vlSelf->top__DOT__rob_inst__DOT__tail;
            __Vdlyvval__top__DOT__rob_inst__DOT__entries__v3 
                = (((QData)((IData)(vlSelf->top__DOT__renamed_uops[8U])) 
                    << 0x28U) | (((QData)((IData)(vlSelf->top__DOT__renamed_uops[7U])) 
                                  << 8U) | ((QData)((IData)(
                                                            vlSelf->top__DOT__renamed_uops[6U])) 
                                            >> 0x18U)));
            __Vdlyvlsb__top__DOT__rob_inst__DOT__entries__v3 = 0x72U;
            __Vdlyvdim0__top__DOT__rob_inst__DOT__entries__v3 
                = vlSelf->top__DOT__rob_inst__DOT__tail;
            __Vdlyvval__top__DOT__rob_inst__DOT__entries__v4 
                = ((vlSelf->top__DOT__renamed_uops[6U] 
                    << 8U) | (vlSelf->top__DOT__renamed_uops[5U] 
                              >> 0x18U));
            __Vdlyvlsb__top__DOT__rob_inst__DOT__entries__v4 = 0x52U;
            __Vdlyvdim0__top__DOT__rob_inst__DOT__entries__v4 
                = vlSelf->top__DOT__rob_inst__DOT__tail;
            __Vdlyvval__top__DOT__rob_inst__DOT__entries__v5 
                = (0x1fU & (vlSelf->top__DOT__renamed_uops[3U] 
                            >> 0xbU));
            __Vdlyvlsb__top__DOT__rob_inst__DOT__entries__v5 = 0x4dU;
            __Vdlyvdim0__top__DOT__rob_inst__DOT__entries__v5 
                = vlSelf->top__DOT__rob_inst__DOT__tail;
            __Vdlyvval__top__DOT__rob_inst__DOT__entries__v6 
                = (1U & vlSelf->top__DOT__renamed_uops[0U]);
            __Vdlyvlsb__top__DOT__rob_inst__DOT__entries__v6 = 0x4cU;
            __Vdlyvdim0__top__DOT__rob_inst__DOT__entries__v6 
                = vlSelf->top__DOT__rob_inst__DOT__tail;
            __Vdlyvval__top__DOT__rob_inst__DOT__entries__v7 
                = (0x3fU & (vlSelf->top__DOT__renamed_uops[0U] 
                            >> 7U));
            __Vdlyvlsb__top__DOT__rob_inst__DOT__entries__v7 = 0x46U;
            __Vdlyvdim0__top__DOT__rob_inst__DOT__entries__v7 
                = vlSelf->top__DOT__rob_inst__DOT__tail;
            __Vdlyvval__top__DOT__rob_inst__DOT__entries__v8 
                = (0x3fU & (vlSelf->top__DOT__renamed_uops[0U] 
                            >> 1U));
            __Vdlyvlsb__top__DOT__rob_inst__DOT__entries__v8 = 0x40U;
            __Vdlyvdim0__top__DOT__rob_inst__DOT__entries__v8 
                = vlSelf->top__DOT__rob_inst__DOT__tail;
            vlSelf->top__DOT__rob_inst__DOT__tail = 
                (0xfU & ((IData)(1U) + (IData)(vlSelf->top__DOT__rob_inst__DOT__tail)));
        }
        if ((0x4000000U & vlSelf->__VdfgTmp_hd0e7cd58__0[8U])) {
            __Vdlyvval__top__DOT__rob_inst__DOT__entries__v9 
                = vlSelf->top__DOT__alu_res;
            __Vdlyvset__top__DOT__rob_inst__DOT__entries__v9 = 1U;
            __Vdlyvlsb__top__DOT__rob_inst__DOT__entries__v9 = 0U;
            __Vdlyvdim0__top__DOT__rob_inst__DOT__entries__v9 
                = (0xfU & (vlSelf->__VdfgTmp_hd0e7cd58__0[0U] 
                           >> 0x1bU));
            __Vdlyvlsb__top__DOT__rob_inst__DOT__entries__v10 = 0xb2U;
            __Vdlyvdim0__top__DOT__rob_inst__DOT__entries__v10 
                = (0xfU & (vlSelf->__VdfgTmp_hd0e7cd58__0[0U] 
                           >> 0x1bU));
        }
    } else {
        vlSelf->top__DOT__rob_inst__DOT__count = 0U;
        vlSelf->top__DOT__rob_inst__DOT__unnamedblk1__DOT__i = 1U;
        vlSelf->top__DOT__rob_inst__DOT__head = 0U;
        vlSelf->top__DOT__rob_inst__DOT__tail = 0U;
        __Vdlyvset__top__DOT__rob_inst__DOT__entries__v11 = 1U;
        __Vdlyvlsb__top__DOT__rob_inst__DOT__entries__v11 = 0xb3U;
        vlSelf->top__DOT__rob_inst__DOT__unnamedblk1__DOT__i = 2U;
        __Vdlyvset__top__DOT__rob_inst__DOT__entries__v12 = 1U;
        __Vdlyvlsb__top__DOT__rob_inst__DOT__entries__v12 = 0xb2U;
        vlSelf->top__DOT__rob_inst__DOT__unnamedblk1__DOT__i = 3U;
        __Vdlyvset__top__DOT__rob_inst__DOT__entries__v13 = 1U;
        __Vdlyvlsb__top__DOT__rob_inst__DOT__entries__v13 = 0xb3U;
        vlSelf->top__DOT__rob_inst__DOT__unnamedblk1__DOT__i = 4U;
        __Vdlyvset__top__DOT__rob_inst__DOT__entries__v14 = 1U;
        __Vdlyvlsb__top__DOT__rob_inst__DOT__entries__v14 = 0xb2U;
        vlSelf->top__DOT__rob_inst__DOT__unnamedblk1__DOT__i = 5U;
        __Vdlyvset__top__DOT__rob_inst__DOT__entries__v15 = 1U;
        __Vdlyvlsb__top__DOT__rob_inst__DOT__entries__v15 = 0xb3U;
        vlSelf->top__DOT__rob_inst__DOT__unnamedblk1__DOT__i = 6U;
        __Vdlyvset__top__DOT__rob_inst__DOT__entries__v16 = 1U;
        __Vdlyvlsb__top__DOT__rob_inst__DOT__entries__v16 = 0xb2U;
        vlSelf->top__DOT__rob_inst__DOT__unnamedblk1__DOT__i = 7U;
        __Vdlyvset__top__DOT__rob_inst__DOT__entries__v17 = 1U;
        __Vdlyvlsb__top__DOT__rob_inst__DOT__entries__v17 = 0xb3U;
        vlSelf->top__DOT__rob_inst__DOT__unnamedblk1__DOT__i = 8U;
        __Vdlyvset__top__DOT__rob_inst__DOT__entries__v18 = 1U;
        __Vdlyvlsb__top__DOT__rob_inst__DOT__entries__v18 = 0xb2U;
        vlSelf->top__DOT__rob_inst__DOT__unnamedblk1__DOT__i = 9U;
        __Vdlyvset__top__DOT__rob_inst__DOT__entries__v19 = 1U;
        __Vdlyvlsb__top__DOT__rob_inst__DOT__entries__v19 = 0xb3U;
        vlSelf->top__DOT__rob_inst__DOT__unnamedblk1__DOT__i = 0xaU;
        __Vdlyvset__top__DOT__rob_inst__DOT__entries__v20 = 1U;
        __Vdlyvlsb__top__DOT__rob_inst__DOT__entries__v20 = 0xb2U;
        vlSelf->top__DOT__rob_inst__DOT__unnamedblk1__DOT__i = 0xbU;
        __Vdlyvset__top__DOT__rob_inst__DOT__entries__v21 = 1U;
        __Vdlyvlsb__top__DOT__rob_inst__DOT__entries__v21 = 0xb3U;
        vlSelf->top__DOT__rob_inst__DOT__unnamedblk1__DOT__i = 0xcU;
        __Vdlyvset__top__DOT__rob_inst__DOT__entries__v22 = 1U;
        __Vdlyvlsb__top__DOT__rob_inst__DOT__entries__v22 = 0xb2U;
        vlSelf->top__DOT__rob_inst__DOT__unnamedblk1__DOT__i = 0xdU;
        __Vdlyvset__top__DOT__rob_inst__DOT__entries__v23 = 1U;
        __Vdlyvlsb__top__DOT__rob_inst__DOT__entries__v23 = 0xb3U;
        vlSelf->top__DOT__rob_inst__DOT__unnamedblk1__DOT__i = 0xeU;
        __Vdlyvset__top__DOT__rob_inst__DOT__entries__v24 = 1U;
        __Vdlyvlsb__top__DOT__rob_inst__DOT__entries__v24 = 0xb2U;
        vlSelf->top__DOT__rob_inst__DOT__unnamedblk1__DOT__i = 0xfU;
        __Vdlyvset__top__DOT__rob_inst__DOT__entries__v25 = 1U;
        __Vdlyvlsb__top__DOT__rob_inst__DOT__entries__v25 = 0xb3U;
        vlSelf->top__DOT__rob_inst__DOT__unnamedblk1__DOT__i = 0x10U;
        __Vdlyvset__top__DOT__rob_inst__DOT__entries__v26 = 1U;
        __Vdlyvlsb__top__DOT__rob_inst__DOT__entries__v26 = 0xb2U;
        __Vdlyvlsb__top__DOT__rob_inst__DOT__entries__v27 = 0xb3U;
        __Vdlyvlsb__top__DOT__rob_inst__DOT__entries__v28 = 0xb2U;
        __Vdlyvlsb__top__DOT__rob_inst__DOT__entries__v29 = 0xb3U;
        __Vdlyvlsb__top__DOT__rob_inst__DOT__entries__v30 = 0xb2U;
        __Vdlyvlsb__top__DOT__rob_inst__DOT__entries__v31 = 0xb3U;
        __Vdlyvlsb__top__DOT__rob_inst__DOT__entries__v32 = 0xb2U;
        __Vdlyvlsb__top__DOT__rob_inst__DOT__entries__v33 = 0xb3U;
        __Vdlyvlsb__top__DOT__rob_inst__DOT__entries__v34 = 0xb2U;
        __Vdlyvlsb__top__DOT__rob_inst__DOT__entries__v35 = 0xb3U;
        __Vdlyvlsb__top__DOT__rob_inst__DOT__entries__v36 = 0xb2U;
        __Vdlyvlsb__top__DOT__rob_inst__DOT__entries__v37 = 0xb3U;
        __Vdlyvlsb__top__DOT__rob_inst__DOT__entries__v38 = 0xb2U;
        __Vdlyvlsb__top__DOT__rob_inst__DOT__entries__v39 = 0xb3U;
        __Vdlyvlsb__top__DOT__rob_inst__DOT__entries__v40 = 0xb2U;
        __Vdlyvlsb__top__DOT__rob_inst__DOT__entries__v41 = 0xb3U;
        __Vdlyvlsb__top__DOT__rob_inst__DOT__entries__v42 = 0xb2U;
    }
    if (vlSelf->reset_n) {
        vlSelf->top__DOT__rs_inst__DOT__unnamedblk2__DOT__i = 1U;
        if (VL_UNLIKELY(((IData)(vlSelf->top__DOT____Vcellinp__rs_inst__rename_valid) 
                         & (IData)(vlSelf->top__DOT__rs_inst__DOT__rs_ready)))) {
            VL_WRITEF("[rs] dispatch entry:%1# at pc:%x has_pdst:%1# target:%2#, new_pdst:%2#, old_pdst:%2#\n",
                      3,vlSelf->top__DOT__rs_inst__DOT__next_entry,
                      64,(((QData)((IData)(vlSelf->top__DOT__renamed_uops[8U])) 
                           << 0x28U) | (((QData)((IData)(
                                                         vlSelf->top__DOT__renamed_uops[7U])) 
                                         << 8U) | ((QData)((IData)(
                                                                   vlSelf->top__DOT__renamed_uops[6U])) 
                                                   >> 0x18U))),
                      1,(1U & vlSelf->top__DOT__renamed_uops[0U]),
                      5,(0x1fU & (vlSelf->top__DOT__renamed_uops[3U] 
                                  >> 0xbU)),6,(0x3fU 
                                               & (vlSelf->top__DOT__renamed_uops[0U] 
                                                  >> 7U)),
                      6,(0x3fU & (vlSelf->top__DOT__renamed_uops[0U] 
                                  >> 1U)));
            __Vdlyvset__top__DOT__rs_inst__DOT__rs_entries__v0 = 1U;
            __Vdlyvlsb__top__DOT__rs_inst__DOT__rs_entries__v0 = 0x11bU;
            __Vdlyvdim0__top__DOT__rs_inst__DOT__rs_entries__v0 
                = vlSelf->top__DOT__rs_inst__DOT__next_entry;
            __Vdlyvval__top__DOT__rs_inst__DOT__rs_entries__v1[0U] 
                = vlSelf->top__DOT__renamed_uops[0U];
            __Vdlyvval__top__DOT__rs_inst__DOT__rs_entries__v1[1U] 
                = vlSelf->top__DOT__renamed_uops[1U];
            __Vdlyvval__top__DOT__rs_inst__DOT__rs_entries__v1[2U] 
                = vlSelf->top__DOT__renamed_uops[2U];
            __Vdlyvval__top__DOT__rs_inst__DOT__rs_entries__v1[3U] 
                = vlSelf->top__DOT__renamed_uops[3U];
            __Vdlyvval__top__DOT__rs_inst__DOT__rs_entries__v1[4U] 
                = vlSelf->top__DOT__renamed_uops[4U];
            __Vdlyvval__top__DOT__rs_inst__DOT__rs_entries__v1[5U] 
                = vlSelf->top__DOT__renamed_uops[5U];
            __Vdlyvval__top__DOT__rs_inst__DOT__rs_entries__v1[6U] 
                = vlSelf->top__DOT__renamed_uops[6U];
            __Vdlyvval__top__DOT__rs_inst__DOT__rs_entries__v1[7U] 
                = vlSelf->top__DOT__renamed_uops[7U];
            __Vdlyvval__top__DOT__rs_inst__DOT__rs_entries__v1[8U] 
                = vlSelf->top__DOT__renamed_uops[8U];
            __Vdlyvlsb__top__DOT__rs_inst__DOT__rs_entries__v1 = 2U;
            __Vdlyvdim0__top__DOT__rs_inst__DOT__rs_entries__v1 
                = vlSelf->top__DOT__rs_inst__DOT__next_entry;
            __Vdlyvval__top__DOT__rs_inst__DOT__rs_entries__v2 
                = vlSelf->top__DOT__rs_prs1_ready;
            __Vdlyvlsb__top__DOT__rs_inst__DOT__rs_entries__v2 = 1U;
            __Vdlyvdim0__top__DOT__rs_inst__DOT__rs_entries__v2 
                = vlSelf->top__DOT__rs_inst__DOT__next_entry;
            __Vdlyvval__top__DOT__rs_inst__DOT__rs_entries__v3 
                = vlSelf->top__DOT__rs_prs2_ready;
            __Vdlyvlsb__top__DOT__rs_inst__DOT__rs_entries__v3 = 0U;
            __Vdlyvdim0__top__DOT__rs_inst__DOT__rs_entries__v3 
                = vlSelf->top__DOT__rs_inst__DOT__next_entry;
            __Vdlyvval__top__DOT__rs_inst__DOT__rs_entries__v4 
                = vlSelf->top__DOT__rob_alloc_idx;
            __Vdlyvlsb__top__DOT__rs_inst__DOT__rs_entries__v4 = 0x1bU;
            __Vdlyvdim0__top__DOT__rs_inst__DOT__rs_entries__v4 
                = vlSelf->top__DOT__rs_inst__DOT__next_entry;
        }
        vlSelf->top__DOT__rs_inst__DOT__unnamedblk2__DOT__i = 2U;
        vlSelf->top__DOT__rs_inst__DOT__unnamedblk2__DOT__i = 3U;
        if (VL_UNLIKELY(vlSelf->top__DOT__rs_inst__DOT__issue_valid)) {
            VL_WRITEF("[rs] issue entry:%1# at pc:%x has_pdst:%1# target:%2#, new_pdst:%2#, old_pdst:%2#\n",
                      3,vlSelf->top__DOT__rs_inst__DOT__issue_entry,
                      64,(((QData)((IData)(vlSelf->top__DOT__rs_inst__DOT__rs_entries
                                           [vlSelf->top__DOT__rs_inst__DOT__issue_entry][8U])) 
                           << 0x26U) | (((QData)((IData)(
                                                         vlSelf->top__DOT__rs_inst__DOT__rs_entries
                                                         [vlSelf->top__DOT__rs_inst__DOT__issue_entry][7U])) 
                                         << 6U) | ((QData)((IData)(
                                                                   vlSelf->top__DOT__rs_inst__DOT__rs_entries
                                                                   [vlSelf->top__DOT__rs_inst__DOT__issue_entry][6U])) 
                                                   >> 0x1aU))),
                      1,(1U & (vlSelf->top__DOT__rs_inst__DOT__rs_entries
                               [vlSelf->top__DOT__rs_inst__DOT__issue_entry][0U] 
                               >> 2U)),5,(0x1fU & (
                                                   vlSelf->top__DOT__rs_inst__DOT__rs_entries
                                                   [vlSelf->top__DOT__rs_inst__DOT__issue_entry][3U] 
                                                   >> 0xdU)),
                      6,(0x3fU & (vlSelf->top__DOT__rs_inst__DOT__rs_entries
                                  [vlSelf->top__DOT__rs_inst__DOT__issue_entry][0U] 
                                  >> 9U)),6,(0x3fU 
                                             & (vlSelf->top__DOT__rs_inst__DOT__rs_entries
                                                [vlSelf->top__DOT__rs_inst__DOT__issue_entry][0U] 
                                                >> 3U)));
            __Vdlyvset__top__DOT__rs_inst__DOT__rs_entries__v5 = 1U;
            __Vdlyvlsb__top__DOT__rs_inst__DOT__rs_entries__v5 = 0x11bU;
            __Vdlyvdim0__top__DOT__rs_inst__DOT__rs_entries__v5 
                = vlSelf->top__DOT__rs_inst__DOT__issue_entry;
        }
        vlSelf->top__DOT__rs_inst__DOT__unnamedblk2__DOT__i = 4U;
        if ((((IData)(vlSelf->top__DOT____Vcellinp__prf_inst__wb_en) 
              & (~ (vlSelf->top__DOT__rs_inst__DOT__rs_entries
                    [0U][0U] >> 1U))) & (vlSelf->top__DOT__rs_inst__DOT__rs_entries
                                         [0U][8U] >> 0x1bU))) {
            __Vdlyvval__top__DOT__rs_inst__DOT__rs_entries__v6 
                = ((0x3fU & (vlSelf->top__DOT__rs_inst__DOT__rs_entries
                             [0U][0U] >> 0x15U)) == 
                   (0x3fU & (vlSelf->__VdfgTmp_hd0e7cd58__0[0U] 
                             >> 9U)));
            __Vdlyvset__top__DOT__rs_inst__DOT__rs_entries__v6 = 1U;
            __Vdlyvlsb__top__DOT__rs_inst__DOT__rs_entries__v6 = 1U;
        }
        vlSelf->top__DOT__rs_inst__DOT__unnamedblk2__DOT__i = 5U;
        if ((((IData)(vlSelf->top__DOT____Vcellinp__prf_inst__wb_en) 
              & (~ vlSelf->top__DOT__rs_inst__DOT__rs_entries
                 [0U][0U])) & (vlSelf->top__DOT__rs_inst__DOT__rs_entries
                               [0U][8U] >> 0x1bU))) {
            __Vdlyvval__top__DOT__rs_inst__DOT__rs_entries__v7 
                = ((0x3fU & (vlSelf->top__DOT__rs_inst__DOT__rs_entries
                             [0U][0U] >> 0xfU)) == 
                   (0x3fU & (vlSelf->__VdfgTmp_hd0e7cd58__0[0U] 
                             >> 9U)));
            __Vdlyvset__top__DOT__rs_inst__DOT__rs_entries__v7 = 1U;
            __Vdlyvlsb__top__DOT__rs_inst__DOT__rs_entries__v7 = 0U;
        }
        vlSelf->top__DOT__rs_inst__DOT__unnamedblk2__DOT__i = 6U;
        if ((((IData)(vlSelf->top__DOT____Vcellinp__prf_inst__wb_en) 
              & (~ (vlSelf->top__DOT__rs_inst__DOT__rs_entries
                    [1U][0U] >> 1U))) & (vlSelf->top__DOT__rs_inst__DOT__rs_entries
                                         [1U][8U] >> 0x1bU))) {
            __Vdlyvval__top__DOT__rs_inst__DOT__rs_entries__v8 
                = ((0x3fU & (vlSelf->top__DOT__rs_inst__DOT__rs_entries
                             [1U][0U] >> 0x15U)) == 
                   (0x3fU & (vlSelf->__VdfgTmp_hd0e7cd58__0[0U] 
                             >> 9U)));
            __Vdlyvset__top__DOT__rs_inst__DOT__rs_entries__v8 = 1U;
            __Vdlyvlsb__top__DOT__rs_inst__DOT__rs_entries__v8 = 1U;
        }
        vlSelf->top__DOT__rs_inst__DOT__unnamedblk2__DOT__i = 7U;
        if ((((IData)(vlSelf->top__DOT____Vcellinp__prf_inst__wb_en) 
              & (~ vlSelf->top__DOT__rs_inst__DOT__rs_entries
                 [1U][0U])) & (vlSelf->top__DOT__rs_inst__DOT__rs_entries
                               [1U][8U] >> 0x1bU))) {
            __Vdlyvval__top__DOT__rs_inst__DOT__rs_entries__v9 
                = ((0x3fU & (vlSelf->top__DOT__rs_inst__DOT__rs_entries
                             [1U][0U] >> 0xfU)) == 
                   (0x3fU & (vlSelf->__VdfgTmp_hd0e7cd58__0[0U] 
                             >> 9U)));
            __Vdlyvset__top__DOT__rs_inst__DOT__rs_entries__v9 = 1U;
            __Vdlyvlsb__top__DOT__rs_inst__DOT__rs_entries__v9 = 0U;
        }
        vlSelf->top__DOT__rs_inst__DOT__unnamedblk2__DOT__i = 8U;
        if ((((IData)(vlSelf->top__DOT____Vcellinp__prf_inst__wb_en) 
              & (~ (vlSelf->top__DOT__rs_inst__DOT__rs_entries
                    [2U][0U] >> 1U))) & (vlSelf->top__DOT__rs_inst__DOT__rs_entries
                                         [2U][8U] >> 0x1bU))) {
            __Vdlyvval__top__DOT__rs_inst__DOT__rs_entries__v10 
                = ((0x3fU & (vlSelf->top__DOT__rs_inst__DOT__rs_entries
                             [2U][0U] >> 0x15U)) == 
                   (0x3fU & (vlSelf->__VdfgTmp_hd0e7cd58__0[0U] 
                             >> 9U)));
            __Vdlyvset__top__DOT__rs_inst__DOT__rs_entries__v10 = 1U;
            __Vdlyvlsb__top__DOT__rs_inst__DOT__rs_entries__v10 = 1U;
        }
        if ((((IData)(vlSelf->top__DOT____Vcellinp__prf_inst__wb_en) 
              & (~ vlSelf->top__DOT__rs_inst__DOT__rs_entries
                 [2U][0U])) & (vlSelf->top__DOT__rs_inst__DOT__rs_entries
                               [2U][8U] >> 0x1bU))) {
            __Vdlyvval__top__DOT__rs_inst__DOT__rs_entries__v11 
                = ((0x3fU & (vlSelf->top__DOT__rs_inst__DOT__rs_entries
                             [2U][0U] >> 0xfU)) == 
                   (0x3fU & (vlSelf->__VdfgTmp_hd0e7cd58__0[0U] 
                             >> 9U)));
            __Vdlyvset__top__DOT__rs_inst__DOT__rs_entries__v11 = 1U;
            __Vdlyvlsb__top__DOT__rs_inst__DOT__rs_entries__v11 = 0U;
        }
        if ((((IData)(vlSelf->top__DOT____Vcellinp__prf_inst__wb_en) 
              & (~ (vlSelf->top__DOT__rs_inst__DOT__rs_entries
                    [3U][0U] >> 1U))) & (vlSelf->top__DOT__rs_inst__DOT__rs_entries
                                         [3U][8U] >> 0x1bU))) {
            __Vdlyvval__top__DOT__rs_inst__DOT__rs_entries__v12 
                = ((0x3fU & (vlSelf->top__DOT__rs_inst__DOT__rs_entries
                             [3U][0U] >> 0x15U)) == 
                   (0x3fU & (vlSelf->__VdfgTmp_hd0e7cd58__0[0U] 
                             >> 9U)));
            __Vdlyvset__top__DOT__rs_inst__DOT__rs_entries__v12 = 1U;
            __Vdlyvlsb__top__DOT__rs_inst__DOT__rs_entries__v12 = 1U;
        }
        if ((((IData)(vlSelf->top__DOT____Vcellinp__prf_inst__wb_en) 
              & (~ vlSelf->top__DOT__rs_inst__DOT__rs_entries
                 [3U][0U])) & (vlSelf->top__DOT__rs_inst__DOT__rs_entries
                               [3U][8U] >> 0x1bU))) {
            __Vdlyvval__top__DOT__rs_inst__DOT__rs_entries__v13 
                = ((0x3fU & (vlSelf->top__DOT__rs_inst__DOT__rs_entries
                             [3U][0U] >> 0xfU)) == 
                   (0x3fU & (vlSelf->__VdfgTmp_hd0e7cd58__0[0U] 
                             >> 9U)));
            __Vdlyvset__top__DOT__rs_inst__DOT__rs_entries__v13 = 1U;
            __Vdlyvlsb__top__DOT__rs_inst__DOT__rs_entries__v13 = 0U;
        }
        if ((((IData)(vlSelf->top__DOT____Vcellinp__prf_inst__wb_en) 
              & (~ (vlSelf->top__DOT__rs_inst__DOT__rs_entries
                    [4U][0U] >> 1U))) & (vlSelf->top__DOT__rs_inst__DOT__rs_entries
                                         [4U][8U] >> 0x1bU))) {
            __Vdlyvval__top__DOT__rs_inst__DOT__rs_entries__v14 
                = ((0x3fU & (vlSelf->top__DOT__rs_inst__DOT__rs_entries
                             [4U][0U] >> 0x15U)) == 
                   (0x3fU & (vlSelf->__VdfgTmp_hd0e7cd58__0[0U] 
                             >> 9U)));
            __Vdlyvset__top__DOT__rs_inst__DOT__rs_entries__v14 = 1U;
            __Vdlyvlsb__top__DOT__rs_inst__DOT__rs_entries__v14 = 1U;
        }
        if ((((IData)(vlSelf->top__DOT____Vcellinp__prf_inst__wb_en) 
              & (~ vlSelf->top__DOT__rs_inst__DOT__rs_entries
                 [4U][0U])) & (vlSelf->top__DOT__rs_inst__DOT__rs_entries
                               [4U][8U] >> 0x1bU))) {
            __Vdlyvval__top__DOT__rs_inst__DOT__rs_entries__v15 
                = ((0x3fU & (vlSelf->top__DOT__rs_inst__DOT__rs_entries
                             [4U][0U] >> 0xfU)) == 
                   (0x3fU & (vlSelf->__VdfgTmp_hd0e7cd58__0[0U] 
                             >> 9U)));
            __Vdlyvset__top__DOT__rs_inst__DOT__rs_entries__v15 = 1U;
            __Vdlyvlsb__top__DOT__rs_inst__DOT__rs_entries__v15 = 0U;
        }
        if ((((IData)(vlSelf->top__DOT____Vcellinp__prf_inst__wb_en) 
              & (~ (vlSelf->top__DOT__rs_inst__DOT__rs_entries
                    [5U][0U] >> 1U))) & (vlSelf->top__DOT__rs_inst__DOT__rs_entries
                                         [5U][8U] >> 0x1bU))) {
            __Vdlyvval__top__DOT__rs_inst__DOT__rs_entries__v16 
                = ((0x3fU & (vlSelf->top__DOT__rs_inst__DOT__rs_entries
                             [5U][0U] >> 0x15U)) == 
                   (0x3fU & (vlSelf->__VdfgTmp_hd0e7cd58__0[0U] 
                             >> 9U)));
            __Vdlyvset__top__DOT__rs_inst__DOT__rs_entries__v16 = 1U;
            __Vdlyvlsb__top__DOT__rs_inst__DOT__rs_entries__v16 = 1U;
        }
        if ((((IData)(vlSelf->top__DOT____Vcellinp__prf_inst__wb_en) 
              & (~ vlSelf->top__DOT__rs_inst__DOT__rs_entries
                 [5U][0U])) & (vlSelf->top__DOT__rs_inst__DOT__rs_entries
                               [5U][8U] >> 0x1bU))) {
            __Vdlyvval__top__DOT__rs_inst__DOT__rs_entries__v17 
                = ((0x3fU & (vlSelf->top__DOT__rs_inst__DOT__rs_entries
                             [5U][0U] >> 0xfU)) == 
                   (0x3fU & (vlSelf->__VdfgTmp_hd0e7cd58__0[0U] 
                             >> 9U)));
            __Vdlyvset__top__DOT__rs_inst__DOT__rs_entries__v17 = 1U;
            __Vdlyvlsb__top__DOT__rs_inst__DOT__rs_entries__v17 = 0U;
        }
        if ((((IData)(vlSelf->top__DOT____Vcellinp__prf_inst__wb_en) 
              & (~ (vlSelf->top__DOT__rs_inst__DOT__rs_entries
                    [6U][0U] >> 1U))) & (vlSelf->top__DOT__rs_inst__DOT__rs_entries
                                         [6U][8U] >> 0x1bU))) {
            __Vdlyvval__top__DOT__rs_inst__DOT__rs_entries__v18 
                = ((0x3fU & (vlSelf->top__DOT__rs_inst__DOT__rs_entries
                             [6U][0U] >> 0x15U)) == 
                   (0x3fU & (vlSelf->__VdfgTmp_hd0e7cd58__0[0U] 
                             >> 9U)));
            __Vdlyvset__top__DOT__rs_inst__DOT__rs_entries__v18 = 1U;
            __Vdlyvlsb__top__DOT__rs_inst__DOT__rs_entries__v18 = 1U;
        }
        if ((((IData)(vlSelf->top__DOT____Vcellinp__prf_inst__wb_en) 
              & (~ vlSelf->top__DOT__rs_inst__DOT__rs_entries
                 [6U][0U])) & (vlSelf->top__DOT__rs_inst__DOT__rs_entries
                               [6U][8U] >> 0x1bU))) {
            __Vdlyvval__top__DOT__rs_inst__DOT__rs_entries__v19 
                = ((0x3fU & (vlSelf->top__DOT__rs_inst__DOT__rs_entries
                             [6U][0U] >> 0xfU)) == 
                   (0x3fU & (vlSelf->__VdfgTmp_hd0e7cd58__0[0U] 
                             >> 9U)));
            __Vdlyvset__top__DOT__rs_inst__DOT__rs_entries__v19 = 1U;
            __Vdlyvlsb__top__DOT__rs_inst__DOT__rs_entries__v19 = 0U;
        }
        if ((((IData)(vlSelf->top__DOT____Vcellinp__prf_inst__wb_en) 
              & (~ (vlSelf->top__DOT__rs_inst__DOT__rs_entries
                    [7U][0U] >> 1U))) & (vlSelf->top__DOT__rs_inst__DOT__rs_entries
                                         [7U][8U] >> 0x1bU))) {
            __Vdlyvval__top__DOT__rs_inst__DOT__rs_entries__v20 
                = ((0x3fU & (vlSelf->top__DOT__rs_inst__DOT__rs_entries
                             [7U][0U] >> 0x15U)) == 
                   (0x3fU & (vlSelf->__VdfgTmp_hd0e7cd58__0[0U] 
                             >> 9U)));
            __Vdlyvset__top__DOT__rs_inst__DOT__rs_entries__v20 = 1U;
            __Vdlyvlsb__top__DOT__rs_inst__DOT__rs_entries__v20 = 1U;
        }
        if ((((IData)(vlSelf->top__DOT____Vcellinp__prf_inst__wb_en) 
              & (~ vlSelf->top__DOT__rs_inst__DOT__rs_entries
                 [7U][0U])) & (vlSelf->top__DOT__rs_inst__DOT__rs_entries
                               [7U][8U] >> 0x1bU))) {
            __Vdlyvval__top__DOT__rs_inst__DOT__rs_entries__v21 
                = ((0x3fU & (vlSelf->top__DOT__rs_inst__DOT__rs_entries
                             [7U][0U] >> 0xfU)) == 
                   (0x3fU & (vlSelf->__VdfgTmp_hd0e7cd58__0[0U] 
                             >> 9U)));
            __Vdlyvset__top__DOT__rs_inst__DOT__rs_entries__v21 = 1U;
            __Vdlyvlsb__top__DOT__rs_inst__DOT__rs_entries__v21 = 0U;
        }
    } else {
        vlSelf->top__DOT__rs_inst__DOT__unnamedblk1__DOT__i = 1U;
        __Vdlyvset__top__DOT__rs_inst__DOT__rs_entries__v22 = 1U;
        __Vdlyvlsb__top__DOT__rs_inst__DOT__rs_entries__v22 = 0x11bU;
        vlSelf->top__DOT__rs_inst__DOT__unnamedblk1__DOT__i = 2U;
        __Vdlyvset__top__DOT__rs_inst__DOT__rs_entries__v23 = 1U;
        __Vdlyvlsb__top__DOT__rs_inst__DOT__rs_entries__v23 = 0x11bU;
        vlSelf->top__DOT__rs_inst__DOT__unnamedblk1__DOT__i = 3U;
        __Vdlyvset__top__DOT__rs_inst__DOT__rs_entries__v24 = 1U;
        __Vdlyvlsb__top__DOT__rs_inst__DOT__rs_entries__v24 = 0x11bU;
        vlSelf->top__DOT__rs_inst__DOT__unnamedblk1__DOT__i = 4U;
        __Vdlyvset__top__DOT__rs_inst__DOT__rs_entries__v25 = 1U;
        __Vdlyvlsb__top__DOT__rs_inst__DOT__rs_entries__v25 = 0x11bU;
        vlSelf->top__DOT__rs_inst__DOT__unnamedblk1__DOT__i = 5U;
        __Vdlyvset__top__DOT__rs_inst__DOT__rs_entries__v26 = 1U;
        __Vdlyvlsb__top__DOT__rs_inst__DOT__rs_entries__v26 = 0x11bU;
        vlSelf->top__DOT__rs_inst__DOT__unnamedblk1__DOT__i = 6U;
        __Vdlyvset__top__DOT__rs_inst__DOT__rs_entries__v27 = 1U;
        __Vdlyvlsb__top__DOT__rs_inst__DOT__rs_entries__v27 = 0x11bU;
        vlSelf->top__DOT__rs_inst__DOT__unnamedblk1__DOT__i = 7U;
        __Vdlyvset__top__DOT__rs_inst__DOT__rs_entries__v28 = 1U;
        __Vdlyvlsb__top__DOT__rs_inst__DOT__rs_entries__v28 = 0x11bU;
        vlSelf->top__DOT__rs_inst__DOT__unnamedblk1__DOT__i = 8U;
        __Vdlyvset__top__DOT__rs_inst__DOT__rs_entries__v29 = 1U;
        __Vdlyvlsb__top__DOT__rs_inst__DOT__rs_entries__v29 = 0x11bU;
    }
    if (vlSelf->reset_n) {
        if (vlSelf->top__DOT__rename_inst__DOT__rename_ready) {
            vlSelf->top__DOT__if_id_reg_inst__DOT__if_id_pc 
                = vlSelf->imem_addr;
            vlSelf->top__DOT__if_id_reg_inst__DOT__if_id_inst_valid 
                = vlSelf->top__DOT__pc_valid;
            vlSelf->top__DOT__if_id_reg_inst__DOT__if_id_inst 
                = vlSelf->imem_rdata;
        }
        if (((IData)(vlSelf->top__DOT__rename_inst__DOT__rename_ready) 
             & vlSelf->top__DOT__renamed_uops[0U])) {
            vlSelf->top__DOT__busy_table_inst__DOT__busy_bitmap 
                = (vlSelf->top__DOT__busy_table_inst__DOT__busy_bitmap 
                   | ((QData)((IData)(1U)) << (0x3fU 
                                               & (vlSelf->top__DOT__renamed_uops[0U] 
                                                  >> 7U))));
        }
        if ((1U & ((vlSelf->__VdfgTmp_hd0e7cd58__0[8U] 
                    >> 0x1aU) & vlSelf->top__DOT__rs_issue_uops[0U]))) {
            vlSelf->top__DOT__busy_table_inst__DOT__busy_bitmap 
                = ((~ (1ULL << (0x3fU & (vlSelf->top__DOT__rs_issue_uops[0U] 
                                         >> 7U)))) 
                   & vlSelf->top__DOT__busy_table_inst__DOT__busy_bitmap);
        }
    } else {
        vlSelf->top__DOT__if_id_reg_inst__DOT__if_id_pc = 0ULL;
        vlSelf->top__DOT__busy_table_inst__DOT__busy_bitmap = 0ULL;
        vlSelf->top__DOT__if_id_reg_inst__DOT__if_id_inst_valid = 0U;
        vlSelf->top__DOT__if_id_reg_inst__DOT__if_id_inst = 0U;
    }
    if (__Vdlyvset__top__DOT__prf_inst__DOT__regs__v0) {
        vlSelf->top__DOT__prf_inst__DOT__regs[__Vdlyvdim0__top__DOT__prf_inst__DOT__regs__v0] 
            = __Vdlyvval__top__DOT__prf_inst__DOT__regs__v0;
    }
    if (__Vdlyvset__top__DOT__prf_inst__DOT__regs__v1) {
        __Vilp = 0U;
        while ((__Vilp <= 0x3fU)) {
            vlSelf->top__DOT__prf_inst__DOT__regs[__Vilp] = 0ULL;
            __Vilp = ((IData)(1U) + __Vilp);
        }
    }
    if (__Vdlyvset__top__DOT__rename_inst__DOT__rat_inst__DOT__rat_table__v0) {
        vlSelf->top__DOT__rename_inst__DOT__rat_inst__DOT__rat_table[__Vdlyvdim0__top__DOT__rename_inst__DOT__rat_inst__DOT__rat_table__v0] 
            = __Vdlyvval__top__DOT__rename_inst__DOT__rat_inst__DOT__rat_table__v0;
    }
    if (__Vdlyvset__top__DOT__rename_inst__DOT__rat_inst__DOT__rat_table__v1) {
        vlSelf->top__DOT__rename_inst__DOT__rat_inst__DOT__rat_table[0U] = 0U;
        vlSelf->top__DOT__rename_inst__DOT__rat_inst__DOT__rat_table[1U] = 1U;
        vlSelf->top__DOT__rename_inst__DOT__rat_inst__DOT__rat_table[2U] = 2U;
        vlSelf->top__DOT__rename_inst__DOT__rat_inst__DOT__rat_table[3U] = 3U;
        vlSelf->top__DOT__rename_inst__DOT__rat_inst__DOT__rat_table[4U] = 4U;
        vlSelf->top__DOT__rename_inst__DOT__rat_inst__DOT__rat_table[5U] = 5U;
        vlSelf->top__DOT__rename_inst__DOT__rat_inst__DOT__rat_table[6U] = 6U;
        vlSelf->top__DOT__rename_inst__DOT__rat_inst__DOT__rat_table[7U] = 7U;
        vlSelf->top__DOT__rename_inst__DOT__rat_inst__DOT__rat_table[8U] = 8U;
        vlSelf->top__DOT__rename_inst__DOT__rat_inst__DOT__rat_table[9U] = 9U;
        vlSelf->top__DOT__rename_inst__DOT__rat_inst__DOT__rat_table[0xaU] = 0xaU;
        vlSelf->top__DOT__rename_inst__DOT__rat_inst__DOT__rat_table[0xbU] = 0xbU;
        vlSelf->top__DOT__rename_inst__DOT__rat_inst__DOT__rat_table[0xcU] = 0xcU;
        vlSelf->top__DOT__rename_inst__DOT__rat_inst__DOT__rat_table[0xdU] = 0xdU;
        vlSelf->top__DOT__rename_inst__DOT__rat_inst__DOT__rat_table[0xeU] = 0xeU;
        vlSelf->top__DOT__rename_inst__DOT__rat_inst__DOT__rat_table[0xfU] = 0xfU;
        vlSelf->top__DOT__rename_inst__DOT__rat_inst__DOT__rat_table[0x10U] = 0x10U;
        vlSelf->top__DOT__rename_inst__DOT__rat_inst__DOT__rat_table[0x11U] = 0x11U;
        vlSelf->top__DOT__rename_inst__DOT__rat_inst__DOT__rat_table[0x12U] = 0x12U;
        vlSelf->top__DOT__rename_inst__DOT__rat_inst__DOT__rat_table[0x13U] = 0x13U;
        vlSelf->top__DOT__rename_inst__DOT__rat_inst__DOT__rat_table[0x14U] = 0x14U;
        vlSelf->top__DOT__rename_inst__DOT__rat_inst__DOT__rat_table[0x15U] = 0x15U;
        vlSelf->top__DOT__rename_inst__DOT__rat_inst__DOT__rat_table[0x16U] = 0x16U;
        vlSelf->top__DOT__rename_inst__DOT__rat_inst__DOT__rat_table[0x17U] = 0x17U;
        vlSelf->top__DOT__rename_inst__DOT__rat_inst__DOT__rat_table[0x18U] = 0x18U;
        vlSelf->top__DOT__rename_inst__DOT__rat_inst__DOT__rat_table[0x19U] = 0x19U;
        vlSelf->top__DOT__rename_inst__DOT__rat_inst__DOT__rat_table[0x1aU] = 0x1aU;
        vlSelf->top__DOT__rename_inst__DOT__rat_inst__DOT__rat_table[0x1bU] = 0x1bU;
        vlSelf->top__DOT__rename_inst__DOT__rat_inst__DOT__rat_table[0x1cU] = 0x1cU;
        vlSelf->top__DOT__rename_inst__DOT__rat_inst__DOT__rat_table[0x1dU] = 0x1dU;
        vlSelf->top__DOT__rename_inst__DOT__rat_inst__DOT__rat_table[0x1eU] = 0x1eU;
        vlSelf->top__DOT__rename_inst__DOT__rat_inst__DOT__rat_table[0x1fU] = 0x1fU;
    }
    if (__Vdlyvset__top__DOT__rob_inst__DOT__entries__v0) {
        vlSelf->top__DOT__rob_inst__DOT__entries[__Vdlyvdim0__top__DOT__rob_inst__DOT__entries__v0][(__Vdlyvlsb__top__DOT__rob_inst__DOT__entries__v0 
                                                                                >> 5U)] 
            = ((~ ((IData)(1U) << (0x1fU & __Vdlyvlsb__top__DOT__rob_inst__DOT__entries__v0))) 
               & vlSelf->top__DOT__rob_inst__DOT__entries
               [__Vdlyvdim0__top__DOT__rob_inst__DOT__entries__v0][
               (__Vdlyvlsb__top__DOT__rob_inst__DOT__entries__v0 
                >> 5U)]);
    }
    if (__Vdlyvset__top__DOT__rob_inst__DOT__entries__v1) {
        vlSelf->top__DOT__rob_inst__DOT__entries[__Vdlyvdim0__top__DOT__rob_inst__DOT__entries__v1][(__Vdlyvlsb__top__DOT__rob_inst__DOT__entries__v1 
                                                                                >> 5U)] 
            = (vlSelf->top__DOT__rob_inst__DOT__entries
               [__Vdlyvdim0__top__DOT__rob_inst__DOT__entries__v1][
               (__Vdlyvlsb__top__DOT__rob_inst__DOT__entries__v1 
                >> 5U)] | ((IData)(1U) << (0x1fU & __Vdlyvlsb__top__DOT__rob_inst__DOT__entries__v1)));
        vlSelf->top__DOT__rob_inst__DOT__entries[__Vdlyvdim0__top__DOT__rob_inst__DOT__entries__v2][(__Vdlyvlsb__top__DOT__rob_inst__DOT__entries__v2 
                                                                                >> 5U)] 
            = ((~ ((IData)(1U) << (0x1fU & __Vdlyvlsb__top__DOT__rob_inst__DOT__entries__v2))) 
               & vlSelf->top__DOT__rob_inst__DOT__entries
               [__Vdlyvdim0__top__DOT__rob_inst__DOT__entries__v2][
               (__Vdlyvlsb__top__DOT__rob_inst__DOT__entries__v2 
                >> 5U)]);
        VL_ASSIGNSEL_WQ(180,64,__Vdlyvlsb__top__DOT__rob_inst__DOT__entries__v3, 
                        vlSelf->top__DOT__rob_inst__DOT__entries
                        [__Vdlyvdim0__top__DOT__rob_inst__DOT__entries__v3], __Vdlyvval__top__DOT__rob_inst__DOT__entries__v3);
        VL_ASSIGNSEL_WI(180,32,__Vdlyvlsb__top__DOT__rob_inst__DOT__entries__v4, 
                        vlSelf->top__DOT__rob_inst__DOT__entries
                        [__Vdlyvdim0__top__DOT__rob_inst__DOT__entries__v4], __Vdlyvval__top__DOT__rob_inst__DOT__entries__v4);
        VL_ASSIGNSEL_WI(180,5,__Vdlyvlsb__top__DOT__rob_inst__DOT__entries__v5, 
                        vlSelf->top__DOT__rob_inst__DOT__entries
                        [__Vdlyvdim0__top__DOT__rob_inst__DOT__entries__v5], __Vdlyvval__top__DOT__rob_inst__DOT__entries__v5);
        vlSelf->top__DOT__rob_inst__DOT__entries[__Vdlyvdim0__top__DOT__rob_inst__DOT__entries__v6][(__Vdlyvlsb__top__DOT__rob_inst__DOT__entries__v6 
                                                                                >> 5U)] 
            = (((~ ((IData)(1U) << (0x1fU & __Vdlyvlsb__top__DOT__rob_inst__DOT__entries__v6))) 
                & vlSelf->top__DOT__rob_inst__DOT__entries
                [__Vdlyvdim0__top__DOT__rob_inst__DOT__entries__v6][
                (__Vdlyvlsb__top__DOT__rob_inst__DOT__entries__v6 
                 >> 5U)]) | ((IData)(__Vdlyvval__top__DOT__rob_inst__DOT__entries__v6) 
                             << (0x1fU & __Vdlyvlsb__top__DOT__rob_inst__DOT__entries__v6)));
        VL_ASSIGNSEL_WI(180,6,__Vdlyvlsb__top__DOT__rob_inst__DOT__entries__v7, 
                        vlSelf->top__DOT__rob_inst__DOT__entries
                        [__Vdlyvdim0__top__DOT__rob_inst__DOT__entries__v7], __Vdlyvval__top__DOT__rob_inst__DOT__entries__v7);
        VL_ASSIGNSEL_WI(180,6,__Vdlyvlsb__top__DOT__rob_inst__DOT__entries__v8, 
                        vlSelf->top__DOT__rob_inst__DOT__entries
                        [__Vdlyvdim0__top__DOT__rob_inst__DOT__entries__v8], __Vdlyvval__top__DOT__rob_inst__DOT__entries__v8);
    }
    if (__Vdlyvset__top__DOT__rob_inst__DOT__entries__v9) {
        VL_ASSIGNSEL_WQ(180,64,__Vdlyvlsb__top__DOT__rob_inst__DOT__entries__v9, 
                        vlSelf->top__DOT__rob_inst__DOT__entries
                        [__Vdlyvdim0__top__DOT__rob_inst__DOT__entries__v9], __Vdlyvval__top__DOT__rob_inst__DOT__entries__v9);
        vlSelf->top__DOT__rob_inst__DOT__entries[__Vdlyvdim0__top__DOT__rob_inst__DOT__entries__v10][(__Vdlyvlsb__top__DOT__rob_inst__DOT__entries__v10 
                                                                                >> 5U)] 
            = (vlSelf->top__DOT__rob_inst__DOT__entries
               [__Vdlyvdim0__top__DOT__rob_inst__DOT__entries__v10][
               (__Vdlyvlsb__top__DOT__rob_inst__DOT__entries__v10 
                >> 5U)] | ((IData)(1U) << (0x1fU & __Vdlyvlsb__top__DOT__rob_inst__DOT__entries__v10)));
    }
    if (__Vdlyvset__top__DOT__rob_inst__DOT__entries__v11) {
        vlSelf->top__DOT__rob_inst__DOT__entries[0U][(__Vdlyvlsb__top__DOT__rob_inst__DOT__entries__v11 
                                                      >> 5U)] 
            = ((~ ((IData)(1U) << (0x1fU & __Vdlyvlsb__top__DOT__rob_inst__DOT__entries__v11))) 
               & vlSelf->top__DOT__rob_inst__DOT__entries
               [0U][(__Vdlyvlsb__top__DOT__rob_inst__DOT__entries__v11 
                     >> 5U)]);
    }
    if (__Vdlyvset__top__DOT__rob_inst__DOT__entries__v12) {
        vlSelf->top__DOT__rob_inst__DOT__entries[0U][(__Vdlyvlsb__top__DOT__rob_inst__DOT__entries__v12 
                                                      >> 5U)] 
            = ((~ ((IData)(1U) << (0x1fU & __Vdlyvlsb__top__DOT__rob_inst__DOT__entries__v12))) 
               & vlSelf->top__DOT__rob_inst__DOT__entries
               [0U][(__Vdlyvlsb__top__DOT__rob_inst__DOT__entries__v12 
                     >> 5U)]);
    }
    if (__Vdlyvset__top__DOT__rob_inst__DOT__entries__v13) {
        vlSelf->top__DOT__rob_inst__DOT__entries[1U][(__Vdlyvlsb__top__DOT__rob_inst__DOT__entries__v13 
                                                      >> 5U)] 
            = ((~ ((IData)(1U) << (0x1fU & __Vdlyvlsb__top__DOT__rob_inst__DOT__entries__v13))) 
               & vlSelf->top__DOT__rob_inst__DOT__entries
               [1U][(__Vdlyvlsb__top__DOT__rob_inst__DOT__entries__v13 
                     >> 5U)]);
    }
    if (__Vdlyvset__top__DOT__rob_inst__DOT__entries__v14) {
        vlSelf->top__DOT__rob_inst__DOT__entries[1U][(__Vdlyvlsb__top__DOT__rob_inst__DOT__entries__v14 
                                                      >> 5U)] 
            = ((~ ((IData)(1U) << (0x1fU & __Vdlyvlsb__top__DOT__rob_inst__DOT__entries__v14))) 
               & vlSelf->top__DOT__rob_inst__DOT__entries
               [1U][(__Vdlyvlsb__top__DOT__rob_inst__DOT__entries__v14 
                     >> 5U)]);
    }
    if (__Vdlyvset__top__DOT__rob_inst__DOT__entries__v15) {
        vlSelf->top__DOT__rob_inst__DOT__entries[2U][(__Vdlyvlsb__top__DOT__rob_inst__DOT__entries__v15 
                                                      >> 5U)] 
            = ((~ ((IData)(1U) << (0x1fU & __Vdlyvlsb__top__DOT__rob_inst__DOT__entries__v15))) 
               & vlSelf->top__DOT__rob_inst__DOT__entries
               [2U][(__Vdlyvlsb__top__DOT__rob_inst__DOT__entries__v15 
                     >> 5U)]);
    }
    if (__Vdlyvset__top__DOT__rob_inst__DOT__entries__v16) {
        vlSelf->top__DOT__rob_inst__DOT__entries[2U][(__Vdlyvlsb__top__DOT__rob_inst__DOT__entries__v16 
                                                      >> 5U)] 
            = ((~ ((IData)(1U) << (0x1fU & __Vdlyvlsb__top__DOT__rob_inst__DOT__entries__v16))) 
               & vlSelf->top__DOT__rob_inst__DOT__entries
               [2U][(__Vdlyvlsb__top__DOT__rob_inst__DOT__entries__v16 
                     >> 5U)]);
    }
    if (__Vdlyvset__top__DOT__rob_inst__DOT__entries__v17) {
        vlSelf->top__DOT__rob_inst__DOT__entries[3U][(__Vdlyvlsb__top__DOT__rob_inst__DOT__entries__v17 
                                                      >> 5U)] 
            = ((~ ((IData)(1U) << (0x1fU & __Vdlyvlsb__top__DOT__rob_inst__DOT__entries__v17))) 
               & vlSelf->top__DOT__rob_inst__DOT__entries
               [3U][(__Vdlyvlsb__top__DOT__rob_inst__DOT__entries__v17 
                     >> 5U)]);
    }
    if (__Vdlyvset__top__DOT__rob_inst__DOT__entries__v18) {
        vlSelf->top__DOT__rob_inst__DOT__entries[3U][(__Vdlyvlsb__top__DOT__rob_inst__DOT__entries__v18 
                                                      >> 5U)] 
            = ((~ ((IData)(1U) << (0x1fU & __Vdlyvlsb__top__DOT__rob_inst__DOT__entries__v18))) 
               & vlSelf->top__DOT__rob_inst__DOT__entries
               [3U][(__Vdlyvlsb__top__DOT__rob_inst__DOT__entries__v18 
                     >> 5U)]);
    }
    if (__Vdlyvset__top__DOT__rob_inst__DOT__entries__v19) {
        vlSelf->top__DOT__rob_inst__DOT__entries[4U][(__Vdlyvlsb__top__DOT__rob_inst__DOT__entries__v19 
                                                      >> 5U)] 
            = ((~ ((IData)(1U) << (0x1fU & __Vdlyvlsb__top__DOT__rob_inst__DOT__entries__v19))) 
               & vlSelf->top__DOT__rob_inst__DOT__entries
               [4U][(__Vdlyvlsb__top__DOT__rob_inst__DOT__entries__v19 
                     >> 5U)]);
    }
    if (__Vdlyvset__top__DOT__rob_inst__DOT__entries__v20) {
        vlSelf->top__DOT__rob_inst__DOT__entries[4U][(__Vdlyvlsb__top__DOT__rob_inst__DOT__entries__v20 
                                                      >> 5U)] 
            = ((~ ((IData)(1U) << (0x1fU & __Vdlyvlsb__top__DOT__rob_inst__DOT__entries__v20))) 
               & vlSelf->top__DOT__rob_inst__DOT__entries
               [4U][(__Vdlyvlsb__top__DOT__rob_inst__DOT__entries__v20 
                     >> 5U)]);
    }
    if (__Vdlyvset__top__DOT__rob_inst__DOT__entries__v21) {
        vlSelf->top__DOT__rob_inst__DOT__entries[5U][(__Vdlyvlsb__top__DOT__rob_inst__DOT__entries__v21 
                                                      >> 5U)] 
            = ((~ ((IData)(1U) << (0x1fU & __Vdlyvlsb__top__DOT__rob_inst__DOT__entries__v21))) 
               & vlSelf->top__DOT__rob_inst__DOT__entries
               [5U][(__Vdlyvlsb__top__DOT__rob_inst__DOT__entries__v21 
                     >> 5U)]);
    }
    if (__Vdlyvset__top__DOT__rob_inst__DOT__entries__v22) {
        vlSelf->top__DOT__rob_inst__DOT__entries[5U][(__Vdlyvlsb__top__DOT__rob_inst__DOT__entries__v22 
                                                      >> 5U)] 
            = ((~ ((IData)(1U) << (0x1fU & __Vdlyvlsb__top__DOT__rob_inst__DOT__entries__v22))) 
               & vlSelf->top__DOT__rob_inst__DOT__entries
               [5U][(__Vdlyvlsb__top__DOT__rob_inst__DOT__entries__v22 
                     >> 5U)]);
    }
    if (__Vdlyvset__top__DOT__rob_inst__DOT__entries__v23) {
        vlSelf->top__DOT__rob_inst__DOT__entries[6U][(__Vdlyvlsb__top__DOT__rob_inst__DOT__entries__v23 
                                                      >> 5U)] 
            = ((~ ((IData)(1U) << (0x1fU & __Vdlyvlsb__top__DOT__rob_inst__DOT__entries__v23))) 
               & vlSelf->top__DOT__rob_inst__DOT__entries
               [6U][(__Vdlyvlsb__top__DOT__rob_inst__DOT__entries__v23 
                     >> 5U)]);
    }
    if (__Vdlyvset__top__DOT__rob_inst__DOT__entries__v24) {
        vlSelf->top__DOT__rob_inst__DOT__entries[6U][(__Vdlyvlsb__top__DOT__rob_inst__DOT__entries__v24 
                                                      >> 5U)] 
            = ((~ ((IData)(1U) << (0x1fU & __Vdlyvlsb__top__DOT__rob_inst__DOT__entries__v24))) 
               & vlSelf->top__DOT__rob_inst__DOT__entries
               [6U][(__Vdlyvlsb__top__DOT__rob_inst__DOT__entries__v24 
                     >> 5U)]);
    }
    if (__Vdlyvset__top__DOT__rob_inst__DOT__entries__v25) {
        vlSelf->top__DOT__rob_inst__DOT__entries[7U][(__Vdlyvlsb__top__DOT__rob_inst__DOT__entries__v25 
                                                      >> 5U)] 
            = ((~ ((IData)(1U) << (0x1fU & __Vdlyvlsb__top__DOT__rob_inst__DOT__entries__v25))) 
               & vlSelf->top__DOT__rob_inst__DOT__entries
               [7U][(__Vdlyvlsb__top__DOT__rob_inst__DOT__entries__v25 
                     >> 5U)]);
    }
    if (__Vdlyvset__top__DOT__rob_inst__DOT__entries__v26) {
        vlSelf->top__DOT__rob_inst__DOT__entries[7U][(__Vdlyvlsb__top__DOT__rob_inst__DOT__entries__v26 
                                                      >> 5U)] 
            = ((~ ((IData)(1U) << (0x1fU & __Vdlyvlsb__top__DOT__rob_inst__DOT__entries__v26))) 
               & vlSelf->top__DOT__rob_inst__DOT__entries
               [7U][(__Vdlyvlsb__top__DOT__rob_inst__DOT__entries__v26 
                     >> 5U)]);
        vlSelf->top__DOT__rob_inst__DOT__entries[8U][(__Vdlyvlsb__top__DOT__rob_inst__DOT__entries__v27 
                                                      >> 5U)] 
            = ((~ ((IData)(1U) << (0x1fU & __Vdlyvlsb__top__DOT__rob_inst__DOT__entries__v27))) 
               & vlSelf->top__DOT__rob_inst__DOT__entries
               [8U][(__Vdlyvlsb__top__DOT__rob_inst__DOT__entries__v27 
                     >> 5U)]);
        vlSelf->top__DOT__rob_inst__DOT__entries[8U][(__Vdlyvlsb__top__DOT__rob_inst__DOT__entries__v28 
                                                      >> 5U)] 
            = ((~ ((IData)(1U) << (0x1fU & __Vdlyvlsb__top__DOT__rob_inst__DOT__entries__v28))) 
               & vlSelf->top__DOT__rob_inst__DOT__entries
               [8U][(__Vdlyvlsb__top__DOT__rob_inst__DOT__entries__v28 
                     >> 5U)]);
        vlSelf->top__DOT__rob_inst__DOT__entries[9U][(__Vdlyvlsb__top__DOT__rob_inst__DOT__entries__v29 
                                                      >> 5U)] 
            = ((~ ((IData)(1U) << (0x1fU & __Vdlyvlsb__top__DOT__rob_inst__DOT__entries__v29))) 
               & vlSelf->top__DOT__rob_inst__DOT__entries
               [9U][(__Vdlyvlsb__top__DOT__rob_inst__DOT__entries__v29 
                     >> 5U)]);
        vlSelf->top__DOT__rob_inst__DOT__entries[9U][(__Vdlyvlsb__top__DOT__rob_inst__DOT__entries__v30 
                                                      >> 5U)] 
            = ((~ ((IData)(1U) << (0x1fU & __Vdlyvlsb__top__DOT__rob_inst__DOT__entries__v30))) 
               & vlSelf->top__DOT__rob_inst__DOT__entries
               [9U][(__Vdlyvlsb__top__DOT__rob_inst__DOT__entries__v30 
                     >> 5U)]);
        vlSelf->top__DOT__rob_inst__DOT__entries[0xaU][(__Vdlyvlsb__top__DOT__rob_inst__DOT__entries__v31 
                                                        >> 5U)] 
            = ((~ ((IData)(1U) << (0x1fU & __Vdlyvlsb__top__DOT__rob_inst__DOT__entries__v31))) 
               & vlSelf->top__DOT__rob_inst__DOT__entries
               [0xaU][(__Vdlyvlsb__top__DOT__rob_inst__DOT__entries__v31 
                       >> 5U)]);
        vlSelf->top__DOT__rob_inst__DOT__entries[0xaU][(__Vdlyvlsb__top__DOT__rob_inst__DOT__entries__v32 
                                                        >> 5U)] 
            = ((~ ((IData)(1U) << (0x1fU & __Vdlyvlsb__top__DOT__rob_inst__DOT__entries__v32))) 
               & vlSelf->top__DOT__rob_inst__DOT__entries
               [0xaU][(__Vdlyvlsb__top__DOT__rob_inst__DOT__entries__v32 
                       >> 5U)]);
        vlSelf->top__DOT__rob_inst__DOT__entries[0xbU][(__Vdlyvlsb__top__DOT__rob_inst__DOT__entries__v33 
                                                        >> 5U)] 
            = ((~ ((IData)(1U) << (0x1fU & __Vdlyvlsb__top__DOT__rob_inst__DOT__entries__v33))) 
               & vlSelf->top__DOT__rob_inst__DOT__entries
               [0xbU][(__Vdlyvlsb__top__DOT__rob_inst__DOT__entries__v33 
                       >> 5U)]);
        vlSelf->top__DOT__rob_inst__DOT__entries[0xbU][(__Vdlyvlsb__top__DOT__rob_inst__DOT__entries__v34 
                                                        >> 5U)] 
            = ((~ ((IData)(1U) << (0x1fU & __Vdlyvlsb__top__DOT__rob_inst__DOT__entries__v34))) 
               & vlSelf->top__DOT__rob_inst__DOT__entries
               [0xbU][(__Vdlyvlsb__top__DOT__rob_inst__DOT__entries__v34 
                       >> 5U)]);
        vlSelf->top__DOT__rob_inst__DOT__entries[0xcU][(__Vdlyvlsb__top__DOT__rob_inst__DOT__entries__v35 
                                                        >> 5U)] 
            = ((~ ((IData)(1U) << (0x1fU & __Vdlyvlsb__top__DOT__rob_inst__DOT__entries__v35))) 
               & vlSelf->top__DOT__rob_inst__DOT__entries
               [0xcU][(__Vdlyvlsb__top__DOT__rob_inst__DOT__entries__v35 
                       >> 5U)]);
        vlSelf->top__DOT__rob_inst__DOT__entries[0xcU][(__Vdlyvlsb__top__DOT__rob_inst__DOT__entries__v36 
                                                        >> 5U)] 
            = ((~ ((IData)(1U) << (0x1fU & __Vdlyvlsb__top__DOT__rob_inst__DOT__entries__v36))) 
               & vlSelf->top__DOT__rob_inst__DOT__entries
               [0xcU][(__Vdlyvlsb__top__DOT__rob_inst__DOT__entries__v36 
                       >> 5U)]);
        vlSelf->top__DOT__rob_inst__DOT__entries[0xdU][(__Vdlyvlsb__top__DOT__rob_inst__DOT__entries__v37 
                                                        >> 5U)] 
            = ((~ ((IData)(1U) << (0x1fU & __Vdlyvlsb__top__DOT__rob_inst__DOT__entries__v37))) 
               & vlSelf->top__DOT__rob_inst__DOT__entries
               [0xdU][(__Vdlyvlsb__top__DOT__rob_inst__DOT__entries__v37 
                       >> 5U)]);
        vlSelf->top__DOT__rob_inst__DOT__entries[0xdU][(__Vdlyvlsb__top__DOT__rob_inst__DOT__entries__v38 
                                                        >> 5U)] 
            = ((~ ((IData)(1U) << (0x1fU & __Vdlyvlsb__top__DOT__rob_inst__DOT__entries__v38))) 
               & vlSelf->top__DOT__rob_inst__DOT__entries
               [0xdU][(__Vdlyvlsb__top__DOT__rob_inst__DOT__entries__v38 
                       >> 5U)]);
        vlSelf->top__DOT__rob_inst__DOT__entries[0xeU][(__Vdlyvlsb__top__DOT__rob_inst__DOT__entries__v39 
                                                        >> 5U)] 
            = ((~ ((IData)(1U) << (0x1fU & __Vdlyvlsb__top__DOT__rob_inst__DOT__entries__v39))) 
               & vlSelf->top__DOT__rob_inst__DOT__entries
               [0xeU][(__Vdlyvlsb__top__DOT__rob_inst__DOT__entries__v39 
                       >> 5U)]);
        vlSelf->top__DOT__rob_inst__DOT__entries[0xeU][(__Vdlyvlsb__top__DOT__rob_inst__DOT__entries__v40 
                                                        >> 5U)] 
            = ((~ ((IData)(1U) << (0x1fU & __Vdlyvlsb__top__DOT__rob_inst__DOT__entries__v40))) 
               & vlSelf->top__DOT__rob_inst__DOT__entries
               [0xeU][(__Vdlyvlsb__top__DOT__rob_inst__DOT__entries__v40 
                       >> 5U)]);
        vlSelf->top__DOT__rob_inst__DOT__entries[0xfU][(__Vdlyvlsb__top__DOT__rob_inst__DOT__entries__v41 
                                                        >> 5U)] 
            = ((~ ((IData)(1U) << (0x1fU & __Vdlyvlsb__top__DOT__rob_inst__DOT__entries__v41))) 
               & vlSelf->top__DOT__rob_inst__DOT__entries
               [0xfU][(__Vdlyvlsb__top__DOT__rob_inst__DOT__entries__v41 
                       >> 5U)]);
        vlSelf->top__DOT__rob_inst__DOT__entries[0xfU][(__Vdlyvlsb__top__DOT__rob_inst__DOT__entries__v42 
                                                        >> 5U)] 
            = ((~ ((IData)(1U) << (0x1fU & __Vdlyvlsb__top__DOT__rob_inst__DOT__entries__v42))) 
               & vlSelf->top__DOT__rob_inst__DOT__entries
               [0xfU][(__Vdlyvlsb__top__DOT__rob_inst__DOT__entries__v42 
                       >> 5U)]);
    }
    if (__Vdlyvset__top__DOT__rs_inst__DOT__rs_entries__v0) {
        vlSelf->top__DOT__rs_inst__DOT__rs_entries[__Vdlyvdim0__top__DOT__rs_inst__DOT__rs_entries__v0][(__Vdlyvlsb__top__DOT__rs_inst__DOT__rs_entries__v0 
                                                                                >> 5U)] 
            = (vlSelf->top__DOT__rs_inst__DOT__rs_entries
               [__Vdlyvdim0__top__DOT__rs_inst__DOT__rs_entries__v0][
               (__Vdlyvlsb__top__DOT__rs_inst__DOT__rs_entries__v0 
                >> 5U)] | ((IData)(1U) << (0x1fU & __Vdlyvlsb__top__DOT__rs_inst__DOT__rs_entries__v0)));
        VL_ASSIGNSEL_WW(284,281,__Vdlyvlsb__top__DOT__rs_inst__DOT__rs_entries__v1, 
                        vlSelf->top__DOT__rs_inst__DOT__rs_entries
                        [__Vdlyvdim0__top__DOT__rs_inst__DOT__rs_entries__v1], __Vdlyvval__top__DOT__rs_inst__DOT__rs_entries__v1);
        vlSelf->top__DOT__rs_inst__DOT__rs_entries[__Vdlyvdim0__top__DOT__rs_inst__DOT__rs_entries__v2][(__Vdlyvlsb__top__DOT__rs_inst__DOT__rs_entries__v2 
                                                                                >> 5U)] 
            = (((~ ((IData)(1U) << (0x1fU & __Vdlyvlsb__top__DOT__rs_inst__DOT__rs_entries__v2))) 
                & vlSelf->top__DOT__rs_inst__DOT__rs_entries
                [__Vdlyvdim0__top__DOT__rs_inst__DOT__rs_entries__v2][
                (__Vdlyvlsb__top__DOT__rs_inst__DOT__rs_entries__v2 
                 >> 5U)]) | ((IData)(__Vdlyvval__top__DOT__rs_inst__DOT__rs_entries__v2) 
                             << (0x1fU & __Vdlyvlsb__top__DOT__rs_inst__DOT__rs_entries__v2)));
        vlSelf->top__DOT__rs_inst__DOT__rs_entries[__Vdlyvdim0__top__DOT__rs_inst__DOT__rs_entries__v3][(__Vdlyvlsb__top__DOT__rs_inst__DOT__rs_entries__v3 
                                                                                >> 5U)] 
            = (((~ ((IData)(1U) << (0x1fU & __Vdlyvlsb__top__DOT__rs_inst__DOT__rs_entries__v3))) 
                & vlSelf->top__DOT__rs_inst__DOT__rs_entries
                [__Vdlyvdim0__top__DOT__rs_inst__DOT__rs_entries__v3][
                (__Vdlyvlsb__top__DOT__rs_inst__DOT__rs_entries__v3 
                 >> 5U)]) | ((IData)(__Vdlyvval__top__DOT__rs_inst__DOT__rs_entries__v3) 
                             << (0x1fU & __Vdlyvlsb__top__DOT__rs_inst__DOT__rs_entries__v3)));
        VL_ASSIGNSEL_WI(284,4,__Vdlyvlsb__top__DOT__rs_inst__DOT__rs_entries__v4, 
                        vlSelf->top__DOT__rs_inst__DOT__rs_entries
                        [__Vdlyvdim0__top__DOT__rs_inst__DOT__rs_entries__v4], __Vdlyvval__top__DOT__rs_inst__DOT__rs_entries__v4);
    }
    if (__Vdlyvset__top__DOT__rs_inst__DOT__rs_entries__v5) {
        vlSelf->top__DOT__rs_inst__DOT__rs_entries[__Vdlyvdim0__top__DOT__rs_inst__DOT__rs_entries__v5][(__Vdlyvlsb__top__DOT__rs_inst__DOT__rs_entries__v5 
                                                                                >> 5U)] 
            = ((~ ((IData)(1U) << (0x1fU & __Vdlyvlsb__top__DOT__rs_inst__DOT__rs_entries__v5))) 
               & vlSelf->top__DOT__rs_inst__DOT__rs_entries
               [__Vdlyvdim0__top__DOT__rs_inst__DOT__rs_entries__v5][
               (__Vdlyvlsb__top__DOT__rs_inst__DOT__rs_entries__v5 
                >> 5U)]);
    }
    if (__Vdlyvset__top__DOT__rs_inst__DOT__rs_entries__v6) {
        vlSelf->top__DOT__rs_inst__DOT__rs_entries[0U][(__Vdlyvlsb__top__DOT__rs_inst__DOT__rs_entries__v6 
                                                        >> 5U)] 
            = (((~ ((IData)(1U) << (0x1fU & __Vdlyvlsb__top__DOT__rs_inst__DOT__rs_entries__v6))) 
                & vlSelf->top__DOT__rs_inst__DOT__rs_entries
                [0U][(__Vdlyvlsb__top__DOT__rs_inst__DOT__rs_entries__v6 
                      >> 5U)]) | ((IData)(__Vdlyvval__top__DOT__rs_inst__DOT__rs_entries__v6) 
                                  << (0x1fU & __Vdlyvlsb__top__DOT__rs_inst__DOT__rs_entries__v6)));
    }
    if (__Vdlyvset__top__DOT__rs_inst__DOT__rs_entries__v7) {
        vlSelf->top__DOT__rs_inst__DOT__rs_entries[0U][(__Vdlyvlsb__top__DOT__rs_inst__DOT__rs_entries__v7 
                                                        >> 5U)] 
            = (((~ ((IData)(1U) << (0x1fU & __Vdlyvlsb__top__DOT__rs_inst__DOT__rs_entries__v7))) 
                & vlSelf->top__DOT__rs_inst__DOT__rs_entries
                [0U][(__Vdlyvlsb__top__DOT__rs_inst__DOT__rs_entries__v7 
                      >> 5U)]) | ((IData)(__Vdlyvval__top__DOT__rs_inst__DOT__rs_entries__v7) 
                                  << (0x1fU & __Vdlyvlsb__top__DOT__rs_inst__DOT__rs_entries__v7)));
    }
    if (__Vdlyvset__top__DOT__rs_inst__DOT__rs_entries__v8) {
        vlSelf->top__DOT__rs_inst__DOT__rs_entries[1U][(__Vdlyvlsb__top__DOT__rs_inst__DOT__rs_entries__v8 
                                                        >> 5U)] 
            = (((~ ((IData)(1U) << (0x1fU & __Vdlyvlsb__top__DOT__rs_inst__DOT__rs_entries__v8))) 
                & vlSelf->top__DOT__rs_inst__DOT__rs_entries
                [1U][(__Vdlyvlsb__top__DOT__rs_inst__DOT__rs_entries__v8 
                      >> 5U)]) | ((IData)(__Vdlyvval__top__DOT__rs_inst__DOT__rs_entries__v8) 
                                  << (0x1fU & __Vdlyvlsb__top__DOT__rs_inst__DOT__rs_entries__v8)));
    }
    if (__Vdlyvset__top__DOT__rs_inst__DOT__rs_entries__v9) {
        vlSelf->top__DOT__rs_inst__DOT__rs_entries[1U][(__Vdlyvlsb__top__DOT__rs_inst__DOT__rs_entries__v9 
                                                        >> 5U)] 
            = (((~ ((IData)(1U) << (0x1fU & __Vdlyvlsb__top__DOT__rs_inst__DOT__rs_entries__v9))) 
                & vlSelf->top__DOT__rs_inst__DOT__rs_entries
                [1U][(__Vdlyvlsb__top__DOT__rs_inst__DOT__rs_entries__v9 
                      >> 5U)]) | ((IData)(__Vdlyvval__top__DOT__rs_inst__DOT__rs_entries__v9) 
                                  << (0x1fU & __Vdlyvlsb__top__DOT__rs_inst__DOT__rs_entries__v9)));
    }
    if (__Vdlyvset__top__DOT__rs_inst__DOT__rs_entries__v10) {
        vlSelf->top__DOT__rs_inst__DOT__rs_entries[2U][(__Vdlyvlsb__top__DOT__rs_inst__DOT__rs_entries__v10 
                                                        >> 5U)] 
            = (((~ ((IData)(1U) << (0x1fU & __Vdlyvlsb__top__DOT__rs_inst__DOT__rs_entries__v10))) 
                & vlSelf->top__DOT__rs_inst__DOT__rs_entries
                [2U][(__Vdlyvlsb__top__DOT__rs_inst__DOT__rs_entries__v10 
                      >> 5U)]) | ((IData)(__Vdlyvval__top__DOT__rs_inst__DOT__rs_entries__v10) 
                                  << (0x1fU & __Vdlyvlsb__top__DOT__rs_inst__DOT__rs_entries__v10)));
    }
    if (__Vdlyvset__top__DOT__rs_inst__DOT__rs_entries__v11) {
        vlSelf->top__DOT__rs_inst__DOT__rs_entries[2U][(__Vdlyvlsb__top__DOT__rs_inst__DOT__rs_entries__v11 
                                                        >> 5U)] 
            = (((~ ((IData)(1U) << (0x1fU & __Vdlyvlsb__top__DOT__rs_inst__DOT__rs_entries__v11))) 
                & vlSelf->top__DOT__rs_inst__DOT__rs_entries
                [2U][(__Vdlyvlsb__top__DOT__rs_inst__DOT__rs_entries__v11 
                      >> 5U)]) | ((IData)(__Vdlyvval__top__DOT__rs_inst__DOT__rs_entries__v11) 
                                  << (0x1fU & __Vdlyvlsb__top__DOT__rs_inst__DOT__rs_entries__v11)));
    }
    if (__Vdlyvset__top__DOT__rs_inst__DOT__rs_entries__v12) {
        vlSelf->top__DOT__rs_inst__DOT__rs_entries[3U][(__Vdlyvlsb__top__DOT__rs_inst__DOT__rs_entries__v12 
                                                        >> 5U)] 
            = (((~ ((IData)(1U) << (0x1fU & __Vdlyvlsb__top__DOT__rs_inst__DOT__rs_entries__v12))) 
                & vlSelf->top__DOT__rs_inst__DOT__rs_entries
                [3U][(__Vdlyvlsb__top__DOT__rs_inst__DOT__rs_entries__v12 
                      >> 5U)]) | ((IData)(__Vdlyvval__top__DOT__rs_inst__DOT__rs_entries__v12) 
                                  << (0x1fU & __Vdlyvlsb__top__DOT__rs_inst__DOT__rs_entries__v12)));
    }
    if (__Vdlyvset__top__DOT__rs_inst__DOT__rs_entries__v13) {
        vlSelf->top__DOT__rs_inst__DOT__rs_entries[3U][(__Vdlyvlsb__top__DOT__rs_inst__DOT__rs_entries__v13 
                                                        >> 5U)] 
            = (((~ ((IData)(1U) << (0x1fU & __Vdlyvlsb__top__DOT__rs_inst__DOT__rs_entries__v13))) 
                & vlSelf->top__DOT__rs_inst__DOT__rs_entries
                [3U][(__Vdlyvlsb__top__DOT__rs_inst__DOT__rs_entries__v13 
                      >> 5U)]) | ((IData)(__Vdlyvval__top__DOT__rs_inst__DOT__rs_entries__v13) 
                                  << (0x1fU & __Vdlyvlsb__top__DOT__rs_inst__DOT__rs_entries__v13)));
    }
    if (__Vdlyvset__top__DOT__rs_inst__DOT__rs_entries__v14) {
        vlSelf->top__DOT__rs_inst__DOT__rs_entries[4U][(__Vdlyvlsb__top__DOT__rs_inst__DOT__rs_entries__v14 
                                                        >> 5U)] 
            = (((~ ((IData)(1U) << (0x1fU & __Vdlyvlsb__top__DOT__rs_inst__DOT__rs_entries__v14))) 
                & vlSelf->top__DOT__rs_inst__DOT__rs_entries
                [4U][(__Vdlyvlsb__top__DOT__rs_inst__DOT__rs_entries__v14 
                      >> 5U)]) | ((IData)(__Vdlyvval__top__DOT__rs_inst__DOT__rs_entries__v14) 
                                  << (0x1fU & __Vdlyvlsb__top__DOT__rs_inst__DOT__rs_entries__v14)));
    }
    if (__Vdlyvset__top__DOT__rs_inst__DOT__rs_entries__v15) {
        vlSelf->top__DOT__rs_inst__DOT__rs_entries[4U][(__Vdlyvlsb__top__DOT__rs_inst__DOT__rs_entries__v15 
                                                        >> 5U)] 
            = (((~ ((IData)(1U) << (0x1fU & __Vdlyvlsb__top__DOT__rs_inst__DOT__rs_entries__v15))) 
                & vlSelf->top__DOT__rs_inst__DOT__rs_entries
                [4U][(__Vdlyvlsb__top__DOT__rs_inst__DOT__rs_entries__v15 
                      >> 5U)]) | ((IData)(__Vdlyvval__top__DOT__rs_inst__DOT__rs_entries__v15) 
                                  << (0x1fU & __Vdlyvlsb__top__DOT__rs_inst__DOT__rs_entries__v15)));
    }
    if (__Vdlyvset__top__DOT__rs_inst__DOT__rs_entries__v16) {
        vlSelf->top__DOT__rs_inst__DOT__rs_entries[5U][(__Vdlyvlsb__top__DOT__rs_inst__DOT__rs_entries__v16 
                                                        >> 5U)] 
            = (((~ ((IData)(1U) << (0x1fU & __Vdlyvlsb__top__DOT__rs_inst__DOT__rs_entries__v16))) 
                & vlSelf->top__DOT__rs_inst__DOT__rs_entries
                [5U][(__Vdlyvlsb__top__DOT__rs_inst__DOT__rs_entries__v16 
                      >> 5U)]) | ((IData)(__Vdlyvval__top__DOT__rs_inst__DOT__rs_entries__v16) 
                                  << (0x1fU & __Vdlyvlsb__top__DOT__rs_inst__DOT__rs_entries__v16)));
    }
    if (__Vdlyvset__top__DOT__rs_inst__DOT__rs_entries__v17) {
        vlSelf->top__DOT__rs_inst__DOT__rs_entries[5U][(__Vdlyvlsb__top__DOT__rs_inst__DOT__rs_entries__v17 
                                                        >> 5U)] 
            = (((~ ((IData)(1U) << (0x1fU & __Vdlyvlsb__top__DOT__rs_inst__DOT__rs_entries__v17))) 
                & vlSelf->top__DOT__rs_inst__DOT__rs_entries
                [5U][(__Vdlyvlsb__top__DOT__rs_inst__DOT__rs_entries__v17 
                      >> 5U)]) | ((IData)(__Vdlyvval__top__DOT__rs_inst__DOT__rs_entries__v17) 
                                  << (0x1fU & __Vdlyvlsb__top__DOT__rs_inst__DOT__rs_entries__v17)));
    }
    if (__Vdlyvset__top__DOT__rs_inst__DOT__rs_entries__v18) {
        vlSelf->top__DOT__rs_inst__DOT__rs_entries[6U][(__Vdlyvlsb__top__DOT__rs_inst__DOT__rs_entries__v18 
                                                        >> 5U)] 
            = (((~ ((IData)(1U) << (0x1fU & __Vdlyvlsb__top__DOT__rs_inst__DOT__rs_entries__v18))) 
                & vlSelf->top__DOT__rs_inst__DOT__rs_entries
                [6U][(__Vdlyvlsb__top__DOT__rs_inst__DOT__rs_entries__v18 
                      >> 5U)]) | ((IData)(__Vdlyvval__top__DOT__rs_inst__DOT__rs_entries__v18) 
                                  << (0x1fU & __Vdlyvlsb__top__DOT__rs_inst__DOT__rs_entries__v18)));
    }
    if (__Vdlyvset__top__DOT__rs_inst__DOT__rs_entries__v19) {
        vlSelf->top__DOT__rs_inst__DOT__rs_entries[6U][(__Vdlyvlsb__top__DOT__rs_inst__DOT__rs_entries__v19 
                                                        >> 5U)] 
            = (((~ ((IData)(1U) << (0x1fU & __Vdlyvlsb__top__DOT__rs_inst__DOT__rs_entries__v19))) 
                & vlSelf->top__DOT__rs_inst__DOT__rs_entries
                [6U][(__Vdlyvlsb__top__DOT__rs_inst__DOT__rs_entries__v19 
                      >> 5U)]) | ((IData)(__Vdlyvval__top__DOT__rs_inst__DOT__rs_entries__v19) 
                                  << (0x1fU & __Vdlyvlsb__top__DOT__rs_inst__DOT__rs_entries__v19)));
    }
    if (__Vdlyvset__top__DOT__rs_inst__DOT__rs_entries__v20) {
        vlSelf->top__DOT__rs_inst__DOT__rs_entries[7U][(__Vdlyvlsb__top__DOT__rs_inst__DOT__rs_entries__v20 
                                                        >> 5U)] 
            = (((~ ((IData)(1U) << (0x1fU & __Vdlyvlsb__top__DOT__rs_inst__DOT__rs_entries__v20))) 
                & vlSelf->top__DOT__rs_inst__DOT__rs_entries
                [7U][(__Vdlyvlsb__top__DOT__rs_inst__DOT__rs_entries__v20 
                      >> 5U)]) | ((IData)(__Vdlyvval__top__DOT__rs_inst__DOT__rs_entries__v20) 
                                  << (0x1fU & __Vdlyvlsb__top__DOT__rs_inst__DOT__rs_entries__v20)));
    }
    if (__Vdlyvset__top__DOT__rs_inst__DOT__rs_entries__v21) {
        vlSelf->top__DOT__rs_inst__DOT__rs_entries[7U][(__Vdlyvlsb__top__DOT__rs_inst__DOT__rs_entries__v21 
                                                        >> 5U)] 
            = (((~ ((IData)(1U) << (0x1fU & __Vdlyvlsb__top__DOT__rs_inst__DOT__rs_entries__v21))) 
                & vlSelf->top__DOT__rs_inst__DOT__rs_entries
                [7U][(__Vdlyvlsb__top__DOT__rs_inst__DOT__rs_entries__v21 
                      >> 5U)]) | ((IData)(__Vdlyvval__top__DOT__rs_inst__DOT__rs_entries__v21) 
                                  << (0x1fU & __Vdlyvlsb__top__DOT__rs_inst__DOT__rs_entries__v21)));
    }
    if (__Vdlyvset__top__DOT__rs_inst__DOT__rs_entries__v22) {
        vlSelf->top__DOT__rs_inst__DOT__rs_entries[0U][(__Vdlyvlsb__top__DOT__rs_inst__DOT__rs_entries__v22 
                                                        >> 5U)] 
            = ((~ ((IData)(1U) << (0x1fU & __Vdlyvlsb__top__DOT__rs_inst__DOT__rs_entries__v22))) 
               & vlSelf->top__DOT__rs_inst__DOT__rs_entries
               [0U][(__Vdlyvlsb__top__DOT__rs_inst__DOT__rs_entries__v22 
                     >> 5U)]);
    }
    if (__Vdlyvset__top__DOT__rs_inst__DOT__rs_entries__v23) {
        vlSelf->top__DOT__rs_inst__DOT__rs_entries[1U][(__Vdlyvlsb__top__DOT__rs_inst__DOT__rs_entries__v23 
                                                        >> 5U)] 
            = ((~ ((IData)(1U) << (0x1fU & __Vdlyvlsb__top__DOT__rs_inst__DOT__rs_entries__v23))) 
               & vlSelf->top__DOT__rs_inst__DOT__rs_entries
               [1U][(__Vdlyvlsb__top__DOT__rs_inst__DOT__rs_entries__v23 
                     >> 5U)]);
    }
    if (__Vdlyvset__top__DOT__rs_inst__DOT__rs_entries__v24) {
        vlSelf->top__DOT__rs_inst__DOT__rs_entries[2U][(__Vdlyvlsb__top__DOT__rs_inst__DOT__rs_entries__v24 
                                                        >> 5U)] 
            = ((~ ((IData)(1U) << (0x1fU & __Vdlyvlsb__top__DOT__rs_inst__DOT__rs_entries__v24))) 
               & vlSelf->top__DOT__rs_inst__DOT__rs_entries
               [2U][(__Vdlyvlsb__top__DOT__rs_inst__DOT__rs_entries__v24 
                     >> 5U)]);
    }
    if (__Vdlyvset__top__DOT__rs_inst__DOT__rs_entries__v25) {
        vlSelf->top__DOT__rs_inst__DOT__rs_entries[3U][(__Vdlyvlsb__top__DOT__rs_inst__DOT__rs_entries__v25 
                                                        >> 5U)] 
            = ((~ ((IData)(1U) << (0x1fU & __Vdlyvlsb__top__DOT__rs_inst__DOT__rs_entries__v25))) 
               & vlSelf->top__DOT__rs_inst__DOT__rs_entries
               [3U][(__Vdlyvlsb__top__DOT__rs_inst__DOT__rs_entries__v25 
                     >> 5U)]);
    }
    if (__Vdlyvset__top__DOT__rs_inst__DOT__rs_entries__v26) {
        vlSelf->top__DOT__rs_inst__DOT__rs_entries[4U][(__Vdlyvlsb__top__DOT__rs_inst__DOT__rs_entries__v26 
                                                        >> 5U)] 
            = ((~ ((IData)(1U) << (0x1fU & __Vdlyvlsb__top__DOT__rs_inst__DOT__rs_entries__v26))) 
               & vlSelf->top__DOT__rs_inst__DOT__rs_entries
               [4U][(__Vdlyvlsb__top__DOT__rs_inst__DOT__rs_entries__v26 
                     >> 5U)]);
    }
    if (__Vdlyvset__top__DOT__rs_inst__DOT__rs_entries__v27) {
        vlSelf->top__DOT__rs_inst__DOT__rs_entries[5U][(__Vdlyvlsb__top__DOT__rs_inst__DOT__rs_entries__v27 
                                                        >> 5U)] 
            = ((~ ((IData)(1U) << (0x1fU & __Vdlyvlsb__top__DOT__rs_inst__DOT__rs_entries__v27))) 
               & vlSelf->top__DOT__rs_inst__DOT__rs_entries
               [5U][(__Vdlyvlsb__top__DOT__rs_inst__DOT__rs_entries__v27 
                     >> 5U)]);
    }
    if (__Vdlyvset__top__DOT__rs_inst__DOT__rs_entries__v28) {
        vlSelf->top__DOT__rs_inst__DOT__rs_entries[6U][(__Vdlyvlsb__top__DOT__rs_inst__DOT__rs_entries__v28 
                                                        >> 5U)] 
            = ((~ ((IData)(1U) << (0x1fU & __Vdlyvlsb__top__DOT__rs_inst__DOT__rs_entries__v28))) 
               & vlSelf->top__DOT__rs_inst__DOT__rs_entries
               [6U][(__Vdlyvlsb__top__DOT__rs_inst__DOT__rs_entries__v28 
                     >> 5U)]);
    }
    if (__Vdlyvset__top__DOT__rs_inst__DOT__rs_entries__v29) {
        vlSelf->top__DOT__rs_inst__DOT__rs_entries[7U][(__Vdlyvlsb__top__DOT__rs_inst__DOT__rs_entries__v29 
                                                        >> 5U)] 
            = ((~ ((IData)(1U) << (0x1fU & __Vdlyvlsb__top__DOT__rs_inst__DOT__rs_entries__v29))) 
               & vlSelf->top__DOT__rs_inst__DOT__rs_entries
               [7U][(__Vdlyvlsb__top__DOT__rs_inst__DOT__rs_entries__v29 
                     >> 5U)]);
    }
    vlSelf->imem_addr = vlSelf->top__DOT__pc_inst__DOT__pc_out;
    vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_onehot 
        = (vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__free_bitmap 
           & (1ULL + (~ vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__free_bitmap)));
    vlSelf->top__DOT__rename_inst__DOT__alloc_valid 
        = (0U != vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__free_bitmap);
    vlSelf->top__DOT__rob_alloc_idx = vlSelf->top__DOT__rob_inst__DOT__tail;
    vlSelf->top__DOT__rob_retire_entry[0U] = vlSelf->top__DOT__rob_inst__DOT__entries
        [vlSelf->top__DOT__rob_inst__DOT__head][0U];
    vlSelf->top__DOT__rob_retire_entry[1U] = vlSelf->top__DOT__rob_inst__DOT__entries
        [vlSelf->top__DOT__rob_inst__DOT__head][1U];
    vlSelf->top__DOT__rob_retire_entry[2U] = vlSelf->top__DOT__rob_inst__DOT__entries
        [vlSelf->top__DOT__rob_inst__DOT__head][2U];
    vlSelf->top__DOT__rob_retire_entry[3U] = vlSelf->top__DOT__rob_inst__DOT__entries
        [vlSelf->top__DOT__rob_inst__DOT__head][3U];
    vlSelf->top__DOT__rob_retire_entry[4U] = vlSelf->top__DOT__rob_inst__DOT__entries
        [vlSelf->top__DOT__rob_inst__DOT__head][4U];
    vlSelf->top__DOT__rob_retire_entry[5U] = vlSelf->top__DOT__rob_inst__DOT__entries
        [vlSelf->top__DOT__rob_inst__DOT__head][5U];
    vlSelf->top__DOT__rob_alloc_rdy = (0x10U > (IData)(vlSelf->top__DOT__rob_inst__DOT__count));
    vlSelf->top__DOT__rs_inst__DOT__next_entry = 0U;
    if ((1U & (~ (vlSelf->top__DOT__rs_inst__DOT__rs_entries
                  [0U][8U] >> 0x1bU)))) {
        vlSelf->top__DOT__rs_inst__DOT__next_entry = 0U;
    }
    if ((1U & (~ (vlSelf->top__DOT__rs_inst__DOT__rs_entries
                  [1U][8U] >> 0x1bU)))) {
        vlSelf->top__DOT__rs_inst__DOT__next_entry = 1U;
    }
    if ((1U & (~ (vlSelf->top__DOT__rs_inst__DOT__rs_entries
                  [2U][8U] >> 0x1bU)))) {
        vlSelf->top__DOT__rs_inst__DOT__next_entry = 2U;
    }
    if ((1U & (~ (vlSelf->top__DOT__rs_inst__DOT__rs_entries
                  [3U][8U] >> 0x1bU)))) {
        vlSelf->top__DOT__rs_inst__DOT__next_entry = 3U;
    }
    if ((1U & (~ (vlSelf->top__DOT__rs_inst__DOT__rs_entries
                  [4U][8U] >> 0x1bU)))) {
        vlSelf->top__DOT__rs_inst__DOT__next_entry = 4U;
    }
    if ((1U & (~ (vlSelf->top__DOT__rs_inst__DOT__rs_entries
                  [5U][8U] >> 0x1bU)))) {
        vlSelf->top__DOT__rs_inst__DOT__next_entry = 5U;
    }
    if ((1U & (~ (vlSelf->top__DOT__rs_inst__DOT__rs_entries
                  [6U][8U] >> 0x1bU)))) {
        vlSelf->top__DOT__rs_inst__DOT__next_entry = 6U;
    }
    if ((1U & (~ (vlSelf->top__DOT__rs_inst__DOT__rs_entries
                  [7U][8U] >> 0x1bU)))) {
        vlSelf->top__DOT__rs_inst__DOT__next_entry = 7U;
    }
    vlSelf->top__DOT__rs_inst__DOT__rs_ready = 0U;
    vlSelf->top__DOT__rs_inst__DOT__rs_ready = (1U 
                                                & ((IData)(vlSelf->top__DOT__rs_inst__DOT__rs_ready) 
                                                   | (~ 
                                                      (vlSelf->top__DOT__rs_inst__DOT__rs_entries
                                                       [0U][8U] 
                                                       >> 0x1bU))));
    vlSelf->top__DOT__rs_inst__DOT__rs_ready = (1U 
                                                & ((IData)(vlSelf->top__DOT__rs_inst__DOT__rs_ready) 
                                                   | (~ 
                                                      (vlSelf->top__DOT__rs_inst__DOT__rs_entries
                                                       [1U][8U] 
                                                       >> 0x1bU))));
    vlSelf->top__DOT__rs_inst__DOT__rs_ready = (1U 
                                                & ((IData)(vlSelf->top__DOT__rs_inst__DOT__rs_ready) 
                                                   | (~ 
                                                      (vlSelf->top__DOT__rs_inst__DOT__rs_entries
                                                       [2U][8U] 
                                                       >> 0x1bU))));
    vlSelf->top__DOT__rs_inst__DOT__rs_ready = (1U 
                                                & ((IData)(vlSelf->top__DOT__rs_inst__DOT__rs_ready) 
                                                   | (~ 
                                                      (vlSelf->top__DOT__rs_inst__DOT__rs_entries
                                                       [3U][8U] 
                                                       >> 0x1bU))));
    vlSelf->top__DOT__rs_inst__DOT__rs_ready = (1U 
                                                & ((IData)(vlSelf->top__DOT__rs_inst__DOT__rs_ready) 
                                                   | (~ 
                                                      (vlSelf->top__DOT__rs_inst__DOT__rs_entries
                                                       [4U][8U] 
                                                       >> 0x1bU))));
    vlSelf->top__DOT__rs_inst__DOT__rs_ready = (1U 
                                                & ((IData)(vlSelf->top__DOT__rs_inst__DOT__rs_ready) 
                                                   | (~ 
                                                      (vlSelf->top__DOT__rs_inst__DOT__rs_entries
                                                       [5U][8U] 
                                                       >> 0x1bU))));
    vlSelf->top__DOT__rs_inst__DOT__rs_ready = (1U 
                                                & ((IData)(vlSelf->top__DOT__rs_inst__DOT__rs_ready) 
                                                   | (~ 
                                                      (vlSelf->top__DOT__rs_inst__DOT__rs_entries
                                                       [6U][8U] 
                                                       >> 0x1bU))));
    vlSelf->top__DOT__rs_inst__DOT__rs_ready = (1U 
                                                & ((IData)(vlSelf->top__DOT__rs_inst__DOT__rs_ready) 
                                                   | (~ 
                                                      (vlSelf->top__DOT__rs_inst__DOT__rs_entries
                                                       [7U][8U] 
                                                       >> 0x1bU))));
    vlSelf->top__DOT__rs_inst__DOT__entries_ready[0U] 
        = (1U & ((vlSelf->top__DOT__rs_inst__DOT__rs_entries
                  [0U][0U] >> 1U) & (vlSelf->top__DOT__rs_inst__DOT__rs_entries
                                     [0U][0U] & (vlSelf->top__DOT__rs_inst__DOT__rs_entries
                                                 [0U][8U] 
                                                 >> 0x1bU))));
    vlSelf->top__DOT__rs_inst__DOT__entries_ready[1U] 
        = (1U & ((vlSelf->top__DOT__rs_inst__DOT__rs_entries
                  [1U][0U] >> 1U) & (vlSelf->top__DOT__rs_inst__DOT__rs_entries
                                     [1U][0U] & (vlSelf->top__DOT__rs_inst__DOT__rs_entries
                                                 [1U][8U] 
                                                 >> 0x1bU))));
    vlSelf->top__DOT__rs_inst__DOT__entries_ready[2U] 
        = (1U & ((vlSelf->top__DOT__rs_inst__DOT__rs_entries
                  [2U][0U] >> 1U) & (vlSelf->top__DOT__rs_inst__DOT__rs_entries
                                     [2U][0U] & (vlSelf->top__DOT__rs_inst__DOT__rs_entries
                                                 [2U][8U] 
                                                 >> 0x1bU))));
    vlSelf->top__DOT__rs_inst__DOT__entries_ready[3U] 
        = (1U & ((vlSelf->top__DOT__rs_inst__DOT__rs_entries
                  [3U][0U] >> 1U) & (vlSelf->top__DOT__rs_inst__DOT__rs_entries
                                     [3U][0U] & (vlSelf->top__DOT__rs_inst__DOT__rs_entries
                                                 [3U][8U] 
                                                 >> 0x1bU))));
    vlSelf->top__DOT__rs_inst__DOT__entries_ready[4U] 
        = (1U & ((vlSelf->top__DOT__rs_inst__DOT__rs_entries
                  [4U][0U] >> 1U) & (vlSelf->top__DOT__rs_inst__DOT__rs_entries
                                     [4U][0U] & (vlSelf->top__DOT__rs_inst__DOT__rs_entries
                                                 [4U][8U] 
                                                 >> 0x1bU))));
    vlSelf->top__DOT__rs_inst__DOT__entries_ready[5U] 
        = (1U & ((vlSelf->top__DOT__rs_inst__DOT__rs_entries
                  [5U][0U] >> 1U) & (vlSelf->top__DOT__rs_inst__DOT__rs_entries
                                     [5U][0U] & (vlSelf->top__DOT__rs_inst__DOT__rs_entries
                                                 [5U][8U] 
                                                 >> 0x1bU))));
    vlSelf->top__DOT__rs_inst__DOT__entries_ready[6U] 
        = (1U & ((vlSelf->top__DOT__rs_inst__DOT__rs_entries
                  [6U][0U] >> 1U) & (vlSelf->top__DOT__rs_inst__DOT__rs_entries
                                     [6U][0U] & (vlSelf->top__DOT__rs_inst__DOT__rs_entries
                                                 [6U][8U] 
                                                 >> 0x1bU))));
    vlSelf->top__DOT__rs_inst__DOT__entries_ready[7U] 
        = (1U & ((vlSelf->top__DOT__rs_inst__DOT__rs_entries
                  [7U][0U] >> 1U) & (vlSelf->top__DOT__rs_inst__DOT__rs_entries
                                     [7U][0U] & (vlSelf->top__DOT__rs_inst__DOT__rs_entries
                                                 [7U][8U] 
                                                 >> 0x1bU))));
    vlSelf->top__DOT__if_id_pc = vlSelf->top__DOT__if_id_reg_inst__DOT__if_id_pc;
    vlSelf->top__DOT__if_id_inst_valid = vlSelf->top__DOT__if_id_reg_inst__DOT__if_id_inst_valid;
    vlSelf->top__DOT__if_id_inst = vlSelf->top__DOT__if_id_reg_inst__DOT__if_id_inst;
    vlSelf->top__DOT__if_id_reg_inst__DOT__if_pc = vlSelf->imem_addr;
    vlSelf->top__DOT__imem_addr = vlSelf->imem_addr;
    vlSelf->top__DOT__pc_val = vlSelf->imem_addr;
    vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_pdst = 0U;
    vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_pdst 
        = ((IData)(vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_pdst) 
           | (1U & (- (IData)((1U & (IData)((vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_onehot 
                                             >> 1U)))))));
    vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_pdst 
        = ((IData)(vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_pdst) 
           | (2U & (- (IData)((1U & (IData)((vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_onehot 
                                             >> 2U)))))));
    vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_pdst 
        = ((IData)(vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_pdst) 
           | (3U & (- (IData)((1U & (IData)((vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_onehot 
                                             >> 3U)))))));
    vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_pdst 
        = ((IData)(vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_pdst) 
           | (4U & (- (IData)((1U & (IData)((vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_onehot 
                                             >> 4U)))))));
    vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_pdst 
        = ((IData)(vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_pdst) 
           | (5U & (- (IData)((1U & (IData)((vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_onehot 
                                             >> 5U)))))));
    vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_pdst 
        = ((IData)(vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_pdst) 
           | (6U & (- (IData)((1U & (IData)((vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_onehot 
                                             >> 6U)))))));
    vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_pdst 
        = ((IData)(vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_pdst) 
           | (7U & (- (IData)((1U & (IData)((vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_onehot 
                                             >> 7U)))))));
    vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_pdst 
        = ((IData)(vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_pdst) 
           | (8U & (- (IData)((1U & (IData)((vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_onehot 
                                             >> 8U)))))));
    vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_pdst 
        = ((IData)(vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_pdst) 
           | (9U & (- (IData)((1U & (IData)((vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_onehot 
                                             >> 9U)))))));
    vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_pdst 
        = ((IData)(vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_pdst) 
           | (0xaU & (- (IData)((1U & (IData)((vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_onehot 
                                               >> 0xaU)))))));
    vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_pdst 
        = ((IData)(vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_pdst) 
           | (0xbU & (- (IData)((1U & (IData)((vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_onehot 
                                               >> 0xbU)))))));
    vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_pdst 
        = ((IData)(vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_pdst) 
           | (0xcU & (- (IData)((1U & (IData)((vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_onehot 
                                               >> 0xcU)))))));
    vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_pdst 
        = ((IData)(vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_pdst) 
           | (0xdU & (- (IData)((1U & (IData)((vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_onehot 
                                               >> 0xdU)))))));
    vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_pdst 
        = ((IData)(vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_pdst) 
           | (0xeU & (- (IData)((1U & (IData)((vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_onehot 
                                               >> 0xeU)))))));
    vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_pdst 
        = ((IData)(vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_pdst) 
           | (0xfU & (- (IData)((1U & (IData)((vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_onehot 
                                               >> 0xfU)))))));
    vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_pdst 
        = ((IData)(vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_pdst) 
           | (0x10U & (- (IData)((1U & (IData)((vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_onehot 
                                                >> 0x10U)))))));
    vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_pdst 
        = ((IData)(vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_pdst) 
           | (0x11U & (- (IData)((1U & (IData)((vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_onehot 
                                                >> 0x11U)))))));
    vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_pdst 
        = ((IData)(vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_pdst) 
           | (0x12U & (- (IData)((1U & (IData)((vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_onehot 
                                                >> 0x12U)))))));
    vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_pdst 
        = ((IData)(vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_pdst) 
           | (0x13U & (- (IData)((1U & (IData)((vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_onehot 
                                                >> 0x13U)))))));
    vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_pdst 
        = ((IData)(vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_pdst) 
           | (0x14U & (- (IData)((1U & (IData)((vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_onehot 
                                                >> 0x14U)))))));
    vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_pdst 
        = ((IData)(vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_pdst) 
           | (0x15U & (- (IData)((1U & (IData)((vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_onehot 
                                                >> 0x15U)))))));
    vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_pdst 
        = ((IData)(vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_pdst) 
           | (0x16U & (- (IData)((1U & (IData)((vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_onehot 
                                                >> 0x16U)))))));
    vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_pdst 
        = ((IData)(vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_pdst) 
           | (0x17U & (- (IData)((1U & (IData)((vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_onehot 
                                                >> 0x17U)))))));
    vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_pdst 
        = ((IData)(vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_pdst) 
           | (0x18U & (- (IData)((1U & (IData)((vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_onehot 
                                                >> 0x18U)))))));
    vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_pdst 
        = ((IData)(vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_pdst) 
           | (0x19U & (- (IData)((1U & (IData)((vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_onehot 
                                                >> 0x19U)))))));
    vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_pdst 
        = ((IData)(vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_pdst) 
           | (0x1aU & (- (IData)((1U & (IData)((vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_onehot 
                                                >> 0x1aU)))))));
    vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_pdst 
        = ((IData)(vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_pdst) 
           | (0x1bU & (- (IData)((1U & (IData)((vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_onehot 
                                                >> 0x1bU)))))));
    vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_pdst 
        = ((IData)(vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_pdst) 
           | (0x1cU & (- (IData)((1U & (IData)((vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_onehot 
                                                >> 0x1cU)))))));
    vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_pdst 
        = ((IData)(vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_pdst) 
           | (0x1dU & (- (IData)((1U & (IData)((vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_onehot 
                                                >> 0x1dU)))))));
    vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_pdst 
        = ((IData)(vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_pdst) 
           | (0x1eU & (- (IData)((1U & (IData)((vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_onehot 
                                                >> 0x1eU)))))));
    vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_pdst 
        = ((IData)(vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_pdst) 
           | (0x1fU & (- (IData)((1U & (IData)((vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_onehot 
                                                >> 0x1fU)))))));
    vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_pdst 
        = ((IData)(vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_pdst) 
           | (0x20U & (- (IData)((1U & (IData)((vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_onehot 
                                                >> 0x20U)))))));
    vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_pdst 
        = ((IData)(vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_pdst) 
           | (0x21U & (- (IData)((1U & (IData)((vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_onehot 
                                                >> 0x21U)))))));
    vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_pdst 
        = ((IData)(vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_pdst) 
           | (0x22U & (- (IData)((1U & (IData)((vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_onehot 
                                                >> 0x22U)))))));
    vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_pdst 
        = ((IData)(vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_pdst) 
           | (0x23U & (- (IData)((1U & (IData)((vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_onehot 
                                                >> 0x23U)))))));
    vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_pdst 
        = ((IData)(vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_pdst) 
           | (0x24U & (- (IData)((1U & (IData)((vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_onehot 
                                                >> 0x24U)))))));
    vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_pdst 
        = ((IData)(vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_pdst) 
           | (0x25U & (- (IData)((1U & (IData)((vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_onehot 
                                                >> 0x25U)))))));
    vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_pdst 
        = ((IData)(vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_pdst) 
           | (0x26U & (- (IData)((1U & (IData)((vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_onehot 
                                                >> 0x26U)))))));
    vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_pdst 
        = ((IData)(vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_pdst) 
           | (0x27U & (- (IData)((1U & (IData)((vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_onehot 
                                                >> 0x27U)))))));
    vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_pdst 
        = ((IData)(vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_pdst) 
           | (0x28U & (- (IData)((1U & (IData)((vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_onehot 
                                                >> 0x28U)))))));
    vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_pdst 
        = ((IData)(vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_pdst) 
           | (0x29U & (- (IData)((1U & (IData)((vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_onehot 
                                                >> 0x29U)))))));
    vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_pdst 
        = ((IData)(vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_pdst) 
           | (0x2aU & (- (IData)((1U & (IData)((vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_onehot 
                                                >> 0x2aU)))))));
    vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_pdst 
        = ((IData)(vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_pdst) 
           | (0x2bU & (- (IData)((1U & (IData)((vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_onehot 
                                                >> 0x2bU)))))));
    vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_pdst 
        = ((IData)(vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_pdst) 
           | (0x2cU & (- (IData)((1U & (IData)((vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_onehot 
                                                >> 0x2cU)))))));
    vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_pdst 
        = ((IData)(vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_pdst) 
           | (0x2dU & (- (IData)((1U & (IData)((vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_onehot 
                                                >> 0x2dU)))))));
    vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_pdst 
        = ((IData)(vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_pdst) 
           | (0x2eU & (- (IData)((1U & (IData)((vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_onehot 
                                                >> 0x2eU)))))));
    vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_pdst 
        = ((IData)(vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_pdst) 
           | (0x2fU & (- (IData)((1U & (IData)((vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_onehot 
                                                >> 0x2fU)))))));
    vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_pdst 
        = ((IData)(vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_pdst) 
           | (0x30U & (- (IData)((1U & (IData)((vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_onehot 
                                                >> 0x30U)))))));
    vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_pdst 
        = ((IData)(vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_pdst) 
           | (0x31U & (- (IData)((1U & (IData)((vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_onehot 
                                                >> 0x31U)))))));
    vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_pdst 
        = ((IData)(vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_pdst) 
           | (0x32U & (- (IData)((1U & (IData)((vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_onehot 
                                                >> 0x32U)))))));
    vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_pdst 
        = ((IData)(vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_pdst) 
           | (0x33U & (- (IData)((1U & (IData)((vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_onehot 
                                                >> 0x33U)))))));
    vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_pdst 
        = ((IData)(vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_pdst) 
           | (0x34U & (- (IData)((1U & (IData)((vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_onehot 
                                                >> 0x34U)))))));
    vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_pdst 
        = ((IData)(vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_pdst) 
           | (0x35U & (- (IData)((1U & (IData)((vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_onehot 
                                                >> 0x35U)))))));
    vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_pdst 
        = ((IData)(vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_pdst) 
           | (0x36U & (- (IData)((1U & (IData)((vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_onehot 
                                                >> 0x36U)))))));
    vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_pdst 
        = ((IData)(vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_pdst) 
           | (0x37U & (- (IData)((1U & (IData)((vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_onehot 
                                                >> 0x37U)))))));
    vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_pdst 
        = ((IData)(vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_pdst) 
           | (0x38U & (- (IData)((1U & (IData)((vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_onehot 
                                                >> 0x38U)))))));
    vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_pdst 
        = ((IData)(vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_pdst) 
           | (0x39U & (- (IData)((1U & (IData)((vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_onehot 
                                                >> 0x39U)))))));
    vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_pdst 
        = ((IData)(vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_pdst) 
           | (0x3aU & (- (IData)((1U & (IData)((vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_onehot 
                                                >> 0x3aU)))))));
    vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_pdst 
        = ((IData)(vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_pdst) 
           | (0x3bU & (- (IData)((1U & (IData)((vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_onehot 
                                                >> 0x3bU)))))));
    vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_pdst 
        = ((IData)(vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_pdst) 
           | (0x3cU & (- (IData)((1U & (IData)((vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_onehot 
                                                >> 0x3cU)))))));
    vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_pdst 
        = ((IData)(vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_pdst) 
           | (0x3dU & (- (IData)((1U & (IData)((vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_onehot 
                                                >> 0x3dU)))))));
    vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_pdst 
        = ((IData)(vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_pdst) 
           | (0x3eU & (- (IData)((1U & (IData)((vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_onehot 
                                                >> 0x3eU)))))));
    vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_pdst 
        = (0x3fU & ((IData)(vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_pdst) 
                    | (- (IData)((1U & (IData)((vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_onehot 
                                                >> 0x3fU)))))));
    vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_valid 
        = vlSelf->top__DOT__rename_inst__DOT__alloc_valid;
    vlSelf->top__DOT__rs_inst__DOT__dispatch_rob_idx 
        = vlSelf->top__DOT__rob_alloc_idx;
    vlSelf->top__DOT__rob_inst__DOT__alloc_idx = vlSelf->top__DOT__rob_alloc_idx;
    vlSelf->top__DOT__commit_pc = (((QData)((IData)(
                                                    vlSelf->top__DOT__rob_retire_entry[5U])) 
                                    << 0x2eU) | (((QData)((IData)(
                                                                  vlSelf->top__DOT__rob_retire_entry[4U])) 
                                                  << 0xeU) 
                                                 | ((QData)((IData)(
                                                                    vlSelf->top__DOT__rob_retire_entry[3U])) 
                                                    >> 0x12U)));
    vlSelf->top__DOT__commit_inst_raw = ((vlSelf->top__DOT__rob_retire_entry[3U] 
                                          << 0xeU) 
                                         | (vlSelf->top__DOT__rob_retire_entry[2U] 
                                            >> 0x12U));
    vlSelf->top__DOT__commit_pdst = (0x3fU & (vlSelf->top__DOT__rob_retire_entry[2U] 
                                              >> 6U));
    vlSelf->top__DOT__commit_rd = (0x1fU & (vlSelf->top__DOT__rob_retire_entry[2U] 
                                            >> 0xdU));
    vlSelf->top__DOT__commit_data = (((QData)((IData)(
                                                      vlSelf->top__DOT__rob_retire_entry[1U])) 
                                      << 0x20U) | (QData)((IData)(
                                                                  vlSelf->top__DOT__rob_retire_entry[0U])));
    vlSelf->top__DOT__rob_inst__DOT__commit_entry[0U] 
        = vlSelf->top__DOT__rob_retire_entry[0U];
    vlSelf->top__DOT__rob_inst__DOT__commit_entry[1U] 
        = vlSelf->top__DOT__rob_retire_entry[1U];
    vlSelf->top__DOT__rob_inst__DOT__commit_entry[2U] 
        = vlSelf->top__DOT__rob_retire_entry[2U];
    vlSelf->top__DOT__rob_inst__DOT__commit_entry[3U] 
        = vlSelf->top__DOT__rob_retire_entry[3U];
    vlSelf->top__DOT__rob_inst__DOT__commit_entry[4U] 
        = vlSelf->top__DOT__rob_retire_entry[4U];
    vlSelf->top__DOT__rob_inst__DOT__commit_entry[5U] 
        = vlSelf->top__DOT__rob_retire_entry[5U];
    vlSelf->top__DOT__rename_inst__DOT__free_pdst = 
        (0x3fU & (((0U == 0U) ? 0U : (vlSelf->top__DOT__rob_retire_entry[
                                      (((IData)(5U) 
                                        + (IData)(0x40U)) 
                                       >> 5U)] << ((IData)(0x20U) 
                                                   - (IData)(0U)))) 
                  | (vlSelf->top__DOT__rob_retire_entry[2U] 
                     >> 0U)));
    vlSelf->top__DOT__commit_valid = (IData)((0xc0000U 
                                              == (0xc0000U 
                                                  & vlSelf->top__DOT__rob_retire_entry[5U])));
    vlSelf->top__DOT__rename_inst__DOT__rob_ready = vlSelf->top__DOT__rob_alloc_rdy;
    vlSelf->top__DOT__rob_inst__DOT__alloc_ready = vlSelf->top__DOT__rob_alloc_rdy;
    vlSelf->top__DOT__rs_ready = vlSelf->top__DOT__rs_inst__DOT__rs_ready;
    vlSelf->top__DOT__rs_inst__DOT__issue_valid = 0U;
    if (vlSelf->top__DOT__rs_inst__DOT__entries_ready
        [7U]) {
        vlSelf->top__DOT__rs_inst__DOT__issue_valid = 1U;
    }
    if (vlSelf->top__DOT__rs_inst__DOT__entries_ready
        [6U]) {
        vlSelf->top__DOT__rs_inst__DOT__issue_valid = 1U;
    }
    if (vlSelf->top__DOT__rs_inst__DOT__entries_ready
        [5U]) {
        vlSelf->top__DOT__rs_inst__DOT__issue_valid = 1U;
    }
    if (vlSelf->top__DOT__rs_inst__DOT__entries_ready
        [4U]) {
        vlSelf->top__DOT__rs_inst__DOT__issue_valid = 1U;
    }
    if (vlSelf->top__DOT__rs_inst__DOT__entries_ready
        [3U]) {
        vlSelf->top__DOT__rs_inst__DOT__issue_valid = 1U;
    }
    if (vlSelf->top__DOT__rs_inst__DOT__entries_ready
        [2U]) {
        vlSelf->top__DOT__rs_inst__DOT__issue_valid = 1U;
    }
    if (vlSelf->top__DOT__rs_inst__DOT__entries_ready
        [1U]) {
        vlSelf->top__DOT__rs_inst__DOT__issue_valid = 1U;
    }
    vlSelf->top__DOT__rs_inst__DOT__issue_entry = 0U;
    if (vlSelf->top__DOT__rs_inst__DOT__entries_ready
        [7U]) {
        vlSelf->top__DOT__rs_inst__DOT__issue_entry = 7U;
    }
    if (vlSelf->top__DOT__rs_inst__DOT__entries_ready
        [6U]) {
        vlSelf->top__DOT__rs_inst__DOT__issue_entry = 6U;
    }
    if (vlSelf->top__DOT__rs_inst__DOT__entries_ready
        [5U]) {
        vlSelf->top__DOT__rs_inst__DOT__issue_entry = 5U;
    }
    if (vlSelf->top__DOT__rs_inst__DOT__entries_ready
        [4U]) {
        vlSelf->top__DOT__rs_inst__DOT__issue_entry = 4U;
    }
    if (vlSelf->top__DOT__rs_inst__DOT__entries_ready
        [3U]) {
        vlSelf->top__DOT__rs_inst__DOT__issue_entry = 3U;
    }
    if (vlSelf->top__DOT__rs_inst__DOT__entries_ready
        [2U]) {
        vlSelf->top__DOT__rs_inst__DOT__issue_entry = 2U;
    }
    if (vlSelf->top__DOT__rs_inst__DOT__entries_ready
        [1U]) {
        vlSelf->top__DOT__rs_inst__DOT__issue_entry = 1U;
    }
    if (vlSelf->top__DOT__rs_inst__DOT__entries_ready
        [0U]) {
        vlSelf->top__DOT__rs_inst__DOT__issue_valid = 1U;
        vlSelf->top__DOT__rs_inst__DOT__issue_entry = 0U;
    }
    vlSelf->top__DOT__rename_inst__DOT__decode_pc = vlSelf->top__DOT__if_id_pc;
    vlSelf->top__DOT__rename_inst__DOT__decode_valid 
        = vlSelf->top__DOT__if_id_inst_valid;
    vlSelf->top__DOT__decoder_inst__DOT__inst = vlSelf->top__DOT__if_id_inst;
    vlSelf->top__DOT__rename_inst__DOT__decode_inst_raw 
        = vlSelf->top__DOT__if_id_inst;
    vlSelf->top__DOT__decoder_inst__DOT__rv64_inst = 0ULL;
    vlSelf->top__DOT__decoder_inst__DOT__uop[0U] = 0U;
    vlSelf->top__DOT__decoder_inst__DOT__uop[1U] = 0U;
    vlSelf->top__DOT__decoder_inst__DOT__uop[2U] = 0U;
    vlSelf->top__DOT__decoder_inst__DOT__imm = 0ULL;
    vlSelf->top__DOT__decoder_inst__DOT__opcode = (0x7fU 
                                                   & vlSelf->top__DOT__if_id_inst);
    vlSelf->top__DOT__decoder_inst__DOT__rs1 = (0x1fU 
                                                & (vlSelf->top__DOT__if_id_inst 
                                                   >> 0xfU));
    vlSelf->top__DOT__decoder_inst__DOT__rs2 = (0x1fU 
                                                & (vlSelf->top__DOT__if_id_inst 
                                                   >> 0x14U));
    vlSelf->top__DOT__decoder_inst__DOT__rd = (0x1fU 
                                               & (vlSelf->top__DOT__if_id_inst 
                                                  >> 7U));
    vlSelf->top__DOT__decoder_inst__DOT__func3 = (7U 
                                                  & (vlSelf->top__DOT__if_id_inst 
                                                     >> 0xcU));
    vlSelf->top__DOT__decoder_inst__DOT__func7 = (vlSelf->top__DOT__if_id_inst 
                                                  >> 0x19U);
    vlSelf->top__DOT__decoder_inst__DOT__rv64_inst 
        = ((0x3fffffe7ffffffffULL & vlSelf->top__DOT__decoder_inst__DOT__rv64_inst) 
           | ((QData)((IData)(((((3U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__opcode)) 
                                 & (0U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func3))) 
                                << 1U) | ((3U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__opcode)) 
                                          & (1U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func3)))))) 
              << 0x23U));
    vlSelf->top__DOT__decoder_inst__DOT__rv64_inst 
        = ((0x3ffffffbffffffffULL & vlSelf->top__DOT__decoder_inst__DOT__rv64_inst) 
           | ((QData)((IData)(((3U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__opcode)) 
                               & (2U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func3))))) 
              << 0x22U));
    vlSelf->top__DOT__decoder_inst__DOT__rv64_inst 
        = ((0x3ffeffffffffffffULL & vlSelf->top__DOT__decoder_inst__DOT__rv64_inst) 
           | ((QData)((IData)(((3U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__opcode)) 
                               & (3U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func3))))) 
              << 0x30U));
    vlSelf->top__DOT__decoder_inst__DOT__rv64_inst 
        = ((0x3ffffffcffffffffULL & vlSelf->top__DOT__decoder_inst__DOT__rv64_inst) 
           | ((QData)((IData)(((((3U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__opcode)) 
                                 & (4U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func3))) 
                                << 1U) | ((3U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__opcode)) 
                                          & (5U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func3)))))) 
              << 0x20U));
    vlSelf->top__DOT__decoder_inst__DOT__rv64_inst 
        = ((0x3ffffdffffffffffULL & vlSelf->top__DOT__decoder_inst__DOT__rv64_inst) 
           | ((QData)((IData)(((3U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__opcode)) 
                               & (6U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func3))))) 
              << 0x29U));
    vlSelf->top__DOT__decoder_inst__DOT__rv64_inst 
        = ((0x3fffffff7fffffffULL & vlSelf->top__DOT__decoder_inst__DOT__rv64_inst) 
           | ((QData)((IData)(((0x13U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__opcode)) 
                               & (0U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func3))))) 
              << 0x1fU));
    vlSelf->top__DOT__decoder_inst__DOT__rv64_inst 
        = ((0x3fffffffbfffffffULL & vlSelf->top__DOT__decoder_inst__DOT__rv64_inst) 
           | ((QData)((IData)((IData)((((0x13U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__opcode)) 
                                        & (1U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func3))) 
                                       & (0U == (0x7eU 
                                                 & (IData)(vlSelf->top__DOT__decoder_inst__DOT__func7))))))) 
              << 0x1eU));
    vlSelf->top__DOT__decoder_inst__DOT__rv64_inst 
        = ((0x3fffffffcfffffffULL & vlSelf->top__DOT__decoder_inst__DOT__rv64_inst) 
           | ((QData)((IData)(((((0x13U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__opcode)) 
                                 & (2U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func3))) 
                                << 1U) | ((0x13U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__opcode)) 
                                          & (3U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func3)))))) 
              << 0x1cU));
    vlSelf->top__DOT__decoder_inst__DOT__rv64_inst 
        = ((0x3ffffffff7ffffffULL & vlSelf->top__DOT__decoder_inst__DOT__rv64_inst) 
           | ((QData)((IData)(((0x13U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__opcode)) 
                               & (4U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func3))))) 
              << 0x1bU));
    vlSelf->top__DOT__decoder_inst__DOT__rv64_inst 
        = ((0x3ffffffffbffffffULL & vlSelf->top__DOT__decoder_inst__DOT__rv64_inst) 
           | ((QData)((IData)((IData)((((0x13U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__opcode)) 
                                        & (5U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func3))) 
                                       & (0U == (0x7eU 
                                                 & (IData)(vlSelf->top__DOT__decoder_inst__DOT__func7))))))) 
              << 0x1aU));
    vlSelf->top__DOT__decoder_inst__DOT__rv64_inst 
        = ((0x3ffffffffdffffffULL & vlSelf->top__DOT__decoder_inst__DOT__rv64_inst) 
           | ((QData)((IData)((IData)((((0x13U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__opcode)) 
                                        & (5U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func3))) 
                                       & (0x20U == 
                                          (0x7eU & (IData)(vlSelf->top__DOT__decoder_inst__DOT__func7))))))) 
              << 0x19U));
    vlSelf->top__DOT__decoder_inst__DOT__rv64_inst 
        = ((0x3ffffffffe7fffffULL & vlSelf->top__DOT__decoder_inst__DOT__rv64_inst) 
           | ((QData)((IData)(((((0x13U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__opcode)) 
                                 & (6U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func3))) 
                                << 1U) | ((0x13U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__opcode)) 
                                          & (7U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func3)))))) 
              << 0x17U));
    vlSelf->top__DOT__decoder_inst__DOT__rv64_inst 
        = ((0x3fffffffffbfffffULL & vlSelf->top__DOT__decoder_inst__DOT__rv64_inst) 
           | ((QData)((IData)((0x17U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__opcode)))) 
              << 0x16U));
    vlSelf->top__DOT__decoder_inst__DOT__rv64_inst 
        = ((0x3fffffffffe7ffffULL & vlSelf->top__DOT__decoder_inst__DOT__rv64_inst) 
           | ((QData)((IData)(((((0x23U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__opcode)) 
                                 & (0U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func3))) 
                                << 1U) | ((0x23U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__opcode)) 
                                          & (1U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func3)))))) 
              << 0x13U));
    vlSelf->top__DOT__decoder_inst__DOT__rv64_inst 
        = ((0x3ffffffffffbffffULL & vlSelf->top__DOT__decoder_inst__DOT__rv64_inst) 
           | ((QData)((IData)(((0x23U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__opcode)) 
                               & (2U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func3))))) 
              << 0x12U));
    vlSelf->top__DOT__decoder_inst__DOT__rv64_inst 
        = ((0x3fff7fffffffffffULL & vlSelf->top__DOT__decoder_inst__DOT__rv64_inst) 
           | ((QData)((IData)(((0x23U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__opcode)) 
                               & (3U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func3))))) 
              << 0x2fU));
    vlSelf->top__DOT__decoder_inst__DOT__rv64_inst 
        = ((0x3ffffffffffdffffULL & vlSelf->top__DOT__decoder_inst__DOT__rv64_inst) 
           | ((QData)((IData)((((0x33U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__opcode)) 
                                & (0U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func3))) 
                               & (0U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func7))))) 
              << 0x11U));
    vlSelf->top__DOT__decoder_inst__DOT__rv64_inst 
        = ((0x3ffffffffffeffffULL & vlSelf->top__DOT__decoder_inst__DOT__rv64_inst) 
           | ((QData)((IData)((((0x33U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__opcode)) 
                                & (0U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func3))) 
                               & (0x20U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func7))))) 
              << 0x10U));
    vlSelf->top__DOT__decoder_inst__DOT__rv64_inst 
        = ((0x3fffffffffff7fffULL & vlSelf->top__DOT__decoder_inst__DOT__rv64_inst) 
           | ((QData)((IData)((((0x33U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__opcode)) 
                                & (1U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func3))) 
                               & (0U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func7))))) 
              << 0xfU));
    vlSelf->top__DOT__decoder_inst__DOT__rv64_inst 
        = ((0x3fffffffffffbfffULL & vlSelf->top__DOT__decoder_inst__DOT__rv64_inst) 
           | ((QData)((IData)((((0x33U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__opcode)) 
                                & (2U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func3))) 
                               & (0U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func7))))) 
              << 0xeU));
    vlSelf->top__DOT__decoder_inst__DOT__rv64_inst 
        = ((0x3fffffffffffdfffULL & vlSelf->top__DOT__decoder_inst__DOT__rv64_inst) 
           | ((QData)((IData)((((0x33U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__opcode)) 
                                & (3U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func3))) 
                               & (0U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func7))))) 
              << 0xdU));
    vlSelf->top__DOT__decoder_inst__DOT__rv64_inst 
        = ((0x3ffffffffffffeffULL & vlSelf->top__DOT__decoder_inst__DOT__rv64_inst) 
           | ((QData)((IData)((((0x33U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__opcode)) 
                                & (4U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func3))) 
                               & (0U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func7))))) 
              << 8U));
    vlSelf->top__DOT__decoder_inst__DOT__rv64_inst 
        = ((0x3ffffffffffff7ffULL & vlSelf->top__DOT__decoder_inst__DOT__rv64_inst) 
           | ((QData)((IData)((((0x33U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__opcode)) 
                                & (5U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func3))) 
                               & (0U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func7))))) 
              << 0xbU));
    vlSelf->top__DOT__decoder_inst__DOT__rv64_inst 
        = ((0x3fffffffffffefffULL & vlSelf->top__DOT__decoder_inst__DOT__rv64_inst) 
           | ((QData)((IData)((((0x33U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__opcode)) 
                                & (5U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func3))) 
                               & (0x20U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func7))))) 
              << 0xcU));
    vlSelf->top__DOT__decoder_inst__DOT__rv64_inst 
        = ((0x3ffffffffffffbffULL & vlSelf->top__DOT__decoder_inst__DOT__rv64_inst) 
           | ((QData)((IData)((((0x33U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__opcode)) 
                                & (6U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func3))) 
                               & (0U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func7))))) 
              << 0xaU));
    vlSelf->top__DOT__decoder_inst__DOT__rv64_inst 
        = ((0x3ffffffffffffdffULL & vlSelf->top__DOT__decoder_inst__DOT__rv64_inst) 
           | ((QData)((IData)((((0x33U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__opcode)) 
                                & (7U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func3))) 
                               & (0U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func7))))) 
              << 9U));
    vlSelf->top__DOT__decoder_inst__DOT__rv64_inst 
        = ((0x3fffffffffdfffffULL & vlSelf->top__DOT__decoder_inst__DOT__rv64_inst) 
           | ((QData)((IData)((0x37U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__opcode)))) 
              << 0x15U));
    vlSelf->top__DOT__decoder_inst__DOT__rv64_inst 
        = ((0x3fffffffffffff3fULL & vlSelf->top__DOT__decoder_inst__DOT__rv64_inst) 
           | ((QData)((IData)(((((0x63U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__opcode)) 
                                 & (0U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func3))) 
                                << 1U) | ((0x63U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__opcode)) 
                                          & (1U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func3)))))) 
              << 6U));
    vlSelf->top__DOT__decoder_inst__DOT__rv64_inst 
        = ((0x3fffffffffffffcfULL & vlSelf->top__DOT__decoder_inst__DOT__rv64_inst) 
           | ((QData)((IData)(((((0x63U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__opcode)) 
                                 & (4U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func3))) 
                                << 1U) | ((0x63U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__opcode)) 
                                          & (5U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func3)))))) 
              << 4U));
    vlSelf->top__DOT__decoder_inst__DOT__rv64_inst 
        = ((0x3ffffffffffffff3ULL & vlSelf->top__DOT__decoder_inst__DOT__rv64_inst) 
           | ((QData)((IData)(((((0x63U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__opcode)) 
                                 & (6U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func3))) 
                                << 1U) | ((0x63U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__opcode)) 
                                          & (7U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func3)))))) 
              << 2U));
    vlSelf->top__DOT__decoder_inst__DOT__rv64_inst 
        = ((0x3ffffffffffffffcULL & vlSelf->top__DOT__decoder_inst__DOT__rv64_inst) 
           | (IData)((IData)(((((0x67U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__opcode)) 
                                & (0U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func3))) 
                               << 1U) | (0x6fU == (IData)(vlSelf->top__DOT__decoder_inst__DOT__opcode))))));
    vlSelf->top__DOT__decoder_inst__DOT__rv64_inst 
        = ((0x3ffffeffffffffffULL & vlSelf->top__DOT__decoder_inst__DOT__rv64_inst) 
           | ((QData)((IData)(((0x1bU == (IData)(vlSelf->top__DOT__decoder_inst__DOT__opcode)) 
                               & (0U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func3))))) 
              << 0x28U));
    vlSelf->top__DOT__decoder_inst__DOT__rv64_inst 
        = ((0x3fffff7fffffffffULL & vlSelf->top__DOT__decoder_inst__DOT__rv64_inst) 
           | ((QData)((IData)((((0x1bU == (IData)(vlSelf->top__DOT__decoder_inst__DOT__opcode)) 
                                & (1U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func3))) 
                               & (0U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func7))))) 
              << 0x27U));
    vlSelf->top__DOT__decoder_inst__DOT__rv64_inst 
        = ((0x3fffffbfffffffffULL & vlSelf->top__DOT__decoder_inst__DOT__rv64_inst) 
           | ((QData)((IData)((((0x1bU == (IData)(vlSelf->top__DOT__decoder_inst__DOT__opcode)) 
                                & (5U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func3))) 
                               & (0U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func7))))) 
              << 0x26U));
    vlSelf->top__DOT__decoder_inst__DOT__rv64_inst 
        = ((0x3fffffdfffffffffULL & vlSelf->top__DOT__decoder_inst__DOT__rv64_inst) 
           | ((QData)((IData)((((0x1bU == (IData)(vlSelf->top__DOT__decoder_inst__DOT__opcode)) 
                                & (5U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func3))) 
                               & (0x20U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func7))))) 
              << 0x25U));
    vlSelf->top__DOT__decoder_inst__DOT__rv64_inst 
        = ((0x3fffbfffffffffffULL & vlSelf->top__DOT__decoder_inst__DOT__rv64_inst) 
           | ((QData)((IData)((((0x3bU == (IData)(vlSelf->top__DOT__decoder_inst__DOT__opcode)) 
                                & (0U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func3))) 
                               & (0U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func7))))) 
              << 0x2eU));
    vlSelf->top__DOT__decoder_inst__DOT__rv64_inst 
        = ((0x3fffdfffffffffffULL & vlSelf->top__DOT__decoder_inst__DOT__rv64_inst) 
           | ((QData)((IData)((((0x3bU == (IData)(vlSelf->top__DOT__decoder_inst__DOT__opcode)) 
                                & (0U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func3))) 
                               & (0x20U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func7))))) 
              << 0x2dU));
    vlSelf->top__DOT__decoder_inst__DOT__rv64_inst 
        = ((0x3fffefffffffffffULL & vlSelf->top__DOT__decoder_inst__DOT__rv64_inst) 
           | ((QData)((IData)((((0x3bU == (IData)(vlSelf->top__DOT__decoder_inst__DOT__opcode)) 
                                & (1U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func3))) 
                               & (0U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func7))))) 
              << 0x2cU));
    vlSelf->top__DOT__decoder_inst__DOT__rv64_inst 
        = ((0x3ffff7ffffffffffULL & vlSelf->top__DOT__decoder_inst__DOT__rv64_inst) 
           | ((QData)((IData)((((0x3bU == (IData)(vlSelf->top__DOT__decoder_inst__DOT__opcode)) 
                                & (5U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func3))) 
                               & (0U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func7))))) 
              << 0x2bU));
    vlSelf->top__DOT__decoder_inst__DOT__rv64_inst 
        = ((0x3ffffbffffffffffULL & vlSelf->top__DOT__decoder_inst__DOT__rv64_inst) 
           | ((QData)((IData)((((0x3bU == (IData)(vlSelf->top__DOT__decoder_inst__DOT__opcode)) 
                                & (5U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func3))) 
                               & (0x20U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func7))))) 
              << 0x2aU));
    vlSelf->top__DOT__decoder_inst__DOT__rv64_inst 
        = ((0x3effffffffffffffULL & vlSelf->top__DOT__decoder_inst__DOT__rv64_inst) 
           | ((QData)((IData)((((0x33U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__opcode)) 
                                & (1U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func7))) 
                               & (0U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func3))))) 
              << 0x38U));
    vlSelf->top__DOT__decoder_inst__DOT__rv64_inst 
        = ((0x3f7fffffffffffffULL & vlSelf->top__DOT__decoder_inst__DOT__rv64_inst) 
           | ((QData)((IData)((((0x33U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__opcode)) 
                                & (1U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func7))) 
                               & (1U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func3))))) 
              << 0x37U));
    vlSelf->top__DOT__decoder_inst__DOT__rv64_inst 
        = ((0x3fbfffffffffffffULL & vlSelf->top__DOT__decoder_inst__DOT__rv64_inst) 
           | ((QData)((IData)((((0x33U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__opcode)) 
                                & (1U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func7))) 
                               & (2U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func3))))) 
              << 0x36U));
    vlSelf->top__DOT__decoder_inst__DOT__rv64_inst 
        = ((0x3fdfffffffffffffULL & vlSelf->top__DOT__decoder_inst__DOT__rv64_inst) 
           | ((QData)((IData)((((0x33U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__opcode)) 
                                & (1U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func7))) 
                               & (3U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func3))))) 
              << 0x35U));
    vlSelf->top__DOT__decoder_inst__DOT__rv64_inst 
        = ((0x3fefffffffffffffULL & vlSelf->top__DOT__decoder_inst__DOT__rv64_inst) 
           | ((QData)((IData)((((0x33U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__opcode)) 
                                & (1U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func7))) 
                               & (4U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func3))))) 
              << 0x34U));
    vlSelf->top__DOT__decoder_inst__DOT__rv64_inst 
        = ((0x3ff7ffffffffffffULL & vlSelf->top__DOT__decoder_inst__DOT__rv64_inst) 
           | ((QData)((IData)((((0x33U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__opcode)) 
                                & (1U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func7))) 
                               & (5U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func3))))) 
              << 0x33U));
    vlSelf->top__DOT__decoder_inst__DOT__rv64_inst 
        = ((0x3ffbffffffffffffULL & vlSelf->top__DOT__decoder_inst__DOT__rv64_inst) 
           | ((QData)((IData)((((0x33U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__opcode)) 
                                & (1U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func7))) 
                               & (6U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func3))))) 
              << 0x32U));
    vlSelf->top__DOT__decoder_inst__DOT__rv64_inst 
        = ((0x3ffdffffffffffffULL & vlSelf->top__DOT__decoder_inst__DOT__rv64_inst) 
           | ((QData)((IData)((((0x33U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__opcode)) 
                                & (1U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func7))) 
                               & (7U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func3))))) 
              << 0x31U));
    vlSelf->top__DOT__decoder_inst__DOT__rv64_inst 
        = ((0x1fffffffffffffffULL & vlSelf->top__DOT__decoder_inst__DOT__rv64_inst) 
           | ((QData)((IData)((((0x3bU == (IData)(vlSelf->top__DOT__decoder_inst__DOT__opcode)) 
                                & (1U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func7))) 
                               & (0U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func3))))) 
              << 0x3dU));
    vlSelf->top__DOT__decoder_inst__DOT__rv64_inst 
        = ((0x2fffffffffffffffULL & vlSelf->top__DOT__decoder_inst__DOT__rv64_inst) 
           | ((QData)((IData)((((0x3bU == (IData)(vlSelf->top__DOT__decoder_inst__DOT__opcode)) 
                                & (1U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func7))) 
                               & (4U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func3))))) 
              << 0x3cU));
    vlSelf->top__DOT__decoder_inst__DOT__rv64_inst 
        = ((0x37ffffffffffffffULL & vlSelf->top__DOT__decoder_inst__DOT__rv64_inst) 
           | ((QData)((IData)((((0x3bU == (IData)(vlSelf->top__DOT__decoder_inst__DOT__opcode)) 
                                & (1U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func7))) 
                               & (5U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func3))))) 
              << 0x3bU));
    vlSelf->top__DOT__decoder_inst__DOT__rv64_inst 
        = ((0x3bffffffffffffffULL & vlSelf->top__DOT__decoder_inst__DOT__rv64_inst) 
           | ((QData)((IData)((((0x3bU == (IData)(vlSelf->top__DOT__decoder_inst__DOT__opcode)) 
                                & (1U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func7))) 
                               & (6U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func3))))) 
              << 0x3aU));
    vlSelf->top__DOT__decoder_inst__DOT__rv64_inst 
        = ((0x3dffffffffffffffULL & vlSelf->top__DOT__decoder_inst__DOT__rv64_inst) 
           | ((QData)((IData)((((0x3bU == (IData)(vlSelf->top__DOT__decoder_inst__DOT__opcode)) 
                                & (1U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func7))) 
                               & (7U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func3))))) 
              << 0x39U));
    vlSelf->top__DOT__decoder_inst__DOT__imm = 0ULL;
    vlSelf->top__DOT__decoder_inst__DOT__uop[2U] = 
        ((0x3fffU & vlSelf->top__DOT__decoder_inst__DOT__uop[2U]) 
         | (0x1fffc000U & (((IData)(vlSelf->top__DOT__decoder_inst__DOT__rs1) 
                            << 0x18U) | (((IData)(vlSelf->top__DOT__decoder_inst__DOT__rs2) 
                                          << 0x13U) 
                                         | ((IData)(vlSelf->top__DOT__decoder_inst__DOT__rd) 
                                            << 0xeU)))));
    if (((((3U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__opcode)) 
           | (0x13U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__opcode))) 
          | (0x1bU == (IData)(vlSelf->top__DOT__decoder_inst__DOT__opcode))) 
         | (0x67U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__opcode)))) {
        vlSelf->top__DOT__decoder_inst__DOT__imm = 
            (((- (QData)((IData)((vlSelf->top__DOT__if_id_inst 
                                  >> 0x1fU)))) << 0xcU) 
             | (QData)((IData)((vlSelf->top__DOT__if_id_inst 
                                >> 0x14U))));
        vlSelf->top__DOT__decoder_inst__DOT__uop[2U] 
            = (0x1f07ffffU & vlSelf->top__DOT__decoder_inst__DOT__uop[2U]);
    } else if ((0x23U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__opcode))) {
        vlSelf->top__DOT__decoder_inst__DOT__imm = 
            (((- (QData)((IData)((vlSelf->top__DOT__if_id_inst 
                                  >> 0x1fU)))) << 0xcU) 
             | (QData)((IData)(((0xfe0U & (vlSelf->top__DOT__if_id_inst 
                                           >> 0x14U)) 
                                | (0x1fU & (vlSelf->top__DOT__if_id_inst 
                                            >> 7U))))));
    } else if ((0x63U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__opcode))) {
        vlSelf->top__DOT__decoder_inst__DOT__imm = 
            (((- (QData)((IData)((vlSelf->top__DOT__if_id_inst 
                                  >> 0x1fU)))) << 0xdU) 
             | (QData)((IData)(((0x1000U & (vlSelf->top__DOT__if_id_inst 
                                            >> 0x13U)) 
                                | ((0x800U & (vlSelf->top__DOT__if_id_inst 
                                              << 4U)) 
                                   | ((0x7e0U & (vlSelf->top__DOT__if_id_inst 
                                                 >> 0x14U)) 
                                      | (0x1eU & (vlSelf->top__DOT__if_id_inst 
                                                  >> 7U))))))));
    } else if (((0x37U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__opcode)) 
                | (0x17U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__opcode)))) {
        vlSelf->top__DOT__decoder_inst__DOT__imm = 
            (((QData)((IData)((- (IData)((vlSelf->top__DOT__if_id_inst 
                                          >> 0x1fU))))) 
              << 0x20U) | (QData)((IData)((0xfffff000U 
                                           & vlSelf->top__DOT__if_id_inst))));
        vlSelf->top__DOT__decoder_inst__DOT__uop[2U] 
            = (0x7ffffU & vlSelf->top__DOT__decoder_inst__DOT__uop[2U]);
    } else if ((0x6fU == (IData)(vlSelf->top__DOT__decoder_inst__DOT__opcode))) {
        vlSelf->top__DOT__decoder_inst__DOT__imm = 
            (((- (QData)((IData)((vlSelf->top__DOT__if_id_inst 
                                  >> 0x1fU)))) << 0x15U) 
             | (QData)((IData)(((0x100000U & (vlSelf->top__DOT__if_id_inst 
                                              >> 0xbU)) 
                                | ((0xff000U & vlSelf->top__DOT__if_id_inst) 
                                   | ((0x800U & (vlSelf->top__DOT__if_id_inst 
                                                 >> 9U)) 
                                      | (0x7feU & (vlSelf->top__DOT__if_id_inst 
                                                   >> 0x14U))))))));
        vlSelf->top__DOT__decoder_inst__DOT__uop[2U] 
            = (0x7ffffU & vlSelf->top__DOT__decoder_inst__DOT__uop[2U]);
    }
    vlSelf->top__DOT__decoder_inst__DOT__uop[0U] = 
        ((0x3fffU & vlSelf->top__DOT__decoder_inst__DOT__uop[0U]) 
         | ((IData)(vlSelf->top__DOT__decoder_inst__DOT__imm) 
            << 0xeU));
    vlSelf->top__DOT__decoder_inst__DOT__uop[1U] = 
        (((IData)(vlSelf->top__DOT__decoder_inst__DOT__imm) 
          >> 0x12U) | ((IData)((vlSelf->top__DOT__decoder_inst__DOT__imm 
                                >> 0x20U)) << 0xeU));
    vlSelf->top__DOT__decoder_inst__DOT__uop[2U] = 
        ((0x1fffc000U & vlSelf->top__DOT__decoder_inst__DOT__uop[2U]) 
         | (0x1fffffffU & ((IData)((vlSelf->top__DOT__decoder_inst__DOT__imm 
                                    >> 0x20U)) >> 0x12U)));
    vlSelf->top__DOT__decoder_inst__DOT__uop[0U] = 
        ((0xffffefffU & vlSelf->top__DOT__decoder_inst__DOT__uop[0U]) 
         | ((IData)((0ULL != (0x1021f00000000ULL & vlSelf->top__DOT__decoder_inst__DOT__rv64_inst))) 
            << 0xcU));
    vlSelf->top__DOT__decoder_inst__DOT__uop[0U] = 
        ((0xfffff7ffU & vlSelf->top__DOT__decoder_inst__DOT__uop[0U]) 
         | ((IData)((0ULL != (0x8000001c0000ULL & vlSelf->top__DOT__decoder_inst__DOT__rv64_inst))) 
            << 0xbU));
    vlSelf->top__DOT__decoder_inst__DOT__uop[0U] = 
        ((0xffffdfffU & vlSelf->top__DOT__decoder_inst__DOT__uop[0U]) 
         | (0x2000U & ((~ (1U & ((vlSelf->top__DOT__decoder_inst__DOT__uop[0U] 
                                  >> 0xbU) | (0ULL 
                                              != (0xfcULL 
                                                  & vlSelf->top__DOT__decoder_inst__DOT__rv64_inst))))) 
                       << 0xdU)));
    vlSelf->top__DOT__decoder_inst__DOT__uop[0U] = 
        ((0xfffffbffU & vlSelf->top__DOT__decoder_inst__DOT__uop[0U]) 
         | ((IData)((0ULL != (0xffULL & vlSelf->top__DOT__decoder_inst__DOT__rv64_inst))) 
            << 0xaU));
    vlSelf->top__DOT__decoder_inst__DOT__uop[0U] = 
        ((0xfffffc1fU & vlSelf->top__DOT__decoder_inst__DOT__uop[0U]) 
         | (((IData)((0ULL != (0x1200000000ULL & vlSelf->top__DOT__decoder_inst__DOT__rv64_inst)))
              ? 1U : ((IData)((0ULL != (0x900000000ULL 
                                        & vlSelf->top__DOT__decoder_inst__DOT__rv64_inst)))
                       ? 2U : ((IData)((0ULL != (0x20400000000ULL 
                                                 & vlSelf->top__DOT__decoder_inst__DOT__rv64_inst)))
                                ? 4U : ((1U & (IData)(
                                                      (vlSelf->top__DOT__decoder_inst__DOT__rv64_inst 
                                                       >> 0x30U)))
                                         ? 8U : 0U)))) 
            << 5U));
    vlSelf->top__DOT__decoder_inst__DOT__uop[0U] = 
        ((0xffffffe0U & vlSelf->top__DOT__decoder_inst__DOT__uop[0U]) 
         | ((1U & (IData)((vlSelf->top__DOT__decoder_inst__DOT__rv64_inst 
                           >> 0x14U))) ? 1U : ((1U 
                                                & (IData)(
                                                          (vlSelf->top__DOT__decoder_inst__DOT__rv64_inst 
                                                           >> 0x13U)))
                                                ? 2U
                                                : (
                                                   (1U 
                                                    & (IData)(
                                                              (vlSelf->top__DOT__decoder_inst__DOT__rv64_inst 
                                                               >> 0x12U)))
                                                    ? 4U
                                                    : 
                                                   ((1U 
                                                     & (IData)(
                                                               (vlSelf->top__DOT__decoder_inst__DOT__rv64_inst 
                                                                >> 0x2fU)))
                                                     ? 8U
                                                     : 0U)))));
    vlSelf->top__DOT__rename_inst__DOT__new_pdst = vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_pdst;
    vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__free_pdst 
        = vlSelf->top__DOT__rename_inst__DOT__free_pdst;
    vlSelf->top__DOT__rob_retire_valid = vlSelf->top__DOT__commit_valid;
    vlSelf->top__DOT__rob_inst__DOT__commit_valid = vlSelf->top__DOT__commit_valid;
    vlSelf->top__DOT__commit_wen = ((IData)(vlSelf->top__DOT__commit_valid) 
                                    & (vlSelf->top__DOT__rob_retire_entry[2U] 
                                       >> 0xcU));
    vlSelf->top__DOT__rs_issue_valid = vlSelf->top__DOT__rs_inst__DOT__issue_valid;
    vlSelf->__VdfgTmp_hd0e7cd58__0[0U] = vlSelf->top__DOT__rs_inst__DOT__rs_entries
        [vlSelf->top__DOT__rs_inst__DOT__issue_entry][0U];
    vlSelf->__VdfgTmp_hd0e7cd58__0[1U] = vlSelf->top__DOT__rs_inst__DOT__rs_entries
        [vlSelf->top__DOT__rs_inst__DOT__issue_entry][1U];
    vlSelf->__VdfgTmp_hd0e7cd58__0[2U] = vlSelf->top__DOT__rs_inst__DOT__rs_entries
        [vlSelf->top__DOT__rs_inst__DOT__issue_entry][2U];
    vlSelf->__VdfgTmp_hd0e7cd58__0[3U] = vlSelf->top__DOT__rs_inst__DOT__rs_entries
        [vlSelf->top__DOT__rs_inst__DOT__issue_entry][3U];
    vlSelf->__VdfgTmp_hd0e7cd58__0[4U] = vlSelf->top__DOT__rs_inst__DOT__rs_entries
        [vlSelf->top__DOT__rs_inst__DOT__issue_entry][4U];
    vlSelf->__VdfgTmp_hd0e7cd58__0[5U] = vlSelf->top__DOT__rs_inst__DOT__rs_entries
        [vlSelf->top__DOT__rs_inst__DOT__issue_entry][5U];
    vlSelf->__VdfgTmp_hd0e7cd58__0[6U] = vlSelf->top__DOT__rs_inst__DOT__rs_entries
        [vlSelf->top__DOT__rs_inst__DOT__issue_entry][6U];
    vlSelf->__VdfgTmp_hd0e7cd58__0[7U] = vlSelf->top__DOT__rs_inst__DOT__rs_entries
        [vlSelf->top__DOT__rs_inst__DOT__issue_entry][7U];
    vlSelf->__VdfgTmp_hd0e7cd58__0[8U] = vlSelf->top__DOT__rs_inst__DOT__rs_entries
        [vlSelf->top__DOT__rs_inst__DOT__issue_entry][8U];
    vlSelf->top__DOT__id_inst = vlSelf->top__DOT__decoder_inst__DOT__rv64_inst;
    vlSelf->top__DOT__rename_inst__DOT__rat_inst__DOT__rs1 
        = (0x1fU & (((0U == 0x18U) ? 0U : (vlSelf->top__DOT__decoder_inst__DOT__uop[
                                           (((IData)(4U) 
                                             + (IData)(0x58U)) 
                                            >> 5U)] 
                                           << ((IData)(0x20U) 
                                               - (IData)(0x18U)))) 
                    | (vlSelf->top__DOT__decoder_inst__DOT__uop[2U] 
                       >> 0x18U)));
    vlSelf->top__DOT__rename_inst__DOT__rat_inst__DOT__rs2 
        = (0x1fU & (((0U == 0x13U) ? 0U : (vlSelf->top__DOT__decoder_inst__DOT__uop[
                                           (((IData)(4U) 
                                             + (IData)(0x53U)) 
                                            >> 5U)] 
                                           << ((IData)(0x20U) 
                                               - (IData)(0x13U)))) 
                    | (vlSelf->top__DOT__decoder_inst__DOT__uop[2U] 
                       >> 0x13U)));
    vlSelf->top__DOT__rename_inst__DOT__rat_inst__DOT__rd 
        = (0x1fU & (((0U == 0xeU) ? 0U : (vlSelf->top__DOT__decoder_inst__DOT__uop[
                                          (((IData)(4U) 
                                            + (IData)(0x4eU)) 
                                           >> 5U)] 
                                          << ((IData)(0x20U) 
                                              - (IData)(0xeU)))) 
                    | (vlSelf->top__DOT__decoder_inst__DOT__uop[2U] 
                       >> 0xeU)));
    vlSelf->top__DOT__decode_uop[0U] = vlSelf->top__DOT__decoder_inst__DOT__uop[0U];
    vlSelf->top__DOT__decode_uop[1U] = vlSelf->top__DOT__decoder_inst__DOT__uop[1U];
    vlSelf->top__DOT__decode_uop[2U] = vlSelf->top__DOT__decoder_inst__DOT__uop[2U];
    vlSelf->top__DOT__rename_inst__DOT__rat_inst__DOT__prs1 
        = vlSelf->top__DOT__rename_inst__DOT__rat_inst__DOT__rat_table
        [(0x1fU & (vlSelf->top__DOT__decoder_inst__DOT__uop[2U] 
                   >> 0x18U))];
    vlSelf->top__DOT__rename_inst__DOT__rat_inst__DOT__prs2 
        = vlSelf->top__DOT__rename_inst__DOT__rat_inst__DOT__rat_table
        [(0x1fU & (vlSelf->top__DOT__decoder_inst__DOT__uop[2U] 
                   >> 0x13U))];
    vlSelf->top__DOT__rename_inst__DOT__rat_inst__DOT__old_pdst 
        = vlSelf->top__DOT__rename_inst__DOT__rat_inst__DOT__rat_table
        [(0x1fU & (vlSelf->top__DOT__decoder_inst__DOT__uop[2U] 
                   >> 0xeU))];
    vlSelf->top__DOT__rename_inst__DOT__need_pdst = 
        ((vlSelf->top__DOT__decoder_inst__DOT__uop[0U] 
          >> 0xdU) & (0U != (0x1fU & (vlSelf->top__DOT__decoder_inst__DOT__uop[2U] 
                                      >> 0xeU))));
    vlSelf->top__DOT__rename_inst__DOT__rat_inst__DOT__new_pdst 
        = vlSelf->top__DOT__rename_inst__DOT__new_pdst;
    vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__free_onehot 
        = (((IData)(vlSelf->top__DOT__commit_wen) & 
            (0U != (0x3fU & vlSelf->top__DOT__rob_retire_entry[2U])))
            ? (1ULL << (0x3fU & vlSelf->top__DOT__rob_retire_entry[2U]))
            : 0ULL);
    vlSelf->top__DOT__rename_inst__DOT__free_en = vlSelf->top__DOT__commit_wen;
    vlSelf->top__DOT__busy_table_inst__DOT__complete_valid 
        = (1U & (vlSelf->__VdfgTmp_hd0e7cd58__0[8U] 
                 >> 0x1aU));
    vlSelf->top__DOT__rs_inst__DOT__wakeup_pdst = (0x3fU 
                                                   & (((0U 
                                                        == 9U)
                                                        ? 0U
                                                        : 
                                                       (vlSelf->__VdfgTmp_hd0e7cd58__0[
                                                        (((IData)(5U) 
                                                          + (IData)(9U)) 
                                                         >> 5U)] 
                                                        << 
                                                        ((IData)(0x20U) 
                                                         - (IData)(9U)))) 
                                                      | (vlSelf->__VdfgTmp_hd0e7cd58__0[0U] 
                                                         >> 9U)));
    vlSelf->top__DOT__alu_inst__DOT__uop[0U] = ((vlSelf->__VdfgTmp_hd0e7cd58__0[1U] 
                                                 << 1U) 
                                                | (vlSelf->__VdfgTmp_hd0e7cd58__0[0U] 
                                                   >> 0x1fU));
    vlSelf->top__DOT__alu_inst__DOT__uop[1U] = ((vlSelf->__VdfgTmp_hd0e7cd58__0[2U] 
                                                 << 1U) 
                                                | (vlSelf->__VdfgTmp_hd0e7cd58__0[1U] 
                                                   >> 0x1fU));
    vlSelf->top__DOT__alu_inst__DOT__uop[2U] = (0x1fffffffU 
                                                & ((vlSelf->__VdfgTmp_hd0e7cd58__0[3U] 
                                                    << 1U) 
                                                   | (vlSelf->__VdfgTmp_hd0e7cd58__0[2U] 
                                                      >> 0x1fU)));
    vlSelf->top__DOT__alu_inst__DOT__pc = (((QData)((IData)(
                                                            vlSelf->__VdfgTmp_hd0e7cd58__0[
                                                            (((IData)(0x3fU) 
                                                              + (IData)(0xdaU)) 
                                                             >> 5U)])) 
                                            << ((0U 
                                                 == 0x1aU)
                                                 ? 0x20U
                                                 : 
                                                ((IData)(0x40U) 
                                                 - (IData)(0x1aU)))) 
                                           | (((0U 
                                                == 0x1aU)
                                                ? 0ULL
                                                : ((QData)((IData)(
                                                                   vlSelf->__VdfgTmp_hd0e7cd58__0[
                                                                   (((IData)(0x1fU) 
                                                                     + (IData)(0xdaU)) 
                                                                    >> 5U)])) 
                                                   << 
                                                   ((IData)(0x20U) 
                                                    - (IData)(0x1aU)))) 
                                              | ((QData)((IData)(
                                                                 vlSelf->__VdfgTmp_hd0e7cd58__0[6U])) 
                                                 >> 0x1aU)));
    vlSelf->top__DOT__alu_inst__DOT__rv64_inst = (0x3fffffffffffffffULL 
                                                  & (((QData)((IData)(
                                                                      vlSelf->__VdfgTmp_hd0e7cd58__0[
                                                                      (((IData)(0x3dU) 
                                                                        + (IData)(0x7cU)) 
                                                                       >> 5U)])) 
                                                      << 
                                                      ((0U 
                                                        == 0x1cU)
                                                        ? 0x20U
                                                        : 
                                                       ((IData)(0x40U) 
                                                        - (IData)(0x1cU)))) 
                                                     | (((0U 
                                                          == 0x1cU)
                                                          ? 0ULL
                                                          : 
                                                         ((QData)((IData)(
                                                                          vlSelf->__VdfgTmp_hd0e7cd58__0[
                                                                          (((IData)(0x1fU) 
                                                                            + (IData)(0x7cU)) 
                                                                           >> 5U)])) 
                                                          << 
                                                          ((IData)(0x20U) 
                                                           - (IData)(0x1cU)))) 
                                                        | ((QData)((IData)(
                                                                           vlSelf->__VdfgTmp_hd0e7cd58__0[3U])) 
                                                           >> 0x1cU))));
    vlSelf->top__DOT__prf_inst__DOT__prs1 = (0x3fU 
                                             & (((0U 
                                                  == 0x15U)
                                                  ? 0U
                                                  : 
                                                 (vlSelf->__VdfgTmp_hd0e7cd58__0[
                                                  (((IData)(5U) 
                                                    + (IData)(0x15U)) 
                                                   >> 5U)] 
                                                  << 
                                                  ((IData)(0x20U) 
                                                   - (IData)(0x15U)))) 
                                                | (vlSelf->__VdfgTmp_hd0e7cd58__0[0U] 
                                                   >> 0x15U)));
    vlSelf->top__DOT__prf_inst__DOT__prs2 = (0x3fU 
                                             & (((0U 
                                                  == 0xfU)
                                                  ? 0U
                                                  : 
                                                 (vlSelf->__VdfgTmp_hd0e7cd58__0[
                                                  (((IData)(5U) 
                                                    + (IData)(0xfU)) 
                                                   >> 5U)] 
                                                  << 
                                                  ((IData)(0x20U) 
                                                   - (IData)(0xfU)))) 
                                                | (vlSelf->__VdfgTmp_hd0e7cd58__0[0U] 
                                                   >> 0xfU)));
    vlSelf->top__DOT__prf_inst__DOT__wb_pdst = (0x3fU 
                                                & (((0U 
                                                     == 9U)
                                                     ? 0U
                                                     : 
                                                    (vlSelf->__VdfgTmp_hd0e7cd58__0[
                                                     (((IData)(5U) 
                                                       + (IData)(9U)) 
                                                      >> 5U)] 
                                                     << 
                                                     ((IData)(0x20U) 
                                                      - (IData)(9U)))) 
                                                   | (vlSelf->__VdfgTmp_hd0e7cd58__0[0U] 
                                                      >> 9U)));
    vlSelf->top__DOT__rob_inst__DOT__complete_valid 
        = (1U & (vlSelf->__VdfgTmp_hd0e7cd58__0[8U] 
                 >> 0x1aU));
    vlSelf->top__DOT__rob_inst__DOT__complete_idx = 
        (0xfU & (((0U == 0x1bU) ? 0U : (vlSelf->__VdfgTmp_hd0e7cd58__0[
                                        (((IData)(3U) 
                                          + (IData)(0x1bU)) 
                                         >> 5U)] << 
                                        ((IData)(0x20U) 
                                         - (IData)(0x1bU)))) 
                 | (vlSelf->__VdfgTmp_hd0e7cd58__0[0U] 
                    >> 0x1bU)));
    vlSelf->top__DOT__busy_table_inst__DOT__wb_pdst 
        = (0x3fU & (vlSelf->__VdfgTmp_hd0e7cd58__0[0U] 
                    >> 9U));
    vlSelf->top__DOT__rs_issue_uops[0U] = (Vtop__ConstPool__CONST_h4c851b67_0[0U] 
                                           & ((vlSelf->__VdfgTmp_hd0e7cd58__0[1U] 
                                               << 0x1eU) 
                                              | (vlSelf->__VdfgTmp_hd0e7cd58__0[0U] 
                                                 >> 2U)));
    vlSelf->top__DOT__rs_issue_uops[1U] = (Vtop__ConstPool__CONST_h4c851b67_0[1U] 
                                           & ((vlSelf->__VdfgTmp_hd0e7cd58__0[2U] 
                                               << 0x1eU) 
                                              | (vlSelf->__VdfgTmp_hd0e7cd58__0[1U] 
                                                 >> 2U)));
    vlSelf->top__DOT__rs_issue_uops[2U] = (Vtop__ConstPool__CONST_h4c851b67_0[2U] 
                                           & ((vlSelf->__VdfgTmp_hd0e7cd58__0[3U] 
                                               << 0x1eU) 
                                              | (vlSelf->__VdfgTmp_hd0e7cd58__0[2U] 
                                                 >> 2U)));
    vlSelf->top__DOT__rs_issue_uops[3U] = (Vtop__ConstPool__CONST_h4c851b67_0[3U] 
                                           & ((vlSelf->__VdfgTmp_hd0e7cd58__0[4U] 
                                               << 0x1eU) 
                                              | (vlSelf->__VdfgTmp_hd0e7cd58__0[3U] 
                                                 >> 2U)));
    vlSelf->top__DOT__rs_issue_uops[4U] = (Vtop__ConstPool__CONST_h4c851b67_0[4U] 
                                           & ((vlSelf->__VdfgTmp_hd0e7cd58__0[5U] 
                                               << 0x1eU) 
                                              | (vlSelf->__VdfgTmp_hd0e7cd58__0[4U] 
                                                 >> 2U)));
    vlSelf->top__DOT__rs_issue_uops[5U] = (Vtop__ConstPool__CONST_h4c851b67_0[5U] 
                                           & ((vlSelf->__VdfgTmp_hd0e7cd58__0[6U] 
                                               << 0x1eU) 
                                              | (vlSelf->__VdfgTmp_hd0e7cd58__0[5U] 
                                                 >> 2U)));
    vlSelf->top__DOT__rs_issue_uops[6U] = (Vtop__ConstPool__CONST_h4c851b67_0[6U] 
                                           & ((vlSelf->__VdfgTmp_hd0e7cd58__0[7U] 
                                               << 0x1eU) 
                                              | (vlSelf->__VdfgTmp_hd0e7cd58__0[6U] 
                                                 >> 2U)));
    vlSelf->top__DOT__rs_issue_uops[7U] = (Vtop__ConstPool__CONST_h4c851b67_0[7U] 
                                           & ((vlSelf->__VdfgTmp_hd0e7cd58__0[8U] 
                                               << 0x1eU) 
                                              | (vlSelf->__VdfgTmp_hd0e7cd58__0[7U] 
                                                 >> 2U)));
    vlSelf->top__DOT__rs_issue_uops[8U] = (Vtop__ConstPool__CONST_h4c851b67_0[8U] 
                                           & (vlSelf->__VdfgTmp_hd0e7cd58__0[8U] 
                                              >> 2U));
    vlSelf->top__DOT__prs1_data = ((0U == (0x3fU & 
                                           (vlSelf->__VdfgTmp_hd0e7cd58__0[0U] 
                                            >> 0x15U)))
                                    ? 0ULL : vlSelf->top__DOT__prf_inst__DOT__regs
                                   [(0x3fU & (vlSelf->__VdfgTmp_hd0e7cd58__0[0U] 
                                              >> 0x15U))]);
    vlSelf->top__DOT__prs2_data = ((0U == (0x3fU & 
                                           (vlSelf->__VdfgTmp_hd0e7cd58__0[0U] 
                                            >> 0xfU)))
                                    ? 0ULL : vlSelf->top__DOT__prf_inst__DOT__regs
                                   [(0x3fU & (vlSelf->__VdfgTmp_hd0e7cd58__0[0U] 
                                              >> 0xfU))]);
    vlSelf->top__DOT____Vcellinp__prf_inst__wb_en = 
        (1U & ((vlSelf->__VdfgTmp_hd0e7cd58__0[8U] 
                >> 0x1aU) & (vlSelf->__VdfgTmp_hd0e7cd58__0[0U] 
                             >> 2U)));
    vlSelf->top__DOT__rename_inst__DOT__decode_inst 
        = vlSelf->top__DOT__id_inst;
    vlSelf->top__DOT__rename_inst__DOT__decode_uop[0U] 
        = vlSelf->top__DOT__decode_uop[0U];
    vlSelf->top__DOT__rename_inst__DOT__decode_uop[1U] 
        = vlSelf->top__DOT__decode_uop[1U];
    vlSelf->top__DOT__rename_inst__DOT__decode_uop[2U] 
        = vlSelf->top__DOT__decode_uop[2U];
    vlSelf->top__DOT__rename_inst__DOT__prs1 = vlSelf->top__DOT__rename_inst__DOT__rat_inst__DOT__prs1;
    vlSelf->top__DOT__rename_inst__DOT__prs2 = vlSelf->top__DOT__rename_inst__DOT__rat_inst__DOT__prs2;
    vlSelf->top__DOT__rename_inst__DOT__old_pdst = vlSelf->top__DOT__rename_inst__DOT__rat_inst__DOT__old_pdst;
    vlSelf->top__DOT__rename_inst__DOT__rename_ready 
        = ((IData)(vlSelf->top__DOT__rob_alloc_rdy) 
           & ((~ (IData)(vlSelf->top__DOT__rename_inst__DOT__need_pdst)) 
              | (IData)(vlSelf->top__DOT__rename_inst__DOT__alloc_valid)));
    vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__free_en 
        = vlSelf->top__DOT__rename_inst__DOT__free_en;
    vlSelf->top__DOT__busy_table_inst__DOT__complete_uop[0U] 
        = vlSelf->top__DOT__rs_issue_uops[0U];
    vlSelf->top__DOT__busy_table_inst__DOT__complete_uop[1U] 
        = vlSelf->top__DOT__rs_issue_uops[1U];
    vlSelf->top__DOT__busy_table_inst__DOT__complete_uop[2U] 
        = vlSelf->top__DOT__rs_issue_uops[2U];
    vlSelf->top__DOT__busy_table_inst__DOT__complete_uop[3U] 
        = vlSelf->top__DOT__rs_issue_uops[3U];
    vlSelf->top__DOT__busy_table_inst__DOT__complete_uop[4U] 
        = vlSelf->top__DOT__rs_issue_uops[4U];
    vlSelf->top__DOT__busy_table_inst__DOT__complete_uop[5U] 
        = vlSelf->top__DOT__rs_issue_uops[5U];
    vlSelf->top__DOT__busy_table_inst__DOT__complete_uop[6U] 
        = vlSelf->top__DOT__rs_issue_uops[6U];
    vlSelf->top__DOT__busy_table_inst__DOT__complete_uop[7U] 
        = vlSelf->top__DOT__rs_issue_uops[7U];
    vlSelf->top__DOT__busy_table_inst__DOT__complete_uop[8U] 
        = vlSelf->top__DOT__rs_issue_uops[8U];
    vlSelf->top__DOT__rs_inst__DOT__issue_uop[0U] = 
        vlSelf->top__DOT__rs_issue_uops[0U];
    vlSelf->top__DOT__rs_inst__DOT__issue_uop[1U] = 
        vlSelf->top__DOT__rs_issue_uops[1U];
    vlSelf->top__DOT__rs_inst__DOT__issue_uop[2U] = 
        vlSelf->top__DOT__rs_issue_uops[2U];
    vlSelf->top__DOT__rs_inst__DOT__issue_uop[3U] = 
        vlSelf->top__DOT__rs_issue_uops[3U];
    vlSelf->top__DOT__rs_inst__DOT__issue_uop[4U] = 
        vlSelf->top__DOT__rs_issue_uops[4U];
    vlSelf->top__DOT__rs_inst__DOT__issue_uop[5U] = 
        vlSelf->top__DOT__rs_issue_uops[5U];
    vlSelf->top__DOT__rs_inst__DOT__issue_uop[6U] = 
        vlSelf->top__DOT__rs_issue_uops[6U];
    vlSelf->top__DOT__rs_inst__DOT__issue_uop[7U] = 
        vlSelf->top__DOT__rs_issue_uops[7U];
    vlSelf->top__DOT__rs_inst__DOT__issue_uop[8U] = 
        vlSelf->top__DOT__rs_issue_uops[8U];
    vlSelf->top__DOT__alu_inst__DOT__rs1 = vlSelf->top__DOT__prs1_data;
    vlSelf->top__DOT__prf_inst__DOT__rs1_data = vlSelf->top__DOT__prs1_data;
    vlSelf->top__DOT__alu_inst__DOT__rs2 = vlSelf->top__DOT__prs2_data;
    vlSelf->top__DOT__prf_inst__DOT__rs2_data = vlSelf->top__DOT__prs2_data;
    vlSelf->top__DOT__alu_inst__DOT__result = 0ULL;
    vlSelf->top__DOT__alu_inst__DOT__res_tmp = 0ULL;
    vlSelf->top__DOT__alu_inst__DOT__res_tmp_32 = 0U;
    vlSelf->top__DOT__alu_inst__DOT__res_tmp_128[0U] = 0U;
    vlSelf->top__DOT__alu_inst__DOT__res_tmp_128[1U] = 0U;
    vlSelf->top__DOT__alu_inst__DOT__res_tmp_128[2U] = 0U;
    vlSelf->top__DOT__alu_inst__DOT__res_tmp_128[3U] = 0U;
    if ((1U & (IData)(((0U != (0xf0000000U & vlSelf->__VdfgTmp_hd0e7cd58__0[4U])) 
                       | (0U != (0x1021U & vlSelf->__VdfgTmp_hd0e7cd58__0[5U])))))) {
        vlSelf->top__DOT__alu_inst__DOT__result = (vlSelf->top__DOT__prs1_data 
                                                   + 
                                                   (((QData)((IData)(
                                                                     vlSelf->__VdfgTmp_hd0e7cd58__0[3U])) 
                                                     << 0x33U) 
                                                    | (((QData)((IData)(
                                                                        vlSelf->__VdfgTmp_hd0e7cd58__0[2U])) 
                                                        << 0x13U) 
                                                       | ((QData)((IData)(
                                                                          vlSelf->__VdfgTmp_hd0e7cd58__0[1U])) 
                                                          >> 0xdU))));
    } else if ((0x8000000U & vlSelf->__VdfgTmp_hd0e7cd58__0[4U])) {
        vlSelf->top__DOT__alu_inst__DOT__result = (vlSelf->top__DOT__prs1_data 
                                                   + 
                                                   (((QData)((IData)(
                                                                     vlSelf->__VdfgTmp_hd0e7cd58__0[3U])) 
                                                     << 0x33U) 
                                                    | (((QData)((IData)(
                                                                        vlSelf->__VdfgTmp_hd0e7cd58__0[2U])) 
                                                        << 0x13U) 
                                                       | ((QData)((IData)(
                                                                          vlSelf->__VdfgTmp_hd0e7cd58__0[1U])) 
                                                          >> 0xdU))));
    } else if ((0x4000000U & vlSelf->__VdfgTmp_hd0e7cd58__0[4U])) {
        vlSelf->top__DOT__alu_inst__DOT__result = (vlSelf->top__DOT__prs1_data 
                                                   << 
                                                   (0x3fU 
                                                    & (vlSelf->__VdfgTmp_hd0e7cd58__0[1U] 
                                                       >> 0xdU)));
    } else if ((0x2000000U & vlSelf->__VdfgTmp_hd0e7cd58__0[4U])) {
        vlSelf->top__DOT__alu_inst__DOT__result = (
                                                   VL_LTS_IQQ(64, vlSelf->top__DOT__prs1_data, 
                                                              (((QData)((IData)(
                                                                                vlSelf->__VdfgTmp_hd0e7cd58__0[3U])) 
                                                                << 0x33U) 
                                                               | (((QData)((IData)(
                                                                                vlSelf->__VdfgTmp_hd0e7cd58__0[2U])) 
                                                                   << 0x13U) 
                                                                  | ((QData)((IData)(
                                                                                vlSelf->__VdfgTmp_hd0e7cd58__0[1U])) 
                                                                     >> 0xdU))))
                                                    ? 1ULL
                                                    : 0ULL);
    } else if ((0x1000000U & vlSelf->__VdfgTmp_hd0e7cd58__0[4U])) {
        vlSelf->top__DOT__alu_inst__DOT__result = (
                                                   (vlSelf->top__DOT__prs1_data 
                                                    < 
                                                    (((QData)((IData)(
                                                                      vlSelf->__VdfgTmp_hd0e7cd58__0[3U])) 
                                                      << 0x33U) 
                                                     | (((QData)((IData)(
                                                                         vlSelf->__VdfgTmp_hd0e7cd58__0[2U])) 
                                                         << 0x13U) 
                                                        | ((QData)((IData)(
                                                                           vlSelf->__VdfgTmp_hd0e7cd58__0[1U])) 
                                                           >> 0xdU))))
                                                    ? 1ULL
                                                    : 0ULL);
    } else if ((0x800000U & vlSelf->__VdfgTmp_hd0e7cd58__0[4U])) {
        vlSelf->top__DOT__alu_inst__DOT__result = (vlSelf->top__DOT__prs1_data 
                                                   ^ 
                                                   (((QData)((IData)(
                                                                     vlSelf->__VdfgTmp_hd0e7cd58__0[3U])) 
                                                     << 0x33U) 
                                                    | (((QData)((IData)(
                                                                        vlSelf->__VdfgTmp_hd0e7cd58__0[2U])) 
                                                        << 0x13U) 
                                                       | ((QData)((IData)(
                                                                          vlSelf->__VdfgTmp_hd0e7cd58__0[1U])) 
                                                          >> 0xdU))));
    } else if ((0x400000U & vlSelf->__VdfgTmp_hd0e7cd58__0[4U])) {
        vlSelf->top__DOT__alu_inst__DOT__result = (vlSelf->top__DOT__prs1_data 
                                                   >> 
                                                   (0x3fU 
                                                    & (vlSelf->__VdfgTmp_hd0e7cd58__0[1U] 
                                                       >> 0xdU)));
    } else if ((0x200000U & vlSelf->__VdfgTmp_hd0e7cd58__0[4U])) {
        vlSelf->top__DOT__alu_inst__DOT__result = VL_SHIFTRS_QQI(64,64,6, vlSelf->top__DOT__prs1_data, 
                                                                 (0x3fU 
                                                                  & (vlSelf->__VdfgTmp_hd0e7cd58__0[1U] 
                                                                     >> 0xdU)));
    } else if ((0x100000U & vlSelf->__VdfgTmp_hd0e7cd58__0[4U])) {
        vlSelf->top__DOT__alu_inst__DOT__result = (vlSelf->top__DOT__prs1_data 
                                                   | (((QData)((IData)(
                                                                       vlSelf->__VdfgTmp_hd0e7cd58__0[3U])) 
                                                       << 0x33U) 
                                                      | (((QData)((IData)(
                                                                          vlSelf->__VdfgTmp_hd0e7cd58__0[2U])) 
                                                          << 0x13U) 
                                                         | ((QData)((IData)(
                                                                            vlSelf->__VdfgTmp_hd0e7cd58__0[1U])) 
                                                            >> 0xdU))));
    } else if ((0x80000U & vlSelf->__VdfgTmp_hd0e7cd58__0[4U])) {
        vlSelf->top__DOT__alu_inst__DOT__result = (vlSelf->top__DOT__prs1_data 
                                                   & (((QData)((IData)(
                                                                       vlSelf->__VdfgTmp_hd0e7cd58__0[3U])) 
                                                       << 0x33U) 
                                                      | (((QData)((IData)(
                                                                          vlSelf->__VdfgTmp_hd0e7cd58__0[2U])) 
                                                          << 0x13U) 
                                                         | ((QData)((IData)(
                                                                            vlSelf->__VdfgTmp_hd0e7cd58__0[1U])) 
                                                            >> 0xdU))));
    } else if ((0x40000U & vlSelf->__VdfgTmp_hd0e7cd58__0[4U])) {
        vlSelf->top__DOT__alu_inst__DOT__result = (
                                                   (((QData)((IData)(
                                                                     vlSelf->__VdfgTmp_hd0e7cd58__0[8U])) 
                                                     << 0x26U) 
                                                    | (((QData)((IData)(
                                                                        vlSelf->__VdfgTmp_hd0e7cd58__0[7U])) 
                                                        << 6U) 
                                                       | ((QData)((IData)(
                                                                          vlSelf->__VdfgTmp_hd0e7cd58__0[6U])) 
                                                          >> 0x1aU))) 
                                                   + 
                                                   (((QData)((IData)(
                                                                     vlSelf->__VdfgTmp_hd0e7cd58__0[3U])) 
                                                     << 0x33U) 
                                                    | (((QData)((IData)(
                                                                        vlSelf->__VdfgTmp_hd0e7cd58__0[2U])) 
                                                        << 0x13U) 
                                                       | ((QData)((IData)(
                                                                          vlSelf->__VdfgTmp_hd0e7cd58__0[1U])) 
                                                          >> 0xdU))));
    } else if ((0x20000U & vlSelf->__VdfgTmp_hd0e7cd58__0[4U])) {
        vlSelf->top__DOT__alu_inst__DOT__result = (
                                                   ((QData)((IData)(
                                                                    vlSelf->__VdfgTmp_hd0e7cd58__0[3U])) 
                                                    << 0x33U) 
                                                   | (((QData)((IData)(
                                                                       vlSelf->__VdfgTmp_hd0e7cd58__0[2U])) 
                                                       << 0x13U) 
                                                      | ((QData)((IData)(
                                                                         vlSelf->__VdfgTmp_hd0e7cd58__0[1U])) 
                                                         >> 0xdU)));
    } else if ((0x10U & vlSelf->__VdfgTmp_hd0e7cd58__0[5U])) {
        vlSelf->top__DOT__alu_inst__DOT__res_tmp = 
            (vlSelf->top__DOT__prs1_data + (((QData)((IData)(
                                                             vlSelf->__VdfgTmp_hd0e7cd58__0[3U])) 
                                             << 0x33U) 
                                            | (((QData)((IData)(
                                                                vlSelf->__VdfgTmp_hd0e7cd58__0[2U])) 
                                                << 0x13U) 
                                               | ((QData)((IData)(
                                                                  vlSelf->__VdfgTmp_hd0e7cd58__0[1U])) 
                                                  >> 0xdU))));
        vlSelf->top__DOT__alu_inst__DOT__result = (
                                                   ((QData)((IData)(
                                                                    (- (IData)(
                                                                               (1U 
                                                                                & (IData)(
                                                                                (vlSelf->top__DOT__alu_inst__DOT__res_tmp 
                                                                                >> 0x1fU))))))) 
                                                    << 0x20U) 
                                                   | (QData)((IData)(vlSelf->top__DOT__alu_inst__DOT__res_tmp)));
    } else if ((8U & vlSelf->__VdfgTmp_hd0e7cd58__0[5U])) {
        vlSelf->top__DOT__alu_inst__DOT__res_tmp = (QData)((IData)(
                                                                   ((IData)(vlSelf->top__DOT__prs1_data) 
                                                                    << 
                                                                    (0x1fU 
                                                                     & (vlSelf->__VdfgTmp_hd0e7cd58__0[1U] 
                                                                        >> 0xdU)))));
        vlSelf->top__DOT__alu_inst__DOT__result = (
                                                   ((QData)((IData)(
                                                                    (- (IData)(
                                                                               (1U 
                                                                                & (IData)(
                                                                                (vlSelf->top__DOT__alu_inst__DOT__res_tmp 
                                                                                >> 0x1fU))))))) 
                                                    << 0x20U) 
                                                   | (QData)((IData)(vlSelf->top__DOT__alu_inst__DOT__res_tmp)));
    } else if ((4U & vlSelf->__VdfgTmp_hd0e7cd58__0[5U])) {
        vlSelf->top__DOT__alu_inst__DOT__res_tmp = (QData)((IData)(
                                                                   ((IData)(vlSelf->top__DOT__prs1_data) 
                                                                    >> 
                                                                    (0x1fU 
                                                                     & (vlSelf->__VdfgTmp_hd0e7cd58__0[1U] 
                                                                        >> 0xdU)))));
        vlSelf->top__DOT__alu_inst__DOT__result = (
                                                   ((QData)((IData)(
                                                                    (- (IData)(
                                                                               (1U 
                                                                                & (IData)(
                                                                                (vlSelf->top__DOT__alu_inst__DOT__res_tmp 
                                                                                >> 0x1fU))))))) 
                                                    << 0x20U) 
                                                   | (QData)((IData)(vlSelf->top__DOT__alu_inst__DOT__res_tmp)));
    } else if ((2U & vlSelf->__VdfgTmp_hd0e7cd58__0[5U])) {
        vlSelf->top__DOT__alu_inst__DOT__res_tmp = (QData)((IData)(
                                                                   VL_SHIFTRS_III(32,32,5, (IData)(vlSelf->top__DOT__prs1_data), 
                                                                                (0x1fU 
                                                                                & (vlSelf->__VdfgTmp_hd0e7cd58__0[1U] 
                                                                                >> 0xdU)))));
        vlSelf->top__DOT__alu_inst__DOT__result = (
                                                   ((QData)((IData)(
                                                                    (- (IData)(
                                                                               (1U 
                                                                                & (IData)(
                                                                                (vlSelf->top__DOT__alu_inst__DOT__res_tmp 
                                                                                >> 0x1fU))))))) 
                                                    << 0x20U) 
                                                   | (QData)((IData)(vlSelf->top__DOT__alu_inst__DOT__res_tmp)));
    } else if ((1U & ((IData)((0U != (0x1c000U & vlSelf->__VdfgTmp_hd0e7cd58__0[4U]))) 
                      | (vlSelf->__VdfgTmp_hd0e7cd58__0[5U] 
                         >> 0xbU)))) {
        vlSelf->top__DOT__alu_inst__DOT__result = (vlSelf->top__DOT__prs1_data 
                                                   + 
                                                   (((QData)((IData)(
                                                                     vlSelf->__VdfgTmp_hd0e7cd58__0[3U])) 
                                                     << 0x33U) 
                                                    | (((QData)((IData)(
                                                                        vlSelf->__VdfgTmp_hd0e7cd58__0[2U])) 
                                                        << 0x13U) 
                                                       | ((QData)((IData)(
                                                                          vlSelf->__VdfgTmp_hd0e7cd58__0[1U])) 
                                                          >> 0xdU))));
    } else if ((0x2000U & vlSelf->__VdfgTmp_hd0e7cd58__0[4U])) {
        vlSelf->top__DOT__alu_inst__DOT__result = (vlSelf->top__DOT__prs1_data 
                                                   + vlSelf->top__DOT__prs2_data);
    } else if ((0x1000U & vlSelf->__VdfgTmp_hd0e7cd58__0[4U])) {
        vlSelf->top__DOT__alu_inst__DOT__result = (vlSelf->top__DOT__prs1_data 
                                                   - vlSelf->top__DOT__prs2_data);
    } else if ((0x800U & vlSelf->__VdfgTmp_hd0e7cd58__0[4U])) {
        vlSelf->top__DOT__alu_inst__DOT__result = (vlSelf->top__DOT__prs1_data 
                                                   << 
                                                   (0x3fU 
                                                    & (IData)(vlSelf->top__DOT__prs2_data)));
    } else if ((0x400U & vlSelf->__VdfgTmp_hd0e7cd58__0[4U])) {
        vlSelf->top__DOT__alu_inst__DOT__result = (
                                                   VL_LTS_IQQ(64, vlSelf->top__DOT__prs1_data, vlSelf->top__DOT__prs2_data)
                                                    ? 1ULL
                                                    : 0ULL);
    } else if ((0x200U & vlSelf->__VdfgTmp_hd0e7cd58__0[4U])) {
        vlSelf->top__DOT__alu_inst__DOT__result = (
                                                   (vlSelf->top__DOT__prs1_data 
                                                    < vlSelf->top__DOT__prs2_data)
                                                    ? 1ULL
                                                    : 0ULL);
    } else if ((0x100U & vlSelf->__VdfgTmp_hd0e7cd58__0[4U])) {
        vlSelf->top__DOT__alu_inst__DOT__result = VL_SHIFTRS_QQI(64,64,6, vlSelf->top__DOT__prs1_data, 
                                                                 (0x3fU 
                                                                  & (IData)(vlSelf->top__DOT__prs2_data)));
    } else if ((0x80U & vlSelf->__VdfgTmp_hd0e7cd58__0[4U])) {
        vlSelf->top__DOT__alu_inst__DOT__result = (vlSelf->top__DOT__prs1_data 
                                                   >> 
                                                   (0x3fU 
                                                    & (IData)(vlSelf->top__DOT__prs2_data)));
    } else if ((0x40U & vlSelf->__VdfgTmp_hd0e7cd58__0[4U])) {
        vlSelf->top__DOT__alu_inst__DOT__result = (vlSelf->top__DOT__prs1_data 
                                                   | vlSelf->top__DOT__prs2_data);
    } else if ((0x20U & vlSelf->__VdfgTmp_hd0e7cd58__0[4U])) {
        vlSelf->top__DOT__alu_inst__DOT__result = (vlSelf->top__DOT__prs1_data 
                                                   & vlSelf->top__DOT__prs2_data);
    } else if ((0x10U & vlSelf->__VdfgTmp_hd0e7cd58__0[4U])) {
        vlSelf->top__DOT__alu_inst__DOT__result = (vlSelf->top__DOT__prs1_data 
                                                   ^ vlSelf->top__DOT__prs2_data);
    } else if ((0x400U & vlSelf->__VdfgTmp_hd0e7cd58__0[5U])) {
        vlSelf->top__DOT__alu_inst__DOT__res_tmp = (QData)((IData)(
                                                                   ((IData)(vlSelf->top__DOT__prs1_data) 
                                                                    + (IData)(vlSelf->top__DOT__prs2_data))));
        vlSelf->top__DOT__alu_inst__DOT__result = (
                                                   ((QData)((IData)(
                                                                    (- (IData)(
                                                                               (1U 
                                                                                & (IData)(
                                                                                (vlSelf->top__DOT__alu_inst__DOT__res_tmp 
                                                                                >> 0x1fU))))))) 
                                                    << 0x20U) 
                                                   | (QData)((IData)(vlSelf->top__DOT__alu_inst__DOT__res_tmp)));
    } else if ((0x200U & vlSelf->__VdfgTmp_hd0e7cd58__0[5U])) {
        vlSelf->top__DOT__alu_inst__DOT__res_tmp = (QData)((IData)(
                                                                   ((IData)(vlSelf->top__DOT__prs1_data) 
                                                                    - (IData)(vlSelf->top__DOT__prs2_data))));
        vlSelf->top__DOT__alu_inst__DOT__result = (
                                                   ((QData)((IData)(
                                                                    (- (IData)(
                                                                               (1U 
                                                                                & (IData)(
                                                                                (vlSelf->top__DOT__alu_inst__DOT__res_tmp 
                                                                                >> 0x1fU))))))) 
                                                    << 0x20U) 
                                                   | (QData)((IData)(vlSelf->top__DOT__alu_inst__DOT__res_tmp)));
    } else if ((0x100U & vlSelf->__VdfgTmp_hd0e7cd58__0[5U])) {
        vlSelf->top__DOT__alu_inst__DOT__res_tmp = (QData)((IData)(
                                                                   VL_SHIFTL_III(32,32,6, (IData)(vlSelf->top__DOT__prs1_data), 
                                                                                (0x3fU 
                                                                                & (IData)(vlSelf->top__DOT__prs2_data)))));
        vlSelf->top__DOT__alu_inst__DOT__result = (
                                                   ((QData)((IData)(
                                                                    (- (IData)(
                                                                               (1U 
                                                                                & (IData)(
                                                                                (vlSelf->top__DOT__alu_inst__DOT__res_tmp 
                                                                                >> 0x1fU))))))) 
                                                    << 0x20U) 
                                                   | (QData)((IData)(vlSelf->top__DOT__alu_inst__DOT__res_tmp)));
    } else if ((0x80U & vlSelf->__VdfgTmp_hd0e7cd58__0[5U])) {
        vlSelf->top__DOT__alu_inst__DOT__res_tmp = (QData)((IData)(
                                                                   VL_SHIFTR_III(32,32,6, (IData)(vlSelf->top__DOT__prs1_data), 
                                                                                (0x3fU 
                                                                                & (IData)(vlSelf->top__DOT__prs2_data)))));
        vlSelf->top__DOT__alu_inst__DOT__result = (
                                                   ((QData)((IData)(
                                                                    (- (IData)(
                                                                               (1U 
                                                                                & (IData)(
                                                                                (vlSelf->top__DOT__alu_inst__DOT__res_tmp 
                                                                                >> 0x1fU))))))) 
                                                    << 0x20U) 
                                                   | (QData)((IData)(vlSelf->top__DOT__alu_inst__DOT__res_tmp)));
    } else if ((0x40U & vlSelf->__VdfgTmp_hd0e7cd58__0[5U])) {
        vlSelf->top__DOT__alu_inst__DOT__res_tmp = (QData)((IData)(
                                                                   VL_SHIFTRS_III(32,32,6, (IData)(vlSelf->top__DOT__prs1_data), 
                                                                                (0x3fU 
                                                                                & (IData)(vlSelf->top__DOT__prs2_data)))));
        vlSelf->top__DOT__alu_inst__DOT__result = (
                                                   ((QData)((IData)(
                                                                    (- (IData)(
                                                                               (1U 
                                                                                & (IData)(
                                                                                (vlSelf->top__DOT__alu_inst__DOT__res_tmp 
                                                                                >> 0x1fU))))))) 
                                                    << 0x20U) 
                                                   | (QData)((IData)(vlSelf->top__DOT__alu_inst__DOT__res_tmp)));
    } else if ((8U & vlSelf->__VdfgTmp_hd0e7cd58__0[4U])) {
        vlSelf->top__DOT__alu_inst__DOT__result = (
                                                   (vlSelf->top__DOT__prs1_data 
                                                    == vlSelf->top__DOT__prs2_data)
                                                    ? 1ULL
                                                    : 0ULL);
    } else if ((4U & vlSelf->__VdfgTmp_hd0e7cd58__0[4U])) {
        vlSelf->top__DOT__alu_inst__DOT__result = (
                                                   (vlSelf->top__DOT__prs1_data 
                                                    != vlSelf->top__DOT__prs2_data)
                                                    ? 1ULL
                                                    : 0ULL);
    } else if ((2U & vlSelf->__VdfgTmp_hd0e7cd58__0[4U])) {
        vlSelf->top__DOT__alu_inst__DOT__result = (
                                                   VL_LTS_IQQ(64, vlSelf->top__DOT__prs1_data, vlSelf->top__DOT__prs2_data)
                                                    ? 1ULL
                                                    : 0ULL);
    } else if ((1U & vlSelf->__VdfgTmp_hd0e7cd58__0[4U])) {
        vlSelf->top__DOT__alu_inst__DOT__result = (
                                                   VL_GTES_IQQ(64, vlSelf->top__DOT__prs1_data, vlSelf->top__DOT__prs2_data)
                                                    ? 1ULL
                                                    : 0ULL);
    } else if ((vlSelf->__VdfgTmp_hd0e7cd58__0[3U] 
                >> 0x1fU)) {
        vlSelf->top__DOT__alu_inst__DOT__result = (
                                                   (vlSelf->top__DOT__prs1_data 
                                                    < vlSelf->top__DOT__prs2_data)
                                                    ? 1ULL
                                                    : 0ULL);
    } else if ((0x40000000U & vlSelf->__VdfgTmp_hd0e7cd58__0[3U])) {
        vlSelf->top__DOT__alu_inst__DOT__result = (
                                                   (vlSelf->top__DOT__prs1_data 
                                                    >= vlSelf->top__DOT__prs2_data)
                                                    ? 1ULL
                                                    : 0ULL);
    } else if ((0x20000000U & vlSelf->__VdfgTmp_hd0e7cd58__0[3U])) {
        vlSelf->top__DOT__alu_inst__DOT__result = (vlSelf->top__DOT__prs1_data 
                                                   + 
                                                   (((QData)((IData)(
                                                                     vlSelf->__VdfgTmp_hd0e7cd58__0[3U])) 
                                                     << 0x33U) 
                                                    | (((QData)((IData)(
                                                                        vlSelf->__VdfgTmp_hd0e7cd58__0[2U])) 
                                                        << 0x13U) 
                                                       | ((QData)((IData)(
                                                                          vlSelf->__VdfgTmp_hd0e7cd58__0[1U])) 
                                                          >> 0xdU))));
    } else if ((0x10000000U & vlSelf->__VdfgTmp_hd0e7cd58__0[3U])) {
        vlSelf->top__DOT__alu_inst__DOT__result = (
                                                   (((QData)((IData)(
                                                                     vlSelf->__VdfgTmp_hd0e7cd58__0[8U])) 
                                                     << 0x26U) 
                                                    | (((QData)((IData)(
                                                                        vlSelf->__VdfgTmp_hd0e7cd58__0[7U])) 
                                                        << 6U) 
                                                       | ((QData)((IData)(
                                                                          vlSelf->__VdfgTmp_hd0e7cd58__0[6U])) 
                                                          >> 0x1aU))) 
                                                   + 
                                                   (((QData)((IData)(
                                                                     vlSelf->__VdfgTmp_hd0e7cd58__0[3U])) 
                                                     << 0x33U) 
                                                    | (((QData)((IData)(
                                                                        vlSelf->__VdfgTmp_hd0e7cd58__0[2U])) 
                                                        << 0x13U) 
                                                       | ((QData)((IData)(
                                                                          vlSelf->__VdfgTmp_hd0e7cd58__0[1U])) 
                                                          >> 0xdU))));
    } else if ((0x100000U & vlSelf->__VdfgTmp_hd0e7cd58__0[5U])) {
        vlSelf->top__DOT__alu_inst__DOT__result = VL_MULS_QQQ(64, vlSelf->top__DOT__prs1_data, vlSelf->top__DOT__prs2_data);
    } else if ((0x80000U & vlSelf->__VdfgTmp_hd0e7cd58__0[5U])) {
        VL_EXTENDS_WQ(128,64, __Vtemp_81, vlSelf->top__DOT__prs1_data);
        VL_EXTENDS_WQ(128,64, __Vtemp_82, vlSelf->top__DOT__prs2_data);
        VL_MULS_WWW(128, vlSelf->top__DOT__alu_inst__DOT__res_tmp_128, __Vtemp_81, __Vtemp_82);
        vlSelf->top__DOT__alu_inst__DOT__result = (
                                                   ((QData)((IData)(
                                                                    vlSelf->top__DOT__alu_inst__DOT__res_tmp_128[3U])) 
                                                    << 0x20U) 
                                                   | (QData)((IData)(
                                                                     vlSelf->top__DOT__alu_inst__DOT__res_tmp_128[2U])));
    } else if ((0x40000U & vlSelf->__VdfgTmp_hd0e7cd58__0[5U])) {
        __Vtemp_83[0U] = (IData)(vlSelf->top__DOT__prs1_data);
        __Vtemp_83[1U] = (IData)((vlSelf->top__DOT__prs1_data 
                                  >> 0x20U));
        __Vtemp_83[2U] = 0U;
        __Vtemp_83[3U] = 0U;
        __Vtemp_84[0U] = (IData)(vlSelf->top__DOT__prs2_data);
        __Vtemp_84[1U] = (IData)((vlSelf->top__DOT__prs2_data 
                                  >> 0x20U));
        __Vtemp_84[2U] = 0U;
        __Vtemp_84[3U] = 0U;
        VL_MUL_W(4, vlSelf->top__DOT__alu_inst__DOT__res_tmp_128, __Vtemp_83, __Vtemp_84);
        vlSelf->top__DOT__alu_inst__DOT__result = (
                                                   ((QData)((IData)(
                                                                    vlSelf->top__DOT__alu_inst__DOT__res_tmp_128[3U])) 
                                                    << 0x20U) 
                                                   | (QData)((IData)(
                                                                     vlSelf->top__DOT__alu_inst__DOT__res_tmp_128[2U])));
    } else if ((0x20000U & vlSelf->__VdfgTmp_hd0e7cd58__0[5U])) {
        __Vtemp_85[0U] = (IData)(vlSelf->top__DOT__prs1_data);
        __Vtemp_85[1U] = (IData)((vlSelf->top__DOT__prs1_data 
                                  >> 0x20U));
        __Vtemp_85[2U] = 0U;
        __Vtemp_85[3U] = 0U;
        __Vtemp_86[0U] = (IData)(vlSelf->top__DOT__prs2_data);
        __Vtemp_86[1U] = (IData)((vlSelf->top__DOT__prs2_data 
                                  >> 0x20U));
        __Vtemp_86[2U] = 0U;
        __Vtemp_86[3U] = 0U;
        VL_MUL_W(4, vlSelf->top__DOT__alu_inst__DOT__res_tmp_128, __Vtemp_85, __Vtemp_86);
        vlSelf->top__DOT__alu_inst__DOT__result = (
                                                   ((QData)((IData)(
                                                                    vlSelf->top__DOT__alu_inst__DOT__res_tmp_128[3U])) 
                                                    << 0x20U) 
                                                   | (QData)((IData)(
                                                                     vlSelf->top__DOT__alu_inst__DOT__res_tmp_128[2U])));
    } else if ((0x10000U & vlSelf->__VdfgTmp_hd0e7cd58__0[5U])) {
        vlSelf->top__DOT__alu_inst__DOT__result = VL_DIVS_QQQ(64, vlSelf->top__DOT__prs1_data, vlSelf->top__DOT__prs2_data);
    } else if ((0x8000U & vlSelf->__VdfgTmp_hd0e7cd58__0[5U])) {
        vlSelf->top__DOT__alu_inst__DOT__result = VL_DIV_QQQ(64, vlSelf->top__DOT__prs1_data, vlSelf->top__DOT__prs2_data);
    } else if ((0x4000U & vlSelf->__VdfgTmp_hd0e7cd58__0[5U])) {
        vlSelf->top__DOT__alu_inst__DOT__result = VL_MODDIVS_QQQ(64, vlSelf->top__DOT__prs1_data, vlSelf->top__DOT__prs2_data);
    } else if ((0x2000U & vlSelf->__VdfgTmp_hd0e7cd58__0[5U])) {
        vlSelf->top__DOT__alu_inst__DOT__result = VL_MODDIV_QQQ(64, vlSelf->top__DOT__prs1_data, vlSelf->top__DOT__prs2_data);
    } else if ((0x2000000U & vlSelf->__VdfgTmp_hd0e7cd58__0[5U])) {
        vlSelf->top__DOT__alu_inst__DOT__res_tmp_32 
            = VL_MULS_III(32, (IData)(vlSelf->top__DOT__prs1_data), (IData)(vlSelf->top__DOT__prs2_data));
        vlSelf->top__DOT__alu_inst__DOT__result = (
                                                   ((QData)((IData)(
                                                                    (- (IData)(
                                                                               (vlSelf->top__DOT__alu_inst__DOT__res_tmp_32 
                                                                                >> 0x1fU))))) 
                                                    << 0x20U) 
                                                   | (QData)((IData)(vlSelf->top__DOT__alu_inst__DOT__res_tmp_32)));
    } else if ((0x1000000U & vlSelf->__VdfgTmp_hd0e7cd58__0[5U])) {
        vlSelf->top__DOT__alu_inst__DOT__res_tmp_32 
            = VL_DIVS_III(32, (IData)(vlSelf->top__DOT__prs1_data), (IData)(vlSelf->top__DOT__prs2_data));
        vlSelf->top__DOT__alu_inst__DOT__result = (
                                                   ((QData)((IData)(
                                                                    (- (IData)(
                                                                               (vlSelf->top__DOT__alu_inst__DOT__res_tmp_32 
                                                                                >> 0x1fU))))) 
                                                    << 0x20U) 
                                                   | (QData)((IData)(vlSelf->top__DOT__alu_inst__DOT__res_tmp_32)));
    } else if ((0x400000U & vlSelf->__VdfgTmp_hd0e7cd58__0[5U])) {
        vlSelf->top__DOT__alu_inst__DOT__res_tmp_32 
            = VL_MODDIVS_III(32, (IData)(vlSelf->top__DOT__prs1_data), (IData)(vlSelf->top__DOT__prs2_data));
        vlSelf->top__DOT__alu_inst__DOT__result = (
                                                   ((QData)((IData)(
                                                                    (- (IData)(
                                                                               (vlSelf->top__DOT__alu_inst__DOT__res_tmp_32 
                                                                                >> 0x1fU))))) 
                                                    << 0x20U) 
                                                   | (QData)((IData)(vlSelf->top__DOT__alu_inst__DOT__res_tmp_32)));
    } else if ((0x800000U & vlSelf->__VdfgTmp_hd0e7cd58__0[5U])) {
        vlSelf->top__DOT__alu_inst__DOT__res_tmp_32 
            = VL_DIV_III(32, (IData)(vlSelf->top__DOT__prs1_data), (IData)(vlSelf->top__DOT__prs2_data));
        vlSelf->top__DOT__alu_inst__DOT__result = (
                                                   ((QData)((IData)(
                                                                    (- (IData)(
                                                                               (vlSelf->top__DOT__alu_inst__DOT__res_tmp_32 
                                                                                >> 0x1fU))))) 
                                                    << 0x20U) 
                                                   | (QData)((IData)(vlSelf->top__DOT__alu_inst__DOT__res_tmp_32)));
    } else if ((0x200000U & vlSelf->__VdfgTmp_hd0e7cd58__0[5U])) {
        vlSelf->top__DOT__alu_inst__DOT__res_tmp_32 
            = VL_MODDIV_III(32, (IData)(vlSelf->top__DOT__prs1_data), (IData)(vlSelf->top__DOT__prs2_data));
        vlSelf->top__DOT__alu_inst__DOT__result = (
                                                   ((QData)((IData)(
                                                                    (- (IData)(
                                                                               (vlSelf->top__DOT__alu_inst__DOT__res_tmp_32 
                                                                                >> 0x1fU))))) 
                                                    << 0x20U) 
                                                   | (QData)((IData)(vlSelf->top__DOT__alu_inst__DOT__res_tmp_32)));
    }
    vlSelf->top__DOT__rs_inst__DOT__wakeup_valid = vlSelf->top__DOT____Vcellinp__prf_inst__wb_en;
    vlSelf->top__DOT__prf_inst__DOT__wb_en = vlSelf->top__DOT____Vcellinp__prf_inst__wb_en;
    vlSelf->top__DOT__busy_table_inst__DOT__wb_valid 
        = vlSelf->top__DOT____Vcellinp__prf_inst__wb_en;
    vlSelf->top__DOT__pc_inst__DOT__pc_en = vlSelf->top__DOT__rename_inst__DOT__rename_ready;
    vlSelf->top__DOT__if_id_reg_inst__DOT__enable = vlSelf->top__DOT__rename_inst__DOT__rename_ready;
    vlSelf->top__DOT__busy_table_inst__DOT__rename_valid 
        = vlSelf->top__DOT__rename_inst__DOT__rename_ready;
    vlSelf->top__DOT__rename_rdy = vlSelf->top__DOT__rename_inst__DOT__rename_ready;
    vlSelf->top__DOT__rename_inst__DOT__rename_fire 
        = ((IData)(vlSelf->top__DOT__if_id_reg_inst__DOT__if_id_inst_valid) 
           & (IData)(vlSelf->top__DOT__rename_inst__DOT__rename_ready));
    vlSelf->top__DOT__alu_res = vlSelf->top__DOT__alu_inst__DOT__result;
    vlSelf->top__DOT__rename_inst__DOT__rename_out[0U] 
        = ((0x1fffffffU & vlSelf->top__DOT__rename_inst__DOT__rename_out[0U]) 
           | (vlSelf->top__DOT__decoder_inst__DOT__uop[0U] 
              << 0x1dU));
    vlSelf->top__DOT__rename_inst__DOT__rename_out[1U] 
        = ((vlSelf->top__DOT__decoder_inst__DOT__uop[0U] 
            >> 3U) | (vlSelf->top__DOT__decoder_inst__DOT__uop[1U] 
                      << 0x1dU));
    vlSelf->top__DOT__rename_inst__DOT__rename_out[2U] 
        = ((vlSelf->top__DOT__decoder_inst__DOT__uop[1U] 
            >> 3U) | (vlSelf->top__DOT__decoder_inst__DOT__uop[2U] 
                      << 0x1dU));
    vlSelf->top__DOT__rename_inst__DOT__rename_out[3U] 
        = (((0x1c000000U & ((IData)(vlSelf->top__DOT__decoder_inst__DOT__rv64_inst) 
                            << 0x1aU)) | (vlSelf->top__DOT__decoder_inst__DOT__uop[2U] 
                                          >> 3U)) | 
           (0xe0000000U & ((IData)(vlSelf->top__DOT__decoder_inst__DOT__rv64_inst) 
                           << 0x1aU)));
    vlSelf->top__DOT__rename_inst__DOT__rename_out[4U] 
        = ((((IData)(vlSelf->top__DOT__decoder_inst__DOT__rv64_inst) 
             >> 6U) | (0x1c000000U & ((IData)((vlSelf->top__DOT__decoder_inst__DOT__rv64_inst 
                                               >> 0x20U)) 
                                      << 0x1aU))) | 
           (0xe0000000U & ((IData)((vlSelf->top__DOT__decoder_inst__DOT__rv64_inst 
                                    >> 0x20U)) << 0x1aU)));
    vlSelf->top__DOT__rename_inst__DOT__rename_out[5U] 
        = (((0x1f000000U & (vlSelf->top__DOT__if_id_reg_inst__DOT__if_id_inst 
                            << 0x18U)) | ((IData)((vlSelf->top__DOT__decoder_inst__DOT__rv64_inst 
                                                   >> 0x20U)) 
                                          >> 6U)) | 
           (0xe0000000U & (vlSelf->top__DOT__if_id_reg_inst__DOT__if_id_inst 
                           << 0x18U)));
    vlSelf->top__DOT__rename_inst__DOT__rename_out[6U] 
        = (((vlSelf->top__DOT__if_id_reg_inst__DOT__if_id_inst 
             >> 8U) | (0x1f000000U & ((IData)(vlSelf->top__DOT__if_id_reg_inst__DOT__if_id_pc) 
                                      << 0x18U))) | 
           (0xe0000000U & ((IData)(vlSelf->top__DOT__if_id_reg_inst__DOT__if_id_pc) 
                           << 0x18U)));
    vlSelf->top__DOT__rename_inst__DOT__rename_out[7U] 
        = ((((IData)(vlSelf->top__DOT__if_id_reg_inst__DOT__if_id_pc) 
             >> 8U) | (0x1f000000U & ((IData)((vlSelf->top__DOT__if_id_reg_inst__DOT__if_id_pc 
                                               >> 0x20U)) 
                                      << 0x18U))) | 
           (0xe0000000U & ((IData)((vlSelf->top__DOT__if_id_reg_inst__DOT__if_id_pc 
                                    >> 0x20U)) << 0x18U)));
    vlSelf->top__DOT__rename_inst__DOT__rename_out[8U] 
        = (0x1ffffffU & ((0x1f000000U & ((IData)(vlSelf->top__DOT__rename_inst__DOT__rename_fire) 
                                         << 0x18U)) 
                         | ((IData)((vlSelf->top__DOT__if_id_reg_inst__DOT__if_id_pc 
                                     >> 0x20U)) >> 8U)));
    vlSelf->top__DOT__rename_inst__DOT__rename_en = 
        ((IData)(vlSelf->top__DOT__rename_inst__DOT__rename_fire) 
         & (IData)(vlSelf->top__DOT__rename_inst__DOT__need_pdst));
    vlSelf->top__DOT__prf_inst__DOT__wb_data = vlSelf->top__DOT__alu_res;
    vlSelf->top__DOT__rob_inst__DOT__complete_data 
        = vlSelf->top__DOT__alu_res;
    vlSelf->top__DOT__rename_inst__DOT__rat_inst__DOT__rename_en 
        = vlSelf->top__DOT__rename_inst__DOT__rename_en;
    vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_en 
        = vlSelf->top__DOT__rename_inst__DOT__rename_en;
    vlSelf->top__DOT__rename_inst__DOT__rename_out[0U] 
        = ((0xfe000000U & vlSelf->top__DOT__rename_inst__DOT__rename_out[0U]) 
           | (((IData)(vlSelf->top__DOT__rename_inst__DOT__rat_inst__DOT__prs1) 
               << 0x13U) | (((IData)(vlSelf->top__DOT__rename_inst__DOT__rat_inst__DOT__prs2) 
                             << 0xdU) | (((IData)(vlSelf->top__DOT__rename_inst__DOT__free_list_inst__DOT__alloc_pdst) 
                                          << 7U) | 
                                         (((IData)(vlSelf->top__DOT__rename_inst__DOT__rat_inst__DOT__old_pdst) 
                                           << 1U) | (IData)(vlSelf->top__DOT__rename_inst__DOT__rename_en))))));
    vlSelf->top__DOT__busy_table_inst__DOT__prs1 = 
        (0x3fU & (((0U == 0x13U) ? 0U : (vlSelf->top__DOT__rename_inst__DOT__rename_out[
                                         (((IData)(5U) 
                                           + (IData)(0x13U)) 
                                          >> 5U)] << 
                                         ((IData)(0x20U) 
                                          - (IData)(0x13U)))) 
                  | (vlSelf->top__DOT__rename_inst__DOT__rename_out[0U] 
                     >> 0x13U)));
    vlSelf->top__DOT__busy_table_inst__DOT__prs2 = 
        (0x3fU & (((0U == 0xdU) ? 0U : (vlSelf->top__DOT__rename_inst__DOT__rename_out[
                                        (((IData)(5U) 
                                          + (IData)(0xdU)) 
                                         >> 5U)] << 
                                        ((IData)(0x20U) 
                                         - (IData)(0xdU)))) 
                  | (vlSelf->top__DOT__rename_inst__DOT__rename_out[0U] 
                     >> 0xdU)));
    vlSelf->top__DOT__rob_inst__DOT__alloc_valid = 
        (1U & (vlSelf->top__DOT__rename_inst__DOT__rename_out[8U] 
               >> 0x18U));
    vlSelf->top__DOT____Vcellinp__rs_inst__rename_valid 
        = ((IData)(vlSelf->top__DOT__rename_inst__DOT__rename_ready) 
           & (vlSelf->top__DOT__rename_inst__DOT__rename_out[8U] 
              >> 0x18U));
    vlSelf->top__DOT__renamed_uops[0U] = vlSelf->top__DOT__rename_inst__DOT__rename_out[0U];
    vlSelf->top__DOT__renamed_uops[1U] = vlSelf->top__DOT__rename_inst__DOT__rename_out[1U];
    vlSelf->top__DOT__renamed_uops[2U] = vlSelf->top__DOT__rename_inst__DOT__rename_out[2U];
    vlSelf->top__DOT__renamed_uops[3U] = vlSelf->top__DOT__rename_inst__DOT__rename_out[3U];
    vlSelf->top__DOT__renamed_uops[4U] = vlSelf->top__DOT__rename_inst__DOT__rename_out[4U];
    vlSelf->top__DOT__renamed_uops[5U] = vlSelf->top__DOT__rename_inst__DOT__rename_out[5U];
    vlSelf->top__DOT__renamed_uops[6U] = vlSelf->top__DOT__rename_inst__DOT__rename_out[6U];
    vlSelf->top__DOT__renamed_uops[7U] = vlSelf->top__DOT__rename_inst__DOT__rename_out[7U];
    vlSelf->top__DOT__renamed_uops[8U] = vlSelf->top__DOT__rename_inst__DOT__rename_out[8U];
    vlSelf->top__DOT__rs_prs1_ready = (1U & ((~ (IData)(
                                                        (vlSelf->top__DOT__busy_table_inst__DOT__busy_bitmap 
                                                         >> 
                                                         (0x3fU 
                                                          & (vlSelf->top__DOT__rename_inst__DOT__rename_out[0U] 
                                                             >> 0x13U))))) 
                                             | ((IData)(vlSelf->top__DOT____Vcellinp__prf_inst__wb_en) 
                                                & ((0x3fU 
                                                    & (vlSelf->__VdfgTmp_hd0e7cd58__0[0U] 
                                                       >> 9U)) 
                                                   == 
                                                   (0x3fU 
                                                    & (vlSelf->top__DOT__rename_inst__DOT__rename_out[0U] 
                                                       >> 0x13U))))));
    vlSelf->top__DOT__rs_prs2_ready = (1U & ((~ (IData)(
                                                        (vlSelf->top__DOT__busy_table_inst__DOT__busy_bitmap 
                                                         >> 
                                                         (0x3fU 
                                                          & (vlSelf->top__DOT__rename_inst__DOT__rename_out[0U] 
                                                             >> 0xdU))))) 
                                             | ((IData)(vlSelf->top__DOT____Vcellinp__prf_inst__wb_en) 
                                                & ((0x3fU 
                                                    & (vlSelf->__VdfgTmp_hd0e7cd58__0[0U] 
                                                       >> 9U)) 
                                                   == 
                                                   (0x3fU 
                                                    & (vlSelf->top__DOT__rename_inst__DOT__rename_out[0U] 
                                                       >> 0xdU))))));
    vlSelf->top__DOT__rs_inst__DOT__rename_valid = vlSelf->top__DOT____Vcellinp__rs_inst__rename_valid;
    vlSelf->top__DOT__busy_table_inst__DOT__rename_uop[0U] 
        = vlSelf->top__DOT__renamed_uops[0U];
    vlSelf->top__DOT__busy_table_inst__DOT__rename_uop[1U] 
        = vlSelf->top__DOT__renamed_uops[1U];
    vlSelf->top__DOT__busy_table_inst__DOT__rename_uop[2U] 
        = vlSelf->top__DOT__renamed_uops[2U];
    vlSelf->top__DOT__busy_table_inst__DOT__rename_uop[3U] 
        = vlSelf->top__DOT__renamed_uops[3U];
    vlSelf->top__DOT__busy_table_inst__DOT__rename_uop[4U] 
        = vlSelf->top__DOT__renamed_uops[4U];
    vlSelf->top__DOT__busy_table_inst__DOT__rename_uop[5U] 
        = vlSelf->top__DOT__renamed_uops[5U];
    vlSelf->top__DOT__busy_table_inst__DOT__rename_uop[6U] 
        = vlSelf->top__DOT__renamed_uops[6U];
    vlSelf->top__DOT__busy_table_inst__DOT__rename_uop[7U] 
        = vlSelf->top__DOT__renamed_uops[7U];
    vlSelf->top__DOT__busy_table_inst__DOT__rename_uop[8U] 
        = vlSelf->top__DOT__renamed_uops[8U];
    vlSelf->top__DOT__rs_inst__DOT__renamed_uop[0U] 
        = vlSelf->top__DOT__renamed_uops[0U];
    vlSelf->top__DOT__rs_inst__DOT__renamed_uop[1U] 
        = vlSelf->top__DOT__renamed_uops[1U];
    vlSelf->top__DOT__rs_inst__DOT__renamed_uop[2U] 
        = vlSelf->top__DOT__renamed_uops[2U];
    vlSelf->top__DOT__rs_inst__DOT__renamed_uop[3U] 
        = vlSelf->top__DOT__renamed_uops[3U];
    vlSelf->top__DOT__rs_inst__DOT__renamed_uop[4U] 
        = vlSelf->top__DOT__renamed_uops[4U];
    vlSelf->top__DOT__rs_inst__DOT__renamed_uop[5U] 
        = vlSelf->top__DOT__renamed_uops[5U];
    vlSelf->top__DOT__rs_inst__DOT__renamed_uop[6U] 
        = vlSelf->top__DOT__renamed_uops[6U];
    vlSelf->top__DOT__rs_inst__DOT__renamed_uop[7U] 
        = vlSelf->top__DOT__renamed_uops[7U];
    vlSelf->top__DOT__rs_inst__DOT__renamed_uop[8U] 
        = vlSelf->top__DOT__renamed_uops[8U];
    vlSelf->top__DOT__rob_inst__DOT__alloc_uop[0U] 
        = vlSelf->top__DOT__renamed_uops[0U];
    vlSelf->top__DOT__rob_inst__DOT__alloc_uop[1U] 
        = vlSelf->top__DOT__renamed_uops[1U];
    vlSelf->top__DOT__rob_inst__DOT__alloc_uop[2U] 
        = vlSelf->top__DOT__renamed_uops[2U];
    vlSelf->top__DOT__rob_inst__DOT__alloc_uop[3U] 
        = vlSelf->top__DOT__renamed_uops[3U];
    vlSelf->top__DOT__rob_inst__DOT__alloc_uop[4U] 
        = vlSelf->top__DOT__renamed_uops[4U];
    vlSelf->top__DOT__rob_inst__DOT__alloc_uop[5U] 
        = vlSelf->top__DOT__renamed_uops[5U];
    vlSelf->top__DOT__rob_inst__DOT__alloc_uop[6U] 
        = vlSelf->top__DOT__renamed_uops[6U];
    vlSelf->top__DOT__rob_inst__DOT__alloc_uop[7U] 
        = vlSelf->top__DOT__renamed_uops[7U];
    vlSelf->top__DOT__rob_inst__DOT__alloc_uop[8U] 
        = vlSelf->top__DOT__renamed_uops[8U];
    vlSelf->top__DOT__rs_inst__DOT__prs1_ready = vlSelf->top__DOT__rs_prs1_ready;
    vlSelf->top__DOT__busy_table_inst__DOT__prs1_ready 
        = vlSelf->top__DOT__rs_prs1_ready;
    vlSelf->top__DOT__rs_inst__DOT__prs2_ready = vlSelf->top__DOT__rs_prs2_ready;
    vlSelf->top__DOT__busy_table_inst__DOT__prs2_ready 
        = vlSelf->top__DOT__rs_prs2_ready;
}

void Vtop___024root___eval_nba(Vtop___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_nba\n"); );
    // Body
    if ((1ULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vtop___024root___nba_sequent__TOP__0(vlSelf);
    }
}

void Vtop___024root___eval_triggers__act(Vtop___024root* vlSelf);

bool Vtop___024root___eval_phase__act(Vtop___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_phase__act\n"); );
    // Init
    VlTriggerVec<1> __VpreTriggered;
    CData/*0:0*/ __VactExecute;
    // Body
    Vtop___024root___eval_triggers__act(vlSelf);
    __VactExecute = vlSelf->__VactTriggered.any();
    if (__VactExecute) {
        __VpreTriggered.andNot(vlSelf->__VactTriggered, vlSelf->__VnbaTriggered);
        vlSelf->__VnbaTriggered.thisOr(vlSelf->__VactTriggered);
        Vtop___024root___eval_act(vlSelf);
    }
    return (__VactExecute);
}

bool Vtop___024root___eval_phase__nba(Vtop___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_phase__nba\n"); );
    // Init
    CData/*0:0*/ __VnbaExecute;
    // Body
    __VnbaExecute = vlSelf->__VnbaTriggered.any();
    if (__VnbaExecute) {
        Vtop___024root___eval_nba(vlSelf);
        vlSelf->__VnbaTriggered.clear();
    }
    return (__VnbaExecute);
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtop___024root___dump_triggers__ico(Vtop___024root* vlSelf);
#endif  // VL_DEBUG
#ifdef VL_DEBUG
VL_ATTR_COLD void Vtop___024root___dump_triggers__nba(Vtop___024root* vlSelf);
#endif  // VL_DEBUG
#ifdef VL_DEBUG
VL_ATTR_COLD void Vtop___024root___dump_triggers__act(Vtop___024root* vlSelf);
#endif  // VL_DEBUG

void Vtop___024root___eval(Vtop___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval\n"); );
    // Init
    IData/*31:0*/ __VicoIterCount;
    CData/*0:0*/ __VicoContinue;
    IData/*31:0*/ __VnbaIterCount;
    CData/*0:0*/ __VnbaContinue;
    // Body
    __VicoIterCount = 0U;
    vlSelf->__VicoFirstIteration = 1U;
    __VicoContinue = 1U;
    while (__VicoContinue) {
        if (VL_UNLIKELY((0x64U < __VicoIterCount))) {
#ifdef VL_DEBUG
            Vtop___024root___dump_triggers__ico(vlSelf);
#endif
            VL_FATAL_MT("rtl/top.sv", 6, "", "Input combinational region did not converge.");
        }
        __VicoIterCount = ((IData)(1U) + __VicoIterCount);
        __VicoContinue = 0U;
        if (Vtop___024root___eval_phase__ico(vlSelf)) {
            __VicoContinue = 1U;
        }
        vlSelf->__VicoFirstIteration = 0U;
    }
    __VnbaIterCount = 0U;
    __VnbaContinue = 1U;
    while (__VnbaContinue) {
        if (VL_UNLIKELY((0x64U < __VnbaIterCount))) {
#ifdef VL_DEBUG
            Vtop___024root___dump_triggers__nba(vlSelf);
#endif
            VL_FATAL_MT("rtl/top.sv", 6, "", "NBA region did not converge.");
        }
        __VnbaIterCount = ((IData)(1U) + __VnbaIterCount);
        __VnbaContinue = 0U;
        vlSelf->__VactIterCount = 0U;
        vlSelf->__VactContinue = 1U;
        while (vlSelf->__VactContinue) {
            if (VL_UNLIKELY((0x64U < vlSelf->__VactIterCount))) {
#ifdef VL_DEBUG
                Vtop___024root___dump_triggers__act(vlSelf);
#endif
                VL_FATAL_MT("rtl/top.sv", 6, "", "Active region did not converge.");
            }
            vlSelf->__VactIterCount = ((IData)(1U) 
                                       + vlSelf->__VactIterCount);
            vlSelf->__VactContinue = 0U;
            if (Vtop___024root___eval_phase__act(vlSelf)) {
                vlSelf->__VactContinue = 1U;
            }
        }
        if (Vtop___024root___eval_phase__nba(vlSelf)) {
            __VnbaContinue = 1U;
        }
    }
}

#ifdef VL_DEBUG
void Vtop___024root___eval_debug_assertions(Vtop___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_debug_assertions\n"); );
    // Body
    if (VL_UNLIKELY((vlSelf->clk & 0xfeU))) {
        Verilated::overWidthError("clk");}
    if (VL_UNLIKELY((vlSelf->reset_n & 0xfeU))) {
        Verilated::overWidthError("reset_n");}
}
#endif  // VL_DEBUG
