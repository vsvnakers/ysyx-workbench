// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vysyx_23060319_top.h for the primary calling header

#include "Vysyx_23060319_top__pch.h"
#include "Vysyx_23060319_top___024root.h"

void Vysyx_23060319_top___024root___eval_act(Vysyx_23060319_top___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vysyx_23060319_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vysyx_23060319_top___024root___eval_act\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

void Vysyx_23060319_top___024root___nba_sequent__TOP__0(Vysyx_23060319_top___024root* vlSelf);
void Vysyx_23060319_top___024root___nba_sequent__TOP__1(Vysyx_23060319_top___024root* vlSelf);
void Vysyx_23060319_top___024root___nba_sequent__TOP__2(Vysyx_23060319_top___024root* vlSelf);
void Vysyx_23060319_top___024root___nba_comb__TOP__0(Vysyx_23060319_top___024root* vlSelf);

void Vysyx_23060319_top___024root___eval_nba(Vysyx_23060319_top___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vysyx_23060319_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vysyx_23060319_top___024root___eval_nba\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((3ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        Vysyx_23060319_top___024root___nba_sequent__TOP__0(vlSelf);
        vlSelfRef.__Vm_traceActivity[1U] = 1U;
    }
    if ((1ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        Vysyx_23060319_top___024root___nba_sequent__TOP__1(vlSelf);
        vlSelfRef.__Vm_traceActivity[2U] = 1U;
    }
    if ((3ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        Vysyx_23060319_top___024root___nba_sequent__TOP__2(vlSelf);
        vlSelfRef.__Vm_traceActivity[3U] = 1U;
        Vysyx_23060319_top___024root___nba_comb__TOP__0(vlSelf);
    }
}

VL_INLINE_OPT void Vysyx_23060319_top___024root___nba_sequent__TOP__0(Vysyx_23060319_top___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vysyx_23060319_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vysyx_23060319_top___024root___nba_sequent__TOP__0\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__VdlySet__ysyx_23060319_top__DOT__data_memory0__DOT__memory__v0 = 0U;
    vlSelfRef.__VdlySet__ysyx_23060319_top__DOT__data_memory0__DOT__memory__v1 = 0U;
    vlSelfRef.__VdlySet__ysyx_23060319_top__DOT__data_memory0__DOT__memory__v2 = 0U;
    if (vlSelfRef.rst) {
        vlSelfRef.ysyx_23060319_top__DOT__data_memory0__DOT__unnamedblk1__DOT__i = 0U;
        while (VL_GTS_III(32, 0x100U, vlSelfRef.ysyx_23060319_top__DOT__data_memory0__DOT__unnamedblk1__DOT__i)) {
            vlSelfRef.ysyx_23060319_top__DOT__data_memory0__DOT__memory[(0xffU 
                                                                         & vlSelfRef.ysyx_23060319_top__DOT__data_memory0__DOT__unnamedblk1__DOT__i)] = 0U;
            vlSelfRef.ysyx_23060319_top__DOT__data_memory0__DOT__unnamedblk1__DOT__i 
                = ((IData)(1U) + vlSelfRef.ysyx_23060319_top__DOT__data_memory0__DOT__unnamedblk1__DOT__i);
        }
        vlSelfRef.ysyx_23060319_top__DOT__pc = 0U;
    } else {
        vlSelfRef.ysyx_23060319_top__DOT__pc = ((((4U 
                                                   & (IData)(vlSelfRef.ysyx_23060319_top__DOT__branch))
                                                   ? 
                                                  ((2U 
                                                    & (IData)(vlSelfRef.ysyx_23060319_top__DOT__branch))
                                                    ? 
                                                   ((1U 
                                                     & (IData)(vlSelfRef.ysyx_23060319_top__DOT__branch))
                                                     ? 
                                                    ((vlSelfRef.ysyx_23060319_top__DOT__branch0__DOT__signed_REG1 
                                                      >> 0x1fU)
                                                      ? 
                                                     ((1U 
                                                       & (~ 
                                                          (vlSelfRef.ysyx_23060319_top__DOT__branch0__DOT__signed_REG2 
                                                           >> 0x1fU))) 
                                                      || (IData)(vlSelfRef.ysyx_23060319_top__DOT__branch0__DOT____VdfgExtracted_h2b32fe2e__0))
                                                      : 
                                                     ((1U 
                                                       & (~ 
                                                          (vlSelfRef.ysyx_23060319_top__DOT__branch0__DOT__signed_REG2 
                                                           >> 0x1fU))) 
                                                      && (IData)(vlSelfRef.ysyx_23060319_top__DOT__branch0__DOT____VdfgExtracted_h2b32fe2e__0)))
                                                     : 
                                                    ((vlSelfRef.ysyx_23060319_top__DOT__branch0__DOT__signed_REG1 
                                                      >> 0x1fU)
                                                      ? 
                                                     ((vlSelfRef.ysyx_23060319_top__DOT__branch0__DOT__signed_REG2 
                                                       >> 0x1fU) 
                                                      && (IData)(vlSelfRef.ysyx_23060319_top__DOT__branch0__DOT____VdfgExtracted_h77b30994__0))
                                                      : 
                                                     ((vlSelfRef.ysyx_23060319_top__DOT__branch0__DOT__signed_REG2 
                                                       >> 0x1fU) 
                                                      || (IData)(vlSelfRef.ysyx_23060319_top__DOT__branch0__DOT____VdfgExtracted_h77b30994__0))))
                                                    : 
                                                   ((1U 
                                                     & (IData)(vlSelfRef.ysyx_23060319_top__DOT__branch))
                                                     ? (IData)(vlSelfRef.ysyx_23060319_top__DOT__branch0__DOT____VdfgExtracted_h2b32fe2e__0)
                                                     : (IData)(vlSelfRef.ysyx_23060319_top__DOT__branch0__DOT____VdfgExtracted_h77b30994__0)))
                                                   : 
                                                  ((1U 
                                                    & (~ 
                                                       ((IData)(vlSelfRef.ysyx_23060319_top__DOT__branch) 
                                                        >> 1U))) 
                                                   && ((1U 
                                                        & (IData)(vlSelfRef.ysyx_23060319_top__DOT__branch))
                                                        ? 
                                                       (vlSelfRef.ysyx_23060319_top__DOT__reg_file0__DOT__rf
                                                        [
                                                        (0x1fU 
                                                         & (vlSelfRef.ysyx_23060319_top__DOT__inst 
                                                            >> 0xfU))] 
                                                        != 
                                                        vlSelfRef.ysyx_23060319_top__DOT__reg_file0__DOT__rf
                                                        [
                                                        (0x1fU 
                                                         & (vlSelfRef.ysyx_23060319_top__DOT__inst 
                                                            >> 0x14U))])
                                                        : 
                                                       (vlSelfRef.ysyx_23060319_top__DOT__reg_file0__DOT__rf
                                                        [
                                                        (0x1fU 
                                                         & (vlSelfRef.ysyx_23060319_top__DOT__inst 
                                                            >> 0xfU))] 
                                                        == 
                                                        vlSelfRef.ysyx_23060319_top__DOT__reg_file0__DOT__rf
                                                        [
                                                        (0x1fU 
                                                         & (vlSelfRef.ysyx_23060319_top__DOT__inst 
                                                            >> 0x14U))])))) 
                                                 | (IData)(vlSelfRef.ysyx_23060319_top__DOT__do_JUMP))
                                                 ? vlSelfRef.ysyx_23060319_top__DOT__ALU_out
                                                 : vlSelfRef.ysyx_23060319_top__DOT__PC_0__DOT__snpc);
    }
    if ((1U & (~ (IData)(vlSelfRef.rst)))) {
        if (vlSelfRef.ysyx_23060319_top__DOT__MemWrite) {
            if ((0U == (IData)(vlSelfRef.ysyx_23060319_top__DOT__MemSize))) {
                vlSelfRef.__VdlyVal__ysyx_23060319_top__DOT__data_memory0__DOT__memory__v0 
                    = (0xffU & vlSelfRef.ysyx_23060319_top__DOT__Reg2);
                vlSelfRef.__VdlyDim0__ysyx_23060319_top__DOT__data_memory0__DOT__memory__v0 
                    = (0xffU & vlSelfRef.ysyx_23060319_top__DOT__ALU_out);
                vlSelfRef.__VdlySet__ysyx_23060319_top__DOT__data_memory0__DOT__memory__v0 = 1U;
            } else if ((1U == (IData)(vlSelfRef.ysyx_23060319_top__DOT__MemSize))) {
                vlSelfRef.__VdlyVal__ysyx_23060319_top__DOT__data_memory0__DOT__memory__v1 
                    = (0xffffU & vlSelfRef.ysyx_23060319_top__DOT__Reg2);
                vlSelfRef.__VdlyDim0__ysyx_23060319_top__DOT__data_memory0__DOT__memory__v1 
                    = (0xffU & vlSelfRef.ysyx_23060319_top__DOT__ALU_out);
                vlSelfRef.__VdlySet__ysyx_23060319_top__DOT__data_memory0__DOT__memory__v1 = 1U;
            } else if ((2U == (IData)(vlSelfRef.ysyx_23060319_top__DOT__MemSize))) {
                vlSelfRef.__VdlyVal__ysyx_23060319_top__DOT__data_memory0__DOT__memory__v2 
                    = vlSelfRef.ysyx_23060319_top__DOT__Reg2;
                vlSelfRef.__VdlyDim0__ysyx_23060319_top__DOT__data_memory0__DOT__memory__v2 
                    = (0xffU & vlSelfRef.ysyx_23060319_top__DOT__ALU_out);
                vlSelfRef.__VdlySet__ysyx_23060319_top__DOT__data_memory0__DOT__memory__v2 = 1U;
            }
        }
    }
    vlSelfRef.ysyx_23060319_top__DOT__PC_0__DOT__snpc 
        = ((IData)(4U) + vlSelfRef.ysyx_23060319_top__DOT__pc);
    vlSelfRef.ysyx_23060319_top__DOT__m0__DOT__i0__DOT__pair_list[1U] 
        = (QData)((IData)(vlSelfRef.ysyx_23060319_top__DOT__pc));
    vlSelfRef.ysyx_23060319_top__DOT__m2__DOT__i0__DOT__pair_list[1U] 
        = (0x200000000ULL | (QData)((IData)(((IData)(4U) 
                                             + vlSelfRef.ysyx_23060319_top__DOT__pc))));
    vlSelfRef.ysyx_23060319_top__DOT__m2__DOT__i0__DOT__data_list[1U] 
        = ((IData)(4U) + vlSelfRef.ysyx_23060319_top__DOT__pc);
    vlSelfRef.ysyx_23060319_top__DOT__m0__DOT__i0__DOT__data_list[1U] 
        = vlSelfRef.ysyx_23060319_top__DOT__pc;
}

VL_INLINE_OPT void Vysyx_23060319_top___024root___nba_sequent__TOP__1(Vysyx_23060319_top___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vysyx_23060319_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vysyx_23060319_top___024root___nba_sequent__TOP__1\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    IData/*31:0*/ __VdlyVal__ysyx_23060319_top__DOT__reg_file0__DOT__rf__v0;
    __VdlyVal__ysyx_23060319_top__DOT__reg_file0__DOT__rf__v0 = 0;
    CData/*4:0*/ __VdlyDim0__ysyx_23060319_top__DOT__reg_file0__DOT__rf__v0;
    __VdlyDim0__ysyx_23060319_top__DOT__reg_file0__DOT__rf__v0 = 0;
    CData/*0:0*/ __VdlySet__ysyx_23060319_top__DOT__reg_file0__DOT__rf__v0;
    __VdlySet__ysyx_23060319_top__DOT__reg_file0__DOT__rf__v0 = 0;
    // Body
    __VdlySet__ysyx_23060319_top__DOT__reg_file0__DOT__rf__v0 = 0U;
    if (vlSelfRef.ysyx_23060319_top__DOT__RegWrite) {
        if ((0U != (0x1fU & (vlSelfRef.ysyx_23060319_top__DOT__inst 
                             >> 7U)))) {
            __VdlyVal__ysyx_23060319_top__DOT__reg_file0__DOT__rf__v0 
                = vlSelfRef.ysyx_23060319_top__DOT__reg_din;
            __VdlyDim0__ysyx_23060319_top__DOT__reg_file0__DOT__rf__v0 
                = (0x1fU & (vlSelfRef.ysyx_23060319_top__DOT__inst 
                            >> 7U));
            __VdlySet__ysyx_23060319_top__DOT__reg_file0__DOT__rf__v0 = 1U;
        }
    }
    vlSelfRef.ysyx_23060319_top__DOT__MemOut = ((IData)(vlSelfRef.ysyx_23060319_top__DOT__MemRead)
                                                 ? 
                                                ((4U 
                                                  & (IData)(vlSelfRef.ysyx_23060319_top__DOT__MemSize))
                                                  ? 
                                                 ((2U 
                                                   & (IData)(vlSelfRef.ysyx_23060319_top__DOT__MemSize))
                                                   ? 0U
                                                   : 
                                                  ((1U 
                                                    & (IData)(vlSelfRef.ysyx_23060319_top__DOT__MemSize))
                                                    ? 
                                                   (0xffffU 
                                                    & vlSelfRef.ysyx_23060319_top__DOT__data_memory0__DOT__memory
                                                    [
                                                    (0xffU 
                                                     & vlSelfRef.ysyx_23060319_top__DOT__ALU_out)])
                                                    : 
                                                   (0xffU 
                                                    & vlSelfRef.ysyx_23060319_top__DOT__data_memory0__DOT__memory
                                                    [
                                                    (0xffU 
                                                     & vlSelfRef.ysyx_23060319_top__DOT__ALU_out)])))
                                                  : 
                                                 ((2U 
                                                   & (IData)(vlSelfRef.ysyx_23060319_top__DOT__MemSize))
                                                   ? 
                                                  ((1U 
                                                    & (IData)(vlSelfRef.ysyx_23060319_top__DOT__MemSize))
                                                    ? 0U
                                                    : 
                                                   vlSelfRef.ysyx_23060319_top__DOT__data_memory0__DOT__memory
                                                   [
                                                   (0xffU 
                                                    & vlSelfRef.ysyx_23060319_top__DOT__ALU_out)])
                                                   : 
                                                  ((1U 
                                                    & (IData)(vlSelfRef.ysyx_23060319_top__DOT__MemSize))
                                                    ? 
                                                   (((- (IData)(
                                                                (1U 
                                                                 & (vlSelfRef.ysyx_23060319_top__DOT__data_memory0__DOT__memory
                                                                    [
                                                                    (0xffU 
                                                                     & vlSelfRef.ysyx_23060319_top__DOT__ALU_out)] 
                                                                    >> 0xfU)))) 
                                                     << 0x10U) 
                                                    | (0xffffU 
                                                       & vlSelfRef.ysyx_23060319_top__DOT__data_memory0__DOT__memory
                                                       [
                                                       (0xffU 
                                                        & vlSelfRef.ysyx_23060319_top__DOT__ALU_out)]))
                                                    : 
                                                   (((- (IData)(
                                                                (1U 
                                                                 & (vlSelfRef.ysyx_23060319_top__DOT__data_memory0__DOT__memory
                                                                    [
                                                                    (0xffU 
                                                                     & vlSelfRef.ysyx_23060319_top__DOT__ALU_out)] 
                                                                    >> 7U)))) 
                                                     << 8U) 
                                                    | (0xffU 
                                                       & vlSelfRef.ysyx_23060319_top__DOT__data_memory0__DOT__memory
                                                       [
                                                       (0xffU 
                                                        & vlSelfRef.ysyx_23060319_top__DOT__ALU_out)])))))
                                                 : 0U);
    if (__VdlySet__ysyx_23060319_top__DOT__reg_file0__DOT__rf__v0) {
        vlSelfRef.ysyx_23060319_top__DOT__reg_file0__DOT__rf[__VdlyDim0__ysyx_23060319_top__DOT__reg_file0__DOT__rf__v0] 
            = __VdlyVal__ysyx_23060319_top__DOT__reg_file0__DOT__rf__v0;
    }
    vlSelfRef.ysyx_23060319_top__DOT__m2__DOT__i0__DOT__pair_list[2U] 
        = (0x100000000ULL | (QData)((IData)(vlSelfRef.ysyx_23060319_top__DOT__MemOut)));
    vlSelfRef.ysyx_23060319_top__DOT__m2__DOT__i0__DOT__data_list[2U] 
        = vlSelfRef.ysyx_23060319_top__DOT__MemOut;
}

void Vysyx_23060319_top___024root____Vdpiimwrap_ysyx_23060319_top__DOT__mem_inst0__DOT__pc_read_TOP(IData/*31:0*/ pc, IData/*31:0*/ &pc_read__Vfuncrtn);
void Vysyx_23060319_top___024root____Vdpiimwrap_ysyx_23060319_top__DOT__mem_inst0__DOT__ebreak_TOP(IData/*31:0*/ inst, IData/*31:0*/ &ebreak__Vfuncrtn);
extern const VlUnpacked<CData/*0:0*/, 1024> Vysyx_23060319_top__ConstPool__TABLE_hec9e7803_0;
extern const VlUnpacked<CData/*0:0*/, 1024> Vysyx_23060319_top__ConstPool__TABLE_h4e4b1714_0;
extern const VlUnpacked<CData/*0:0*/, 1024> Vysyx_23060319_top__ConstPool__TABLE_h8030f0a9_0;
extern const VlUnpacked<CData/*0:0*/, 1024> Vysyx_23060319_top__ConstPool__TABLE_h345b18f4_0;
extern const VlUnpacked<CData/*2:0*/, 1024> Vysyx_23060319_top__ConstPool__TABLE_h52675d10_0;
extern const VlUnpacked<CData/*2:0*/, 1024> Vysyx_23060319_top__ConstPool__TABLE_hbd8a08e4_0;
extern const VlUnpacked<CData/*0:0*/, 1024> Vysyx_23060319_top__ConstPool__TABLE_h30b2522e_0;
extern const VlUnpacked<CData/*0:0*/, 1024> Vysyx_23060319_top__ConstPool__TABLE_h84ce259f_0;
extern const VlUnpacked<CData/*1:0*/, 1024> Vysyx_23060319_top__ConstPool__TABLE_h16b9353c_0;

VL_INLINE_OPT void Vysyx_23060319_top___024root___nba_sequent__TOP__2(Vysyx_23060319_top___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vysyx_23060319_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vysyx_23060319_top___024root___nba_sequent__TOP__2\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Vysyx_23060319_top___024root____Vdpiimwrap_ysyx_23060319_top__DOT__mem_inst0__DOT__pc_read_TOP(vlSelfRef.ysyx_23060319_top__DOT__pc, vlSelfRef.__Vfunc_ysyx_23060319_top__DOT__mem_inst0__DOT__pc_read__0__Vfuncout);
    vlSelfRef.ysyx_23060319_top__DOT__inst = vlSelfRef.__Vfunc_ysyx_23060319_top__DOT__mem_inst0__DOT__pc_read__0__Vfuncout;
    if (VL_UNLIKELY((0U != ([&]() {
                        Vysyx_23060319_top___024root____Vdpiimwrap_ysyx_23060319_top__DOT__mem_inst0__DOT__ebreak_TOP(vlSelfRef.ysyx_23060319_top__DOT__inst, vlSelfRef.__Vfunc_ysyx_23060319_top__DOT__mem_inst0__DOT__ebreak__1__Vfuncout);
                    }(), vlSelfRef.__Vfunc_ysyx_23060319_top__DOT__mem_inst0__DOT__ebreak__1__Vfuncout)))) {
        VL_FINISH_MT("vsrc/ysyx_23060319_mem_inst.v", 27, "");
    }
    if (vlSelfRef.__VdlySet__ysyx_23060319_top__DOT__data_memory0__DOT__memory__v0) {
        vlSelfRef.ysyx_23060319_top__DOT__data_memory0__DOT__memory[vlSelfRef.__VdlyDim0__ysyx_23060319_top__DOT__data_memory0__DOT__memory__v0] 
            = ((0xffffff00U & vlSelfRef.ysyx_23060319_top__DOT__data_memory0__DOT__memory
                [vlSelfRef.__VdlyDim0__ysyx_23060319_top__DOT__data_memory0__DOT__memory__v0]) 
               | (IData)(vlSelfRef.__VdlyVal__ysyx_23060319_top__DOT__data_memory0__DOT__memory__v0));
    }
    if (vlSelfRef.__VdlySet__ysyx_23060319_top__DOT__data_memory0__DOT__memory__v1) {
        vlSelfRef.ysyx_23060319_top__DOT__data_memory0__DOT__memory[vlSelfRef.__VdlyDim0__ysyx_23060319_top__DOT__data_memory0__DOT__memory__v1] 
            = ((0xffff0000U & vlSelfRef.ysyx_23060319_top__DOT__data_memory0__DOT__memory
                [vlSelfRef.__VdlyDim0__ysyx_23060319_top__DOT__data_memory0__DOT__memory__v1]) 
               | (IData)(vlSelfRef.__VdlyVal__ysyx_23060319_top__DOT__data_memory0__DOT__memory__v1));
    }
    if (vlSelfRef.__VdlySet__ysyx_23060319_top__DOT__data_memory0__DOT__memory__v2) {
        vlSelfRef.ysyx_23060319_top__DOT__data_memory0__DOT__memory[vlSelfRef.__VdlyDim0__ysyx_23060319_top__DOT__data_memory0__DOT__memory__v2] 
            = vlSelfRef.__VdlyVal__ysyx_23060319_top__DOT__data_memory0__DOT__memory__v2;
    }
    vlSelfRef.ysyx_23060319_top__DOT__ALU_ctrl = ((0x33U 
                                                   == 
                                                   (0x7fU 
                                                    & vlSelfRef.ysyx_23060319_top__DOT__inst))
                                                   ? 
                                                  (((((((((0U 
                                                           == 
                                                           ((0x3f8U 
                                                             & (vlSelfRef.ysyx_23060319_top__DOT__inst 
                                                                >> 0x16U)) 
                                                            | (7U 
                                                               & (vlSelfRef.ysyx_23060319_top__DOT__inst 
                                                                  >> 0xcU)))) 
                                                          | (0x100U 
                                                             == 
                                                             ((0x3f8U 
                                                               & (vlSelfRef.ysyx_23060319_top__DOT__inst 
                                                                  >> 0x16U)) 
                                                              | (7U 
                                                                 & (vlSelfRef.ysyx_23060319_top__DOT__inst 
                                                                    >> 0xcU))))) 
                                                         | (1U 
                                                            == 
                                                            ((0x3f8U 
                                                              & (vlSelfRef.ysyx_23060319_top__DOT__inst 
                                                                 >> 0x16U)) 
                                                             | (7U 
                                                                & (vlSelfRef.ysyx_23060319_top__DOT__inst 
                                                                   >> 0xcU))))) 
                                                        | (2U 
                                                           == 
                                                           ((0x3f8U 
                                                             & (vlSelfRef.ysyx_23060319_top__DOT__inst 
                                                                >> 0x16U)) 
                                                            | (7U 
                                                               & (vlSelfRef.ysyx_23060319_top__DOT__inst 
                                                                  >> 0xcU))))) 
                                                       | (3U 
                                                          == 
                                                          ((0x3f8U 
                                                            & (vlSelfRef.ysyx_23060319_top__DOT__inst 
                                                               >> 0x16U)) 
                                                           | (7U 
                                                              & (vlSelfRef.ysyx_23060319_top__DOT__inst 
                                                                 >> 0xcU))))) 
                                                      | (4U 
                                                         == 
                                                         ((0x3f8U 
                                                           & (vlSelfRef.ysyx_23060319_top__DOT__inst 
                                                              >> 0x16U)) 
                                                          | (7U 
                                                             & (vlSelfRef.ysyx_23060319_top__DOT__inst 
                                                                >> 0xcU))))) 
                                                     | (5U 
                                                        == 
                                                        ((0x3f8U 
                                                          & (vlSelfRef.ysyx_23060319_top__DOT__inst 
                                                             >> 0x16U)) 
                                                         | (7U 
                                                            & (vlSelfRef.ysyx_23060319_top__DOT__inst 
                                                               >> 0xcU))))) 
                                                    | (0x105U 
                                                       == 
                                                       ((0x3f8U 
                                                         & (vlSelfRef.ysyx_23060319_top__DOT__inst 
                                                            >> 0x16U)) 
                                                        | (7U 
                                                           & (vlSelfRef.ysyx_23060319_top__DOT__inst 
                                                              >> 0xcU)))))
                                                    ? 
                                                   ((0U 
                                                     == 
                                                     ((0x3f8U 
                                                       & (vlSelfRef.ysyx_23060319_top__DOT__inst 
                                                          >> 0x16U)) 
                                                      | (7U 
                                                         & (vlSelfRef.ysyx_23060319_top__DOT__inst 
                                                            >> 0xcU))))
                                                     ? 0U
                                                     : 
                                                    ((0x100U 
                                                      == 
                                                      ((0x3f8U 
                                                        & (vlSelfRef.ysyx_23060319_top__DOT__inst 
                                                           >> 0x16U)) 
                                                       | (7U 
                                                          & (vlSelfRef.ysyx_23060319_top__DOT__inst 
                                                             >> 0xcU))))
                                                      ? 1U
                                                      : 
                                                     ((1U 
                                                       == 
                                                       ((0x3f8U 
                                                         & (vlSelfRef.ysyx_23060319_top__DOT__inst 
                                                            >> 0x16U)) 
                                                        | (7U 
                                                           & (vlSelfRef.ysyx_23060319_top__DOT__inst 
                                                              >> 0xcU))))
                                                       ? 2U
                                                       : 
                                                      ((2U 
                                                        == 
                                                        ((0x3f8U 
                                                          & (vlSelfRef.ysyx_23060319_top__DOT__inst 
                                                             >> 0x16U)) 
                                                         | (7U 
                                                            & (vlSelfRef.ysyx_23060319_top__DOT__inst 
                                                               >> 0xcU))))
                                                        ? 3U
                                                        : 
                                                       ((3U 
                                                         == 
                                                         ((0x3f8U 
                                                           & (vlSelfRef.ysyx_23060319_top__DOT__inst 
                                                              >> 0x16U)) 
                                                          | (7U 
                                                             & (vlSelfRef.ysyx_23060319_top__DOT__inst 
                                                                >> 0xcU))))
                                                         ? 4U
                                                         : 
                                                        ((4U 
                                                          == 
                                                          ((0x3f8U 
                                                            & (vlSelfRef.ysyx_23060319_top__DOT__inst 
                                                               >> 0x16U)) 
                                                           | (7U 
                                                              & (vlSelfRef.ysyx_23060319_top__DOT__inst 
                                                                 >> 0xcU))))
                                                          ? 5U
                                                          : 
                                                         ((5U 
                                                           == 
                                                           ((0x3f8U 
                                                             & (vlSelfRef.ysyx_23060319_top__DOT__inst 
                                                                >> 0x16U)) 
                                                            | (7U 
                                                               & (vlSelfRef.ysyx_23060319_top__DOT__inst 
                                                                  >> 0xcU))))
                                                           ? 6U
                                                           : 7U)))))))
                                                    : 
                                                   ((0x106U 
                                                     == 
                                                     ((0x3f8U 
                                                       & (vlSelfRef.ysyx_23060319_top__DOT__inst 
                                                          >> 0x16U)) 
                                                      | (7U 
                                                         & (vlSelfRef.ysyx_23060319_top__DOT__inst 
                                                            >> 0xcU))))
                                                     ? 8U
                                                     : 
                                                    ((7U 
                                                      == 
                                                      ((0x3f8U 
                                                        & (vlSelfRef.ysyx_23060319_top__DOT__inst 
                                                           >> 0x16U)) 
                                                       | (7U 
                                                          & (vlSelfRef.ysyx_23060319_top__DOT__inst 
                                                             >> 0xcU))))
                                                      ? 9U
                                                      : 0xfU)))
                                                   : 
                                                  ((0x13U 
                                                    == 
                                                    (0x7fU 
                                                     & vlSelfRef.ysyx_23060319_top__DOT__inst))
                                                    ? 
                                                   ((0x4000U 
                                                     & vlSelfRef.ysyx_23060319_top__DOT__inst)
                                                     ? 
                                                    ((0x2000U 
                                                      & vlSelfRef.ysyx_23060319_top__DOT__inst)
                                                      ? 
                                                     ((0x1000U 
                                                       & vlSelfRef.ysyx_23060319_top__DOT__inst)
                                                       ? 9U
                                                       : 8U)
                                                      : 
                                                     ((0x1000U 
                                                       & vlSelfRef.ysyx_23060319_top__DOT__inst)
                                                       ? 
                                                      ((0U 
                                                        == 
                                                        (vlSelfRef.ysyx_23060319_top__DOT__inst 
                                                         >> 0x19U))
                                                        ? 6U
                                                        : 
                                                       ((0x20U 
                                                         == 
                                                         (vlSelfRef.ysyx_23060319_top__DOT__inst 
                                                          >> 0x19U))
                                                         ? 7U
                                                         : 0xfU))
                                                       : 5U))
                                                     : 
                                                    ((0x2000U 
                                                      & vlSelfRef.ysyx_23060319_top__DOT__inst)
                                                      ? 
                                                     ((0x1000U 
                                                       & vlSelfRef.ysyx_23060319_top__DOT__inst)
                                                       ? 4U
                                                       : 3U)
                                                      : 
                                                     ((0x1000U 
                                                       & vlSelfRef.ysyx_23060319_top__DOT__inst)
                                                       ? 2U
                                                       : 0U)))
                                                    : 
                                                   (((0x6fU 
                                                      == 
                                                      (0x7fU 
                                                       & vlSelfRef.ysyx_23060319_top__DOT__inst)) 
                                                     | (IData)(
                                                               (0x67U 
                                                                == 
                                                                (0x707fU 
                                                                 & vlSelfRef.ysyx_23060319_top__DOT__inst))))
                                                     ? 0U
                                                     : 
                                                    ((0x17U 
                                                      == 
                                                      (0x7fU 
                                                       & vlSelfRef.ysyx_23060319_top__DOT__inst))
                                                      ? 0U
                                                      : 
                                                     ((0x37U 
                                                       == 
                                                       (0x7fU 
                                                        & vlSelfRef.ysyx_23060319_top__DOT__inst))
                                                       ? 0xaU
                                                       : 0xfU)))));
    if ((0x40U & vlSelfRef.ysyx_23060319_top__DOT__inst)) {
        if ((0x20U & vlSelfRef.ysyx_23060319_top__DOT__inst)) {
            if ((0x10U & vlSelfRef.ysyx_23060319_top__DOT__inst)) {
                vlSelfRef.ysyx_23060319_top__DOT__imm = 0U;
            } else if ((8U & vlSelfRef.ysyx_23060319_top__DOT__inst)) {
                if ((4U & vlSelfRef.ysyx_23060319_top__DOT__inst)) {
                    if ((2U & vlSelfRef.ysyx_23060319_top__DOT__inst)) {
                        if ((1U & vlSelfRef.ysyx_23060319_top__DOT__inst)) {
                            vlSelfRef.ysyx_23060319_top__DOT__imm 
                                = ((0xffefffffU & vlSelfRef.ysyx_23060319_top__DOT__imm) 
                                   | (0x100000U & (vlSelfRef.ysyx_23060319_top__DOT__inst 
                                                   >> 0xbU)));
                            vlSelfRef.ysyx_23060319_top__DOT__imm 
                                = ((0xfff00001U & vlSelfRef.ysyx_23060319_top__DOT__imm) 
                                   | ((0xff000U & (vlSelfRef.ysyx_23060319_top__DOT__inst 
                                                   >> 1U)) 
                                      | ((0x800U & 
                                          (vlSelfRef.ysyx_23060319_top__DOT__inst 
                                           >> 9U)) 
                                         | (0x7feU 
                                            & (vlSelfRef.ysyx_23060319_top__DOT__inst 
                                               >> 0x14U)))));
                            vlSelfRef.ysyx_23060319_top__DOT__imm 
                                = ((0x1fffffU & vlSelfRef.ysyx_23060319_top__DOT__imm) 
                                   | ((- (IData)((1U 
                                                  & (vlSelfRef.ysyx_23060319_top__DOT__imm 
                                                     >> 0x14U)))) 
                                      << 0x15U));
                        } else {
                            vlSelfRef.ysyx_23060319_top__DOT__imm = 0U;
                        }
                    } else {
                        vlSelfRef.ysyx_23060319_top__DOT__imm = 0U;
                    }
                } else {
                    vlSelfRef.ysyx_23060319_top__DOT__imm = 0U;
                }
            } else if ((4U & vlSelfRef.ysyx_23060319_top__DOT__inst)) {
                if ((2U & vlSelfRef.ysyx_23060319_top__DOT__inst)) {
                    if ((1U & vlSelfRef.ysyx_23060319_top__DOT__inst)) {
                        vlSelfRef.ysyx_23060319_top__DOT__imm 
                            = ((0xfffff000U & vlSelfRef.ysyx_23060319_top__DOT__imm) 
                               | (vlSelfRef.ysyx_23060319_top__DOT__inst 
                                  >> 0x14U));
                        vlSelfRef.ysyx_23060319_top__DOT__imm 
                            = ((0xfffU & vlSelfRef.ysyx_23060319_top__DOT__imm) 
                               | ((- (IData)((vlSelfRef.ysyx_23060319_top__DOT__imm 
                                              >> 0x1fU))) 
                                  << 0xcU));
                    } else {
                        vlSelfRef.ysyx_23060319_top__DOT__imm = 0U;
                    }
                } else {
                    vlSelfRef.ysyx_23060319_top__DOT__imm = 0U;
                }
            } else if ((2U & vlSelfRef.ysyx_23060319_top__DOT__inst)) {
                if ((1U & vlSelfRef.ysyx_23060319_top__DOT__inst)) {
                    vlSelfRef.ysyx_23060319_top__DOT__imm 
                        = ((0xffffe01fU & vlSelfRef.ysyx_23060319_top__DOT__imm) 
                           | ((0x1000U & (vlSelfRef.ysyx_23060319_top__DOT__inst 
                                          >> 0x13U)) 
                              | ((0x800U & (vlSelfRef.ysyx_23060319_top__DOT__inst 
                                            << 4U)) 
                                 | (0x7e0U & (vlSelfRef.ysyx_23060319_top__DOT__inst 
                                              >> 0x14U)))));
                    vlSelfRef.ysyx_23060319_top__DOT__imm 
                        = ((0xffffffe0U & vlSelfRef.ysyx_23060319_top__DOT__imm) 
                           | (0x1eU & (vlSelfRef.ysyx_23060319_top__DOT__inst 
                                       >> 7U)));
                    vlSelfRef.ysyx_23060319_top__DOT__imm 
                        = ((0x1fffU & vlSelfRef.ysyx_23060319_top__DOT__imm) 
                           | ((- (IData)((1U & (vlSelfRef.ysyx_23060319_top__DOT__imm 
                                                >> 0xcU)))) 
                              << 0xdU));
                } else {
                    vlSelfRef.ysyx_23060319_top__DOT__imm = 0U;
                }
            } else {
                vlSelfRef.ysyx_23060319_top__DOT__imm = 0U;
            }
        } else {
            vlSelfRef.ysyx_23060319_top__DOT__imm = 0U;
        }
    } else if ((0x20U & vlSelfRef.ysyx_23060319_top__DOT__inst)) {
        if ((0x10U & vlSelfRef.ysyx_23060319_top__DOT__inst)) {
            vlSelfRef.ysyx_23060319_top__DOT__imm = 
                ((8U & vlSelfRef.ysyx_23060319_top__DOT__inst)
                  ? 0U : ((4U & vlSelfRef.ysyx_23060319_top__DOT__inst)
                           ? ((2U & vlSelfRef.ysyx_23060319_top__DOT__inst)
                               ? ((1U & vlSelfRef.ysyx_23060319_top__DOT__inst)
                                   ? (0xfffff000U & vlSelfRef.ysyx_23060319_top__DOT__inst)
                                   : 0U) : 0U) : 0U));
        } else if ((8U & vlSelfRef.ysyx_23060319_top__DOT__inst)) {
            vlSelfRef.ysyx_23060319_top__DOT__imm = 0U;
        } else if ((4U & vlSelfRef.ysyx_23060319_top__DOT__inst)) {
            vlSelfRef.ysyx_23060319_top__DOT__imm = 0U;
        } else if ((2U & vlSelfRef.ysyx_23060319_top__DOT__inst)) {
            if ((1U & vlSelfRef.ysyx_23060319_top__DOT__inst)) {
                vlSelfRef.ysyx_23060319_top__DOT__imm 
                    = ((0xfffff000U & vlSelfRef.ysyx_23060319_top__DOT__imm) 
                       | ((0xfe0U & (vlSelfRef.ysyx_23060319_top__DOT__inst 
                                     >> 0x14U)) | (0x1fU 
                                                   & (vlSelfRef.ysyx_23060319_top__DOT__inst 
                                                      >> 7U))));
                vlSelfRef.ysyx_23060319_top__DOT__imm 
                    = ((0xfffU & vlSelfRef.ysyx_23060319_top__DOT__imm) 
                       | ((- (IData)((vlSelfRef.ysyx_23060319_top__DOT__imm 
                                      >> 0x1fU))) << 0xcU));
            } else {
                vlSelfRef.ysyx_23060319_top__DOT__imm = 0U;
            }
        } else {
            vlSelfRef.ysyx_23060319_top__DOT__imm = 0U;
        }
    } else if ((0x10U & vlSelfRef.ysyx_23060319_top__DOT__inst)) {
        if ((8U & vlSelfRef.ysyx_23060319_top__DOT__inst)) {
            vlSelfRef.ysyx_23060319_top__DOT__imm = 0U;
        } else if ((4U & vlSelfRef.ysyx_23060319_top__DOT__inst)) {
            vlSelfRef.ysyx_23060319_top__DOT__imm = 
                ((2U & vlSelfRef.ysyx_23060319_top__DOT__inst)
                  ? ((1U & vlSelfRef.ysyx_23060319_top__DOT__inst)
                      ? (0xfffff000U & vlSelfRef.ysyx_23060319_top__DOT__inst)
                      : 0U) : 0U);
        } else if ((2U & vlSelfRef.ysyx_23060319_top__DOT__inst)) {
            if ((1U & vlSelfRef.ysyx_23060319_top__DOT__inst)) {
                vlSelfRef.ysyx_23060319_top__DOT__imm 
                    = ((0xfffff000U & vlSelfRef.ysyx_23060319_top__DOT__imm) 
                       | (vlSelfRef.ysyx_23060319_top__DOT__inst 
                          >> 0x14U));
                vlSelfRef.ysyx_23060319_top__DOT__imm 
                    = ((0xfffU & vlSelfRef.ysyx_23060319_top__DOT__imm) 
                       | ((- (IData)((1U & (vlSelfRef.ysyx_23060319_top__DOT__imm 
                                            >> 0xbU)))) 
                          << 0xcU));
            } else {
                vlSelfRef.ysyx_23060319_top__DOT__imm = 0U;
            }
        } else {
            vlSelfRef.ysyx_23060319_top__DOT__imm = 0U;
        }
    } else {
        vlSelfRef.ysyx_23060319_top__DOT__imm = 0U;
    }
    vlSelfRef.__Vtableidx1 = ((0x380U & (vlSelfRef.ysyx_23060319_top__DOT__inst 
                                         >> 5U)) | 
                              (0x7fU & vlSelfRef.ysyx_23060319_top__DOT__inst));
    vlSelfRef.ysyx_23060319_top__DOT__do_JUMP = Vysyx_23060319_top__ConstPool__TABLE_hec9e7803_0
        [vlSelfRef.__Vtableidx1];
    vlSelfRef.ysyx_23060319_top__DOT__RegWrite = Vysyx_23060319_top__ConstPool__TABLE_h4e4b1714_0
        [vlSelfRef.__Vtableidx1];
    vlSelfRef.ysyx_23060319_top__DOT__MemRead = Vysyx_23060319_top__ConstPool__TABLE_h8030f0a9_0
        [vlSelfRef.__Vtableidx1];
    vlSelfRef.ysyx_23060319_top__DOT__MemWrite = Vysyx_23060319_top__ConstPool__TABLE_h345b18f4_0
        [vlSelfRef.__Vtableidx1];
    vlSelfRef.ysyx_23060319_top__DOT__MemSize = Vysyx_23060319_top__ConstPool__TABLE_h52675d10_0
        [vlSelfRef.__Vtableidx1];
    vlSelfRef.ysyx_23060319_top__DOT__branch = Vysyx_23060319_top__ConstPool__TABLE_hbd8a08e4_0
        [vlSelfRef.__Vtableidx1];
    vlSelfRef.ysyx_23060319_top__DOT__ALU_SrcA = Vysyx_23060319_top__ConstPool__TABLE_h30b2522e_0
        [vlSelfRef.__Vtableidx1];
    vlSelfRef.ysyx_23060319_top__DOT__ALU_SrcB = Vysyx_23060319_top__ConstPool__TABLE_h84ce259f_0
        [vlSelfRef.__Vtableidx1];
    vlSelfRef.ysyx_23060319_top__DOT__mux3 = Vysyx_23060319_top__ConstPool__TABLE_h16b9353c_0
        [vlSelfRef.__Vtableidx1];
    vlSelfRef.ysyx_23060319_top__DOT__m1__DOT__i0__DOT__pair_list[0U] 
        = (0x100000000ULL | (QData)((IData)(vlSelfRef.ysyx_23060319_top__DOT__imm)));
    vlSelfRef.ysyx_23060319_top__DOT__m1__DOT__i0__DOT__data_list[0U] 
        = vlSelfRef.ysyx_23060319_top__DOT__imm;
    vlSelfRef.ysyx_23060319_top__DOT__m2__DOT__i0__DOT__hit 
        = ((IData)(vlSelfRef.ysyx_23060319_top__DOT__mux3) 
           == vlSelfRef.ysyx_23060319_top__DOT__m2__DOT__i0__DOT__key_list
           [0U]);
    vlSelfRef.ysyx_23060319_top__DOT__m2__DOT__i0__DOT__hit 
        = ((IData)(vlSelfRef.ysyx_23060319_top__DOT__m2__DOT__i0__DOT__hit) 
           | ((IData)(vlSelfRef.ysyx_23060319_top__DOT__mux3) 
              == vlSelfRef.ysyx_23060319_top__DOT__m2__DOT__i0__DOT__key_list
              [1U]));
    vlSelfRef.ysyx_23060319_top__DOT__m2__DOT__i0__DOT__hit 
        = ((IData)(vlSelfRef.ysyx_23060319_top__DOT__m2__DOT__i0__DOT__hit) 
           | ((IData)(vlSelfRef.ysyx_23060319_top__DOT__mux3) 
              == vlSelfRef.ysyx_23060319_top__DOT__m2__DOT__i0__DOT__key_list
              [2U]));
    vlSelfRef.ysyx_23060319_top__DOT__m2__DOT__i0__DOT__hit 
        = ((IData)(vlSelfRef.ysyx_23060319_top__DOT__m2__DOT__i0__DOT__hit) 
           | ((IData)(vlSelfRef.ysyx_23060319_top__DOT__mux3) 
              == vlSelfRef.ysyx_23060319_top__DOT__m2__DOT__i0__DOT__key_list
              [3U]));
    vlSelfRef.ysyx_23060319_top__DOT__m0__DOT__i0__DOT__hit 
        = ((IData)(vlSelfRef.ysyx_23060319_top__DOT__ALU_SrcA) 
           == vlSelfRef.ysyx_23060319_top__DOT__m0__DOT__i0__DOT__key_list
           [0U]);
    vlSelfRef.ysyx_23060319_top__DOT__m0__DOT__i0__DOT__hit 
        = ((IData)(vlSelfRef.ysyx_23060319_top__DOT__m0__DOT__i0__DOT__hit) 
           | ((IData)(vlSelfRef.ysyx_23060319_top__DOT__ALU_SrcA) 
              == vlSelfRef.ysyx_23060319_top__DOT__m0__DOT__i0__DOT__key_list
              [1U]));
    vlSelfRef.ysyx_23060319_top__DOT__m1__DOT__i0__DOT__hit 
        = ((IData)(vlSelfRef.ysyx_23060319_top__DOT__ALU_SrcB) 
           == vlSelfRef.ysyx_23060319_top__DOT__m1__DOT__i0__DOT__key_list
           [0U]);
    vlSelfRef.ysyx_23060319_top__DOT__m1__DOT__i0__DOT__hit 
        = ((IData)(vlSelfRef.ysyx_23060319_top__DOT__m1__DOT__i0__DOT__hit) 
           | ((IData)(vlSelfRef.ysyx_23060319_top__DOT__ALU_SrcB) 
              == vlSelfRef.ysyx_23060319_top__DOT__m1__DOT__i0__DOT__key_list
              [1U]));
}

VL_INLINE_OPT void Vysyx_23060319_top___024root___nba_comb__TOP__0(Vysyx_23060319_top___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vysyx_23060319_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vysyx_23060319_top___024root___nba_comb__TOP__0\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.ysyx_23060319_top__DOT__Reg2 = vlSelfRef.ysyx_23060319_top__DOT__reg_file0__DOT__rf
        [(0x1fU & (vlSelfRef.ysyx_23060319_top__DOT__inst 
                   >> 0x14U))];
    vlSelfRef.ysyx_23060319_top__DOT__branch0__DOT____VdfgExtracted_h77b30994__0 
        = VL_LTS_III(32, vlSelfRef.ysyx_23060319_top__DOT__reg_file0__DOT__rf
                     [(0x1fU & (vlSelfRef.ysyx_23060319_top__DOT__inst 
                                >> 0xfU))], vlSelfRef.ysyx_23060319_top__DOT__reg_file0__DOT__rf
                     [(0x1fU & (vlSelfRef.ysyx_23060319_top__DOT__inst 
                                >> 0x14U))]);
    vlSelfRef.ysyx_23060319_top__DOT__branch0__DOT____VdfgExtracted_h2b32fe2e__0 
        = VL_GTES_III(32, vlSelfRef.ysyx_23060319_top__DOT__reg_file0__DOT__rf
                      [(0x1fU & (vlSelfRef.ysyx_23060319_top__DOT__inst 
                                 >> 0xfU))], vlSelfRef.ysyx_23060319_top__DOT__reg_file0__DOT__rf
                      [(0x1fU & (vlSelfRef.ysyx_23060319_top__DOT__inst 
                                 >> 0x14U))]);
    vlSelfRef.ysyx_23060319_top__DOT__branch0__DOT__signed_REG1 
        = vlSelfRef.ysyx_23060319_top__DOT__reg_file0__DOT__rf
        [(0x1fU & (vlSelfRef.ysyx_23060319_top__DOT__inst 
                   >> 0xfU))];
    vlSelfRef.ysyx_23060319_top__DOT__branch0__DOT__signed_REG2 
        = vlSelfRef.ysyx_23060319_top__DOT__reg_file0__DOT__rf
        [(0x1fU & (vlSelfRef.ysyx_23060319_top__DOT__inst 
                   >> 0x14U))];
    vlSelfRef.ysyx_23060319_top__DOT__m0__DOT__i0__DOT__pair_list[0U] 
        = (0x100000000ULL | (QData)((IData)(vlSelfRef.ysyx_23060319_top__DOT__reg_file0__DOT__rf
                                            [(0x1fU 
                                              & (vlSelfRef.ysyx_23060319_top__DOT__inst 
                                                 >> 0xfU))])));
    vlSelfRef.ysyx_23060319_top__DOT__m1__DOT__i0__DOT__pair_list[1U] 
        = (QData)((IData)(vlSelfRef.ysyx_23060319_top__DOT__reg_file0__DOT__rf
                          [(0x1fU & (vlSelfRef.ysyx_23060319_top__DOT__inst 
                                     >> 0x14U))]));
    vlSelfRef.ysyx_23060319_top__DOT__m0__DOT__i0__DOT__data_list[0U] 
        = vlSelfRef.ysyx_23060319_top__DOT__reg_file0__DOT__rf
        [(0x1fU & (vlSelfRef.ysyx_23060319_top__DOT__inst 
                   >> 0xfU))];
    vlSelfRef.ysyx_23060319_top__DOT__m1__DOT__i0__DOT__data_list[1U] 
        = vlSelfRef.ysyx_23060319_top__DOT__reg_file0__DOT__rf
        [(0x1fU & (vlSelfRef.ysyx_23060319_top__DOT__inst 
                   >> 0x14U))];
    vlSelfRef.ysyx_23060319_top__DOT__m0__DOT__i0__DOT__lut_out 
        = ((- (IData)(((IData)(vlSelfRef.ysyx_23060319_top__DOT__ALU_SrcA) 
                       == vlSelfRef.ysyx_23060319_top__DOT__m0__DOT__i0__DOT__key_list
                       [0U]))) & vlSelfRef.ysyx_23060319_top__DOT__m0__DOT__i0__DOT__data_list
           [0U]);
    vlSelfRef.ysyx_23060319_top__DOT__m0__DOT__i0__DOT__lut_out 
        = (vlSelfRef.ysyx_23060319_top__DOT__m0__DOT__i0__DOT__lut_out 
           | ((- (IData)(((IData)(vlSelfRef.ysyx_23060319_top__DOT__ALU_SrcA) 
                          == vlSelfRef.ysyx_23060319_top__DOT__m0__DOT__i0__DOT__key_list
                          [1U]))) & vlSelfRef.ysyx_23060319_top__DOT__m0__DOT__i0__DOT__data_list
              [1U]));
    vlSelfRef.ysyx_23060319_top__DOT__op1 = vlSelfRef.ysyx_23060319_top__DOT__m0__DOT__i0__DOT__lut_out;
    vlSelfRef.ysyx_23060319_top__DOT__m1__DOT__i0__DOT__lut_out 
        = ((- (IData)(((IData)(vlSelfRef.ysyx_23060319_top__DOT__ALU_SrcB) 
                       == vlSelfRef.ysyx_23060319_top__DOT__m1__DOT__i0__DOT__key_list
                       [0U]))) & vlSelfRef.ysyx_23060319_top__DOT__m1__DOT__i0__DOT__data_list
           [0U]);
    vlSelfRef.ysyx_23060319_top__DOT__m1__DOT__i0__DOT__lut_out 
        = (vlSelfRef.ysyx_23060319_top__DOT__m1__DOT__i0__DOT__lut_out 
           | ((- (IData)(((IData)(vlSelfRef.ysyx_23060319_top__DOT__ALU_SrcB) 
                          == vlSelfRef.ysyx_23060319_top__DOT__m1__DOT__i0__DOT__key_list
                          [1U]))) & vlSelfRef.ysyx_23060319_top__DOT__m1__DOT__i0__DOT__data_list
              [1U]));
    vlSelfRef.ysyx_23060319_top__DOT__op2 = vlSelfRef.ysyx_23060319_top__DOT__m1__DOT__i0__DOT__lut_out;
    vlSelfRef.ysyx_23060319_top__DOT__alu0__DOT____VdfgExtracted_h9e1e72ed__0 
        = (VL_LTS_III(32, vlSelfRef.ysyx_23060319_top__DOT__op1, vlSelfRef.ysyx_23060319_top__DOT__op2)
            ? 1U : 0U);
    vlSelfRef.ysyx_23060319_top__DOT__ALU_out = ((8U 
                                                  & (IData)(vlSelfRef.ysyx_23060319_top__DOT__ALU_ctrl))
                                                  ? 
                                                 ((4U 
                                                   & (IData)(vlSelfRef.ysyx_23060319_top__DOT__ALU_ctrl))
                                                   ? 0U
                                                   : 
                                                  ((2U 
                                                    & (IData)(vlSelfRef.ysyx_23060319_top__DOT__ALU_ctrl))
                                                    ? 
                                                   ((1U 
                                                     & (IData)(vlSelfRef.ysyx_23060319_top__DOT__ALU_ctrl))
                                                     ? 0U
                                                     : vlSelfRef.ysyx_23060319_top__DOT__op2)
                                                    : 
                                                   ((1U 
                                                     & (IData)(vlSelfRef.ysyx_23060319_top__DOT__ALU_ctrl))
                                                     ? 
                                                    (vlSelfRef.ysyx_23060319_top__DOT__op1 
                                                     & vlSelfRef.ysyx_23060319_top__DOT__op2)
                                                     : 
                                                    (vlSelfRef.ysyx_23060319_top__DOT__op1 
                                                     | vlSelfRef.ysyx_23060319_top__DOT__op2))))
                                                  : 
                                                 ((4U 
                                                   & (IData)(vlSelfRef.ysyx_23060319_top__DOT__ALU_ctrl))
                                                   ? 
                                                  ((2U 
                                                    & (IData)(vlSelfRef.ysyx_23060319_top__DOT__ALU_ctrl))
                                                    ? 
                                                   ((1U 
                                                     & (IData)(vlSelfRef.ysyx_23060319_top__DOT__ALU_ctrl))
                                                     ? 
                                                    VL_SHIFTRS_III(32,32,5, vlSelfRef.ysyx_23060319_top__DOT__op1, 
                                                                   (0x1fU 
                                                                    & vlSelfRef.ysyx_23060319_top__DOT__op2))
                                                     : 
                                                    (vlSelfRef.ysyx_23060319_top__DOT__op1 
                                                     >> 
                                                     (0x1fU 
                                                      & vlSelfRef.ysyx_23060319_top__DOT__op2)))
                                                    : 
                                                   ((1U 
                                                     & (IData)(vlSelfRef.ysyx_23060319_top__DOT__ALU_ctrl))
                                                     ? 
                                                    (vlSelfRef.ysyx_23060319_top__DOT__op1 
                                                     ^ vlSelfRef.ysyx_23060319_top__DOT__op2)
                                                     : 
                                                    ((vlSelfRef.ysyx_23060319_top__DOT__op1 
                                                      >> 0x1fU)
                                                      ? 
                                                     ((vlSelfRef.ysyx_23060319_top__DOT__op2 
                                                       >> 0x1fU)
                                                       ? vlSelfRef.ysyx_23060319_top__DOT__alu0__DOT____VdfgExtracted_h9e1e72ed__0
                                                       : 0U)
                                                      : 
                                                     ((vlSelfRef.ysyx_23060319_top__DOT__op2 
                                                       >> 0x1fU)
                                                       ? 1U
                                                       : vlSelfRef.ysyx_23060319_top__DOT__alu0__DOT____VdfgExtracted_h9e1e72ed__0))))
                                                   : 
                                                  ((2U 
                                                    & (IData)(vlSelfRef.ysyx_23060319_top__DOT__ALU_ctrl))
                                                    ? 
                                                   ((1U 
                                                     & (IData)(vlSelfRef.ysyx_23060319_top__DOT__ALU_ctrl))
                                                     ? vlSelfRef.ysyx_23060319_top__DOT__alu0__DOT____VdfgExtracted_h9e1e72ed__0
                                                     : 
                                                    (vlSelfRef.ysyx_23060319_top__DOT__op1 
                                                     << 
                                                     (0x1fU 
                                                      & vlSelfRef.ysyx_23060319_top__DOT__op2)))
                                                    : 
                                                   ((1U 
                                                     & (IData)(vlSelfRef.ysyx_23060319_top__DOT__ALU_ctrl))
                                                     ? 
                                                    (vlSelfRef.ysyx_23060319_top__DOT__op1 
                                                     - vlSelfRef.ysyx_23060319_top__DOT__op2)
                                                     : 
                                                    (vlSelfRef.ysyx_23060319_top__DOT__op1 
                                                     + vlSelfRef.ysyx_23060319_top__DOT__op2)))));
    vlSelfRef.ysyx_23060319_top__DOT__m2__DOT__i0__DOT__pair_list[3U] 
        = (QData)((IData)(vlSelfRef.ysyx_23060319_top__DOT__ALU_out));
    vlSelfRef.ysyx_23060319_top__DOT__m2__DOT__i0__DOT__data_list[3U] 
        = vlSelfRef.ysyx_23060319_top__DOT__ALU_out;
    vlSelfRef.ysyx_23060319_top__DOT__m2__DOT__i0__DOT__lut_out 
        = ((- (IData)(((IData)(vlSelfRef.ysyx_23060319_top__DOT__mux3) 
                       == vlSelfRef.ysyx_23060319_top__DOT__m2__DOT__i0__DOT__key_list
                       [0U]))) & vlSelfRef.ysyx_23060319_top__DOT__m2__DOT__i0__DOT__data_list
           [0U]);
    vlSelfRef.ysyx_23060319_top__DOT__m2__DOT__i0__DOT__lut_out 
        = (vlSelfRef.ysyx_23060319_top__DOT__m2__DOT__i0__DOT__lut_out 
           | ((- (IData)(((IData)(vlSelfRef.ysyx_23060319_top__DOT__mux3) 
                          == vlSelfRef.ysyx_23060319_top__DOT__m2__DOT__i0__DOT__key_list
                          [1U]))) & vlSelfRef.ysyx_23060319_top__DOT__m2__DOT__i0__DOT__data_list
              [1U]));
    vlSelfRef.ysyx_23060319_top__DOT__m2__DOT__i0__DOT__lut_out 
        = (vlSelfRef.ysyx_23060319_top__DOT__m2__DOT__i0__DOT__lut_out 
           | ((- (IData)(((IData)(vlSelfRef.ysyx_23060319_top__DOT__mux3) 
                          == vlSelfRef.ysyx_23060319_top__DOT__m2__DOT__i0__DOT__key_list
                          [2U]))) & vlSelfRef.ysyx_23060319_top__DOT__m2__DOT__i0__DOT__data_list
              [2U]));
    vlSelfRef.ysyx_23060319_top__DOT__m2__DOT__i0__DOT__lut_out 
        = (vlSelfRef.ysyx_23060319_top__DOT__m2__DOT__i0__DOT__lut_out 
           | ((- (IData)(((IData)(vlSelfRef.ysyx_23060319_top__DOT__mux3) 
                          == vlSelfRef.ysyx_23060319_top__DOT__m2__DOT__i0__DOT__key_list
                          [3U]))) & vlSelfRef.ysyx_23060319_top__DOT__m2__DOT__i0__DOT__data_list
              [3U]));
    vlSelfRef.ysyx_23060319_top__DOT__reg_din = vlSelfRef.ysyx_23060319_top__DOT__m2__DOT__i0__DOT__lut_out;
}

void Vysyx_23060319_top___024root___eval_triggers__act(Vysyx_23060319_top___024root* vlSelf);

bool Vysyx_23060319_top___024root___eval_phase__act(Vysyx_23060319_top___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vysyx_23060319_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vysyx_23060319_top___024root___eval_phase__act\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    VlTriggerVec<2> __VpreTriggered;
    CData/*0:0*/ __VactExecute;
    // Body
    Vysyx_23060319_top___024root___eval_triggers__act(vlSelf);
    __VactExecute = vlSelfRef.__VactTriggered.any();
    if (__VactExecute) {
        __VpreTriggered.andNot(vlSelfRef.__VactTriggered, vlSelfRef.__VnbaTriggered);
        vlSelfRef.__VnbaTriggered.thisOr(vlSelfRef.__VactTriggered);
        Vysyx_23060319_top___024root___eval_act(vlSelf);
    }
    return (__VactExecute);
}

bool Vysyx_23060319_top___024root___eval_phase__nba(Vysyx_23060319_top___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vysyx_23060319_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vysyx_23060319_top___024root___eval_phase__nba\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*0:0*/ __VnbaExecute;
    // Body
    __VnbaExecute = vlSelfRef.__VnbaTriggered.any();
    if (__VnbaExecute) {
        Vysyx_23060319_top___024root___eval_nba(vlSelf);
        vlSelfRef.__VnbaTriggered.clear();
    }
    return (__VnbaExecute);
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vysyx_23060319_top___024root___dump_triggers__nba(Vysyx_23060319_top___024root* vlSelf);
#endif  // VL_DEBUG
#ifdef VL_DEBUG
VL_ATTR_COLD void Vysyx_23060319_top___024root___dump_triggers__act(Vysyx_23060319_top___024root* vlSelf);
#endif  // VL_DEBUG

void Vysyx_23060319_top___024root___eval(Vysyx_23060319_top___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vysyx_23060319_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vysyx_23060319_top___024root___eval\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    IData/*31:0*/ __VnbaIterCount;
    CData/*0:0*/ __VnbaContinue;
    // Body
    __VnbaIterCount = 0U;
    __VnbaContinue = 1U;
    while (__VnbaContinue) {
        if (VL_UNLIKELY((0x64U < __VnbaIterCount))) {
#ifdef VL_DEBUG
            Vysyx_23060319_top___024root___dump_triggers__nba(vlSelf);
#endif
            VL_FATAL_MT("vsrc/ysyx_23060319_top.v", 1, "", "NBA region did not converge.");
        }
        __VnbaIterCount = ((IData)(1U) + __VnbaIterCount);
        __VnbaContinue = 0U;
        vlSelfRef.__VactIterCount = 0U;
        vlSelfRef.__VactContinue = 1U;
        while (vlSelfRef.__VactContinue) {
            if (VL_UNLIKELY((0x64U < vlSelfRef.__VactIterCount))) {
#ifdef VL_DEBUG
                Vysyx_23060319_top___024root___dump_triggers__act(vlSelf);
#endif
                VL_FATAL_MT("vsrc/ysyx_23060319_top.v", 1, "", "Active region did not converge.");
            }
            vlSelfRef.__VactIterCount = ((IData)(1U) 
                                         + vlSelfRef.__VactIterCount);
            vlSelfRef.__VactContinue = 0U;
            if (Vysyx_23060319_top___024root___eval_phase__act(vlSelf)) {
                vlSelfRef.__VactContinue = 1U;
            }
        }
        if (Vysyx_23060319_top___024root___eval_phase__nba(vlSelf)) {
            __VnbaContinue = 1U;
        }
    }
}

#ifdef VL_DEBUG
void Vysyx_23060319_top___024root___eval_debug_assertions(Vysyx_23060319_top___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vysyx_23060319_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vysyx_23060319_top___024root___eval_debug_assertions\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if (VL_UNLIKELY((vlSelfRef.clk & 0xfeU))) {
        Verilated::overWidthError("clk");}
    if (VL_UNLIKELY((vlSelfRef.rst & 0xfeU))) {
        Verilated::overWidthError("rst");}
}
#endif  // VL_DEBUG
