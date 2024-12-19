// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vysyx_23060319_top.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "Vysyx_23060319_top___024root.h"

void Vysyx_23060319_top___024root___eval_act(Vysyx_23060319_top___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vysyx_23060319_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vysyx_23060319_top___024root___eval_act\n"); );
}

VL_INLINE_OPT void Vysyx_23060319_top___024root___nba_sequent__TOP__0(Vysyx_23060319_top___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vysyx_23060319_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vysyx_23060319_top___024root___nba_sequent__TOP__0\n"); );
    // Body
    vlSelf->__Vdlyvset__ysyx_23060319_top__DOT__data_memory0__DOT__memory__v0 = 0U;
    vlSelf->__Vdlyvset__ysyx_23060319_top__DOT__data_memory0__DOT__memory__v1 = 0U;
    vlSelf->__Vdlyvset__ysyx_23060319_top__DOT__data_memory0__DOT__memory__v2 = 0U;
    if (vlSelf->rst) {
        vlSelf->ysyx_23060319_top__DOT__data_memory0__DOT__unnamedblk1__DOT__i = 0U;
        while (VL_GTS_III(32, 0x100U, vlSelf->ysyx_23060319_top__DOT__data_memory0__DOT__unnamedblk1__DOT__i)) {
            vlSelf->ysyx_23060319_top__DOT__data_memory0__DOT__memory[(0xffU 
                                                                       & vlSelf->ysyx_23060319_top__DOT__data_memory0__DOT__unnamedblk1__DOT__i)] = 0U;
            vlSelf->ysyx_23060319_top__DOT__data_memory0__DOT__unnamedblk1__DOT__i 
                = ((IData)(1U) + vlSelf->ysyx_23060319_top__DOT__data_memory0__DOT__unnamedblk1__DOT__i);
        }
        vlSelf->ysyx_23060319_top__DOT__pc = 0U;
    } else {
        vlSelf->ysyx_23060319_top__DOT__pc = ((1U & 
                                               (((4U 
                                                  & (IData)(vlSelf->ysyx_23060319_top__DOT__branch))
                                                  ? 
                                                 ((2U 
                                                   & (IData)(vlSelf->ysyx_23060319_top__DOT__branch))
                                                   ? 
                                                  ((1U 
                                                    & (IData)(vlSelf->ysyx_23060319_top__DOT__branch))
                                                    ? 
                                                   ((vlSelf->ysyx_23060319_top__DOT__Reg1 
                                                     >> 0x1fU)
                                                     ? 
                                                    ((~ 
                                                      (vlSelf->ysyx_23060319_top__DOT__Reg2 
                                                       >> 0x1fU)) 
                                                     | (IData)(vlSelf->ysyx_23060319_top__DOT__branch0__DOT____VdfgExtracted_h27b9220a__0))
                                                     : 
                                                    ((~ 
                                                      (vlSelf->ysyx_23060319_top__DOT__Reg2 
                                                       >> 0x1fU)) 
                                                     & (IData)(vlSelf->ysyx_23060319_top__DOT__branch0__DOT____VdfgExtracted_h27b9220a__0)))
                                                    : 
                                                   ((vlSelf->ysyx_23060319_top__DOT__Reg1 
                                                     >> 0x1fU)
                                                     ? 
                                                    ((vlSelf->ysyx_23060319_top__DOT__Reg2 
                                                      >> 0x1fU) 
                                                     & (IData)(vlSelf->ysyx_23060319_top__DOT__branch0__DOT____VdfgExtracted_h2387256d__0))
                                                     : 
                                                    ((vlSelf->ysyx_23060319_top__DOT__Reg2 
                                                      >> 0x1fU) 
                                                     | (IData)(vlSelf->ysyx_23060319_top__DOT__branch0__DOT____VdfgExtracted_h2387256d__0))))
                                                   : 
                                                  ((1U 
                                                    & (IData)(vlSelf->ysyx_23060319_top__DOT__branch))
                                                    ? (IData)(vlSelf->ysyx_23060319_top__DOT__branch0__DOT____VdfgExtracted_h27b9220a__0)
                                                    : (IData)(vlSelf->ysyx_23060319_top__DOT__branch0__DOT____VdfgExtracted_h2387256d__0)))
                                                  : 
                                                 ((~ 
                                                   ((IData)(vlSelf->ysyx_23060319_top__DOT__branch) 
                                                    >> 1U)) 
                                                  & ((1U 
                                                      & (IData)(vlSelf->ysyx_23060319_top__DOT__branch))
                                                      ? 
                                                     (vlSelf->ysyx_23060319_top__DOT__Reg1 
                                                      != vlSelf->ysyx_23060319_top__DOT__Reg2)
                                                      : 
                                                     (vlSelf->ysyx_23060319_top__DOT__Reg1 
                                                      == vlSelf->ysyx_23060319_top__DOT__Reg2)))) 
                                                | (IData)(vlSelf->ysyx_23060319_top__DOT__do_JUMP)))
                                               ? vlSelf->ysyx_23060319_top__DOT__ALU_out
                                               : vlSelf->ysyx_23060319_top__DOT__snpc);
    }
    if ((1U & (~ (IData)(vlSelf->rst)))) {
        if (vlSelf->ysyx_23060319_top__DOT__MemWrite) {
            if ((0U == (IData)(vlSelf->ysyx_23060319_top__DOT__MemSize))) {
                vlSelf->__Vdlyvval__ysyx_23060319_top__DOT__data_memory0__DOT__memory__v0 
                    = (0xffU & vlSelf->ysyx_23060319_top__DOT__Reg2);
                vlSelf->__Vdlyvset__ysyx_23060319_top__DOT__data_memory0__DOT__memory__v0 = 1U;
                vlSelf->__Vdlyvlsb__ysyx_23060319_top__DOT__data_memory0__DOT__memory__v0 = 0U;
                vlSelf->__Vdlyvdim0__ysyx_23060319_top__DOT__data_memory0__DOT__memory__v0 
                    = (0xffU & vlSelf->ysyx_23060319_top__DOT__ALU_out);
            } else if ((1U == (IData)(vlSelf->ysyx_23060319_top__DOT__MemSize))) {
                vlSelf->__Vdlyvval__ysyx_23060319_top__DOT__data_memory0__DOT__memory__v1 
                    = (0xffffU & vlSelf->ysyx_23060319_top__DOT__Reg2);
                vlSelf->__Vdlyvset__ysyx_23060319_top__DOT__data_memory0__DOT__memory__v1 = 1U;
                vlSelf->__Vdlyvlsb__ysyx_23060319_top__DOT__data_memory0__DOT__memory__v1 = 0U;
                vlSelf->__Vdlyvdim0__ysyx_23060319_top__DOT__data_memory0__DOT__memory__v1 
                    = (0xffU & vlSelf->ysyx_23060319_top__DOT__ALU_out);
            } else if ((2U == (IData)(vlSelf->ysyx_23060319_top__DOT__MemSize))) {
                vlSelf->__Vdlyvval__ysyx_23060319_top__DOT__data_memory0__DOT__memory__v2 
                    = vlSelf->ysyx_23060319_top__DOT__Reg2;
                vlSelf->__Vdlyvset__ysyx_23060319_top__DOT__data_memory0__DOT__memory__v2 = 1U;
                vlSelf->__Vdlyvdim0__ysyx_23060319_top__DOT__data_memory0__DOT__memory__v2 
                    = (0xffU & vlSelf->ysyx_23060319_top__DOT__ALU_out);
            }
        }
    }
    vlSelf->ysyx_23060319_top__DOT__snpc = ((IData)(4U) 
                                            + vlSelf->ysyx_23060319_top__DOT__pc);
    vlSelf->ysyx_23060319_top__DOT__m0__DOT__i0__DOT__pair_list[1U] 
        = (QData)((IData)(vlSelf->ysyx_23060319_top__DOT__pc));
    vlSelf->ysyx_23060319_top__DOT__m2__DOT__i0__DOT__pair_list[1U] 
        = (0x200000000ULL | (QData)((IData)(((IData)(4U) 
                                             + vlSelf->ysyx_23060319_top__DOT__pc))));
    vlSelf->ysyx_23060319_top__DOT__m2__DOT__i0__DOT__data_list[1U] 
        = ((IData)(4U) + vlSelf->ysyx_23060319_top__DOT__pc);
    vlSelf->ysyx_23060319_top__DOT__m0__DOT__i0__DOT__data_list[1U] 
        = vlSelf->ysyx_23060319_top__DOT__pc;
}

VL_INLINE_OPT void Vysyx_23060319_top___024root___nba_sequent__TOP__1(Vysyx_23060319_top___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vysyx_23060319_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vysyx_23060319_top___024root___nba_sequent__TOP__1\n"); );
    // Init
    CData/*4:0*/ __Vdlyvdim0__ysyx_23060319_top__DOT__reg_file0__DOT__rf__v0;
    __Vdlyvdim0__ysyx_23060319_top__DOT__reg_file0__DOT__rf__v0 = 0;
    IData/*31:0*/ __Vdlyvval__ysyx_23060319_top__DOT__reg_file0__DOT__rf__v0;
    __Vdlyvval__ysyx_23060319_top__DOT__reg_file0__DOT__rf__v0 = 0;
    CData/*0:0*/ __Vdlyvset__ysyx_23060319_top__DOT__reg_file0__DOT__rf__v0;
    __Vdlyvset__ysyx_23060319_top__DOT__reg_file0__DOT__rf__v0 = 0;
    // Body
    __Vdlyvset__ysyx_23060319_top__DOT__reg_file0__DOT__rf__v0 = 0U;
    if (vlSelf->ysyx_23060319_top__DOT__RegWrite) {
        if ((0U != (0x1fU & (vlSelf->ysyx_23060319_top__DOT__inst 
                             >> 7U)))) {
            __Vdlyvval__ysyx_23060319_top__DOT__reg_file0__DOT__rf__v0 
                = vlSelf->ysyx_23060319_top__DOT__reg_din;
            __Vdlyvset__ysyx_23060319_top__DOT__reg_file0__DOT__rf__v0 = 1U;
            __Vdlyvdim0__ysyx_23060319_top__DOT__reg_file0__DOT__rf__v0 
                = (0x1fU & (vlSelf->ysyx_23060319_top__DOT__inst 
                            >> 7U));
        }
    }
    vlSelf->ysyx_23060319_top__DOT__MemOut = ((IData)(vlSelf->ysyx_23060319_top__DOT__MemRead)
                                               ? ((4U 
                                                   & (IData)(vlSelf->ysyx_23060319_top__DOT__MemSize))
                                                   ? 
                                                  ((2U 
                                                    & (IData)(vlSelf->ysyx_23060319_top__DOT__MemSize))
                                                    ? 0U
                                                    : 
                                                   ((1U 
                                                     & (IData)(vlSelf->ysyx_23060319_top__DOT__MemSize))
                                                     ? 
                                                    (0xffffU 
                                                     & vlSelf->ysyx_23060319_top__DOT__data_memory0__DOT__memory
                                                     [
                                                     (0xffU 
                                                      & vlSelf->ysyx_23060319_top__DOT__ALU_out)])
                                                     : 
                                                    (0xffU 
                                                     & vlSelf->ysyx_23060319_top__DOT__data_memory0__DOT__memory
                                                     [
                                                     (0xffU 
                                                      & vlSelf->ysyx_23060319_top__DOT__ALU_out)])))
                                                   : 
                                                  ((2U 
                                                    & (IData)(vlSelf->ysyx_23060319_top__DOT__MemSize))
                                                    ? 
                                                   ((1U 
                                                     & (IData)(vlSelf->ysyx_23060319_top__DOT__MemSize))
                                                     ? 0U
                                                     : 
                                                    vlSelf->ysyx_23060319_top__DOT__data_memory0__DOT__memory
                                                    [
                                                    (0xffU 
                                                     & vlSelf->ysyx_23060319_top__DOT__ALU_out)])
                                                    : 
                                                   ((1U 
                                                     & (IData)(vlSelf->ysyx_23060319_top__DOT__MemSize))
                                                     ? 
                                                    (((- (IData)(
                                                                 (1U 
                                                                  & (vlSelf->ysyx_23060319_top__DOT__data_memory0__DOT__memory
                                                                     [
                                                                     (0xffU 
                                                                      & vlSelf->ysyx_23060319_top__DOT__ALU_out)] 
                                                                     >> 0xfU)))) 
                                                      << 0x10U) 
                                                     | (0xffffU 
                                                        & vlSelf->ysyx_23060319_top__DOT__data_memory0__DOT__memory
                                                        [
                                                        (0xffU 
                                                         & vlSelf->ysyx_23060319_top__DOT__ALU_out)]))
                                                     : 
                                                    (((- (IData)(
                                                                 (1U 
                                                                  & (vlSelf->ysyx_23060319_top__DOT__data_memory0__DOT__memory
                                                                     [
                                                                     (0xffU 
                                                                      & vlSelf->ysyx_23060319_top__DOT__ALU_out)] 
                                                                     >> 7U)))) 
                                                      << 8U) 
                                                     | (0xffU 
                                                        & vlSelf->ysyx_23060319_top__DOT__data_memory0__DOT__memory
                                                        [
                                                        (0xffU 
                                                         & vlSelf->ysyx_23060319_top__DOT__ALU_out)])))))
                                               : 0U);
    if (__Vdlyvset__ysyx_23060319_top__DOT__reg_file0__DOT__rf__v0) {
        vlSelf->ysyx_23060319_top__DOT__reg_file0__DOT__rf[__Vdlyvdim0__ysyx_23060319_top__DOT__reg_file0__DOT__rf__v0] 
            = __Vdlyvval__ysyx_23060319_top__DOT__reg_file0__DOT__rf__v0;
    }
    vlSelf->ysyx_23060319_top__DOT__m2__DOT__i0__DOT__pair_list[2U] 
        = (0x100000000ULL | (QData)((IData)(vlSelf->ysyx_23060319_top__DOT__MemOut)));
    vlSelf->ysyx_23060319_top__DOT__m2__DOT__i0__DOT__data_list[2U] 
        = vlSelf->ysyx_23060319_top__DOT__MemOut;
}

void Vysyx_23060319_top___024root____Vdpiimwrap_ysyx_23060319_top__DOT__mem_inst0__DOT__pc_read_TOP(IData/*31:0*/ pc, IData/*31:0*/ &pc_read__Vfuncrtn);
void Vysyx_23060319_top___024root____Vdpiimwrap_ysyx_23060319_top__DOT__mem_inst0__DOT__ebreak_TOP(IData/*31:0*/ inst, IData/*31:0*/ &ebreak__Vfuncrtn);
extern const VlUnpacked<CData/*0:0*/, 1024> Vysyx_23060319_top__ConstPool__TABLE_hca46ea29_0;
extern const VlUnpacked<CData/*0:0*/, 1024> Vysyx_23060319_top__ConstPool__TABLE_h2beeb46e_0;
extern const VlUnpacked<CData/*0:0*/, 1024> Vysyx_23060319_top__ConstPool__TABLE_he56f561c_0;
extern const VlUnpacked<CData/*0:0*/, 1024> Vysyx_23060319_top__ConstPool__TABLE_h505b1bfd_0;
extern const VlUnpacked<CData/*2:0*/, 1024> Vysyx_23060319_top__ConstPool__TABLE_hea7bdda3_0;
extern const VlUnpacked<CData/*2:0*/, 1024> Vysyx_23060319_top__ConstPool__TABLE_h923d21fa_0;
extern const VlUnpacked<CData/*0:0*/, 1024> Vysyx_23060319_top__ConstPool__TABLE_h60c052af_0;
extern const VlUnpacked<CData/*0:0*/, 1024> Vysyx_23060319_top__ConstPool__TABLE_hd537d450_0;
extern const VlUnpacked<CData/*1:0*/, 1024> Vysyx_23060319_top__ConstPool__TABLE_h7d0ef9d7_0;

VL_INLINE_OPT void Vysyx_23060319_top___024root___nba_sequent__TOP__2(Vysyx_23060319_top___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vysyx_23060319_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vysyx_23060319_top___024root___nba_sequent__TOP__2\n"); );
    // Body
    Vysyx_23060319_top___024root____Vdpiimwrap_ysyx_23060319_top__DOT__mem_inst0__DOT__pc_read_TOP(vlSelf->ysyx_23060319_top__DOT__pc, vlSelf->__Vfunc_ysyx_23060319_top__DOT__mem_inst0__DOT__pc_read__0__Vfuncout);
    vlSelf->ysyx_23060319_top__DOT__inst = vlSelf->__Vfunc_ysyx_23060319_top__DOT__mem_inst0__DOT__pc_read__0__Vfuncout;
    Vysyx_23060319_top___024root____Vdpiimwrap_ysyx_23060319_top__DOT__mem_inst0__DOT__ebreak_TOP(vlSelf->ysyx_23060319_top__DOT__inst, vlSelf->__Vfunc_ysyx_23060319_top__DOT__mem_inst0__DOT__ebreak__1__Vfuncout);
    if (VL_UNLIKELY((0U != vlSelf->__Vfunc_ysyx_23060319_top__DOT__mem_inst0__DOT__ebreak__1__Vfuncout))) {
        VL_FINISH_MT("vsrc/ysyx_23060319_mem_inst.v", 27, "");
    }
    if (vlSelf->__Vdlyvset__ysyx_23060319_top__DOT__data_memory0__DOT__memory__v0) {
        vlSelf->ysyx_23060319_top__DOT__data_memory0__DOT__memory[vlSelf->__Vdlyvdim0__ysyx_23060319_top__DOT__data_memory0__DOT__memory__v0] 
            = (((~ ((IData)(0xffU) << (IData)(vlSelf->__Vdlyvlsb__ysyx_23060319_top__DOT__data_memory0__DOT__memory__v0))) 
                & vlSelf->ysyx_23060319_top__DOT__data_memory0__DOT__memory
                [vlSelf->__Vdlyvdim0__ysyx_23060319_top__DOT__data_memory0__DOT__memory__v0]) 
               | (0xffffffffULL & ((IData)(vlSelf->__Vdlyvval__ysyx_23060319_top__DOT__data_memory0__DOT__memory__v0) 
                                   << (IData)(vlSelf->__Vdlyvlsb__ysyx_23060319_top__DOT__data_memory0__DOT__memory__v0))));
    }
    if (vlSelf->__Vdlyvset__ysyx_23060319_top__DOT__data_memory0__DOT__memory__v1) {
        vlSelf->ysyx_23060319_top__DOT__data_memory0__DOT__memory[vlSelf->__Vdlyvdim0__ysyx_23060319_top__DOT__data_memory0__DOT__memory__v1] 
            = (((~ ((IData)(0xffffU) << (IData)(vlSelf->__Vdlyvlsb__ysyx_23060319_top__DOT__data_memory0__DOT__memory__v1))) 
                & vlSelf->ysyx_23060319_top__DOT__data_memory0__DOT__memory
                [vlSelf->__Vdlyvdim0__ysyx_23060319_top__DOT__data_memory0__DOT__memory__v1]) 
               | (0xffffffffULL & ((IData)(vlSelf->__Vdlyvval__ysyx_23060319_top__DOT__data_memory0__DOT__memory__v1) 
                                   << (IData)(vlSelf->__Vdlyvlsb__ysyx_23060319_top__DOT__data_memory0__DOT__memory__v1))));
    }
    if (vlSelf->__Vdlyvset__ysyx_23060319_top__DOT__data_memory0__DOT__memory__v2) {
        vlSelf->ysyx_23060319_top__DOT__data_memory0__DOT__memory[vlSelf->__Vdlyvdim0__ysyx_23060319_top__DOT__data_memory0__DOT__memory__v2] 
            = vlSelf->__Vdlyvval__ysyx_23060319_top__DOT__data_memory0__DOT__memory__v2;
    }
    vlSelf->ysyx_23060319_top__DOT__ALU_ctrl = ((0x33U 
                                                 == 
                                                 (0x7fU 
                                                  & vlSelf->ysyx_23060319_top__DOT__inst))
                                                 ? 
                                                (((((((((0U 
                                                         == 
                                                         ((0x3f8U 
                                                           & (vlSelf->ysyx_23060319_top__DOT__inst 
                                                              >> 0x16U)) 
                                                          | (7U 
                                                             & (vlSelf->ysyx_23060319_top__DOT__inst 
                                                                >> 0xcU)))) 
                                                        | (0x100U 
                                                           == 
                                                           ((0x3f8U 
                                                             & (vlSelf->ysyx_23060319_top__DOT__inst 
                                                                >> 0x16U)) 
                                                            | (7U 
                                                               & (vlSelf->ysyx_23060319_top__DOT__inst 
                                                                  >> 0xcU))))) 
                                                       | (1U 
                                                          == 
                                                          ((0x3f8U 
                                                            & (vlSelf->ysyx_23060319_top__DOT__inst 
                                                               >> 0x16U)) 
                                                           | (7U 
                                                              & (vlSelf->ysyx_23060319_top__DOT__inst 
                                                                 >> 0xcU))))) 
                                                      | (2U 
                                                         == 
                                                         ((0x3f8U 
                                                           & (vlSelf->ysyx_23060319_top__DOT__inst 
                                                              >> 0x16U)) 
                                                          | (7U 
                                                             & (vlSelf->ysyx_23060319_top__DOT__inst 
                                                                >> 0xcU))))) 
                                                     | (3U 
                                                        == 
                                                        ((0x3f8U 
                                                          & (vlSelf->ysyx_23060319_top__DOT__inst 
                                                             >> 0x16U)) 
                                                         | (7U 
                                                            & (vlSelf->ysyx_23060319_top__DOT__inst 
                                                               >> 0xcU))))) 
                                                    | (4U 
                                                       == 
                                                       ((0x3f8U 
                                                         & (vlSelf->ysyx_23060319_top__DOT__inst 
                                                            >> 0x16U)) 
                                                        | (7U 
                                                           & (vlSelf->ysyx_23060319_top__DOT__inst 
                                                              >> 0xcU))))) 
                                                   | (5U 
                                                      == 
                                                      ((0x3f8U 
                                                        & (vlSelf->ysyx_23060319_top__DOT__inst 
                                                           >> 0x16U)) 
                                                       | (7U 
                                                          & (vlSelf->ysyx_23060319_top__DOT__inst 
                                                             >> 0xcU))))) 
                                                  | (0x105U 
                                                     == 
                                                     ((0x3f8U 
                                                       & (vlSelf->ysyx_23060319_top__DOT__inst 
                                                          >> 0x16U)) 
                                                      | (7U 
                                                         & (vlSelf->ysyx_23060319_top__DOT__inst 
                                                            >> 0xcU)))))
                                                  ? 
                                                 ((0U 
                                                   == 
                                                   ((0x3f8U 
                                                     & (vlSelf->ysyx_23060319_top__DOT__inst 
                                                        >> 0x16U)) 
                                                    | (7U 
                                                       & (vlSelf->ysyx_23060319_top__DOT__inst 
                                                          >> 0xcU))))
                                                   ? 0U
                                                   : 
                                                  ((0x100U 
                                                    == 
                                                    ((0x3f8U 
                                                      & (vlSelf->ysyx_23060319_top__DOT__inst 
                                                         >> 0x16U)) 
                                                     | (7U 
                                                        & (vlSelf->ysyx_23060319_top__DOT__inst 
                                                           >> 0xcU))))
                                                    ? 1U
                                                    : 
                                                   ((1U 
                                                     == 
                                                     ((0x3f8U 
                                                       & (vlSelf->ysyx_23060319_top__DOT__inst 
                                                          >> 0x16U)) 
                                                      | (7U 
                                                         & (vlSelf->ysyx_23060319_top__DOT__inst 
                                                            >> 0xcU))))
                                                     ? 2U
                                                     : 
                                                    ((2U 
                                                      == 
                                                      ((0x3f8U 
                                                        & (vlSelf->ysyx_23060319_top__DOT__inst 
                                                           >> 0x16U)) 
                                                       | (7U 
                                                          & (vlSelf->ysyx_23060319_top__DOT__inst 
                                                             >> 0xcU))))
                                                      ? 3U
                                                      : 
                                                     ((3U 
                                                       == 
                                                       ((0x3f8U 
                                                         & (vlSelf->ysyx_23060319_top__DOT__inst 
                                                            >> 0x16U)) 
                                                        | (7U 
                                                           & (vlSelf->ysyx_23060319_top__DOT__inst 
                                                              >> 0xcU))))
                                                       ? 4U
                                                       : 
                                                      ((4U 
                                                        == 
                                                        ((0x3f8U 
                                                          & (vlSelf->ysyx_23060319_top__DOT__inst 
                                                             >> 0x16U)) 
                                                         | (7U 
                                                            & (vlSelf->ysyx_23060319_top__DOT__inst 
                                                               >> 0xcU))))
                                                        ? 5U
                                                        : 
                                                       ((5U 
                                                         == 
                                                         ((0x3f8U 
                                                           & (vlSelf->ysyx_23060319_top__DOT__inst 
                                                              >> 0x16U)) 
                                                          | (7U 
                                                             & (vlSelf->ysyx_23060319_top__DOT__inst 
                                                                >> 0xcU))))
                                                         ? 6U
                                                         : 7U)))))))
                                                  : 
                                                 ((0x106U 
                                                   == 
                                                   ((0x3f8U 
                                                     & (vlSelf->ysyx_23060319_top__DOT__inst 
                                                        >> 0x16U)) 
                                                    | (7U 
                                                       & (vlSelf->ysyx_23060319_top__DOT__inst 
                                                          >> 0xcU))))
                                                   ? 8U
                                                   : 
                                                  ((7U 
                                                    == 
                                                    ((0x3f8U 
                                                      & (vlSelf->ysyx_23060319_top__DOT__inst 
                                                         >> 0x16U)) 
                                                     | (7U 
                                                        & (vlSelf->ysyx_23060319_top__DOT__inst 
                                                           >> 0xcU))))
                                                    ? 9U
                                                    : 0xfU)))
                                                 : 
                                                ((0x13U 
                                                  == 
                                                  (0x7fU 
                                                   & vlSelf->ysyx_23060319_top__DOT__inst))
                                                  ? 
                                                 ((0x4000U 
                                                   & vlSelf->ysyx_23060319_top__DOT__inst)
                                                   ? 
                                                  ((0x2000U 
                                                    & vlSelf->ysyx_23060319_top__DOT__inst)
                                                    ? 
                                                   ((0x1000U 
                                                     & vlSelf->ysyx_23060319_top__DOT__inst)
                                                     ? 9U
                                                     : 8U)
                                                    : 
                                                   ((0x1000U 
                                                     & vlSelf->ysyx_23060319_top__DOT__inst)
                                                     ? 
                                                    ((0U 
                                                      == 
                                                      (vlSelf->ysyx_23060319_top__DOT__inst 
                                                       >> 0x19U))
                                                      ? 6U
                                                      : 
                                                     ((0x20U 
                                                       == 
                                                       (vlSelf->ysyx_23060319_top__DOT__inst 
                                                        >> 0x19U))
                                                       ? 7U
                                                       : 0xfU))
                                                     : 5U))
                                                   : 
                                                  ((0x2000U 
                                                    & vlSelf->ysyx_23060319_top__DOT__inst)
                                                    ? 
                                                   ((0x1000U 
                                                     & vlSelf->ysyx_23060319_top__DOT__inst)
                                                     ? 4U
                                                     : 3U)
                                                    : 
                                                   ((0x1000U 
                                                     & vlSelf->ysyx_23060319_top__DOT__inst)
                                                     ? 2U
                                                     : 0U)))
                                                  : 
                                                 (((0x6fU 
                                                    == 
                                                    (0x7fU 
                                                     & vlSelf->ysyx_23060319_top__DOT__inst)) 
                                                   | (IData)(
                                                             (0x67U 
                                                              == 
                                                              (0x707fU 
                                                               & vlSelf->ysyx_23060319_top__DOT__inst))))
                                                   ? 0U
                                                   : 
                                                  ((0x17U 
                                                    == 
                                                    (0x7fU 
                                                     & vlSelf->ysyx_23060319_top__DOT__inst))
                                                    ? 0U
                                                    : 
                                                   ((0x37U 
                                                     == 
                                                     (0x7fU 
                                                      & vlSelf->ysyx_23060319_top__DOT__inst))
                                                     ? 0xaU
                                                     : 0xfU)))));
    if ((0x40U & vlSelf->ysyx_23060319_top__DOT__inst)) {
        if ((0x20U & vlSelf->ysyx_23060319_top__DOT__inst)) {
            if ((0x10U & vlSelf->ysyx_23060319_top__DOT__inst)) {
                vlSelf->ysyx_23060319_top__DOT__imm = 0U;
            } else if ((8U & vlSelf->ysyx_23060319_top__DOT__inst)) {
                if ((4U & vlSelf->ysyx_23060319_top__DOT__inst)) {
                    if ((2U & vlSelf->ysyx_23060319_top__DOT__inst)) {
                        if ((1U & vlSelf->ysyx_23060319_top__DOT__inst)) {
                            vlSelf->ysyx_23060319_top__DOT__imm 
                                = ((0xffefffffU & vlSelf->ysyx_23060319_top__DOT__imm) 
                                   | (0x100000U & (vlSelf->ysyx_23060319_top__DOT__inst 
                                                   >> 0xbU)));
                            vlSelf->ysyx_23060319_top__DOT__imm 
                                = ((0xfff00001U & vlSelf->ysyx_23060319_top__DOT__imm) 
                                   | ((0xff000U & (vlSelf->ysyx_23060319_top__DOT__inst 
                                                   >> 1U)) 
                                      | ((0x800U & 
                                          (vlSelf->ysyx_23060319_top__DOT__inst 
                                           >> 9U)) 
                                         | (0x7feU 
                                            & (vlSelf->ysyx_23060319_top__DOT__inst 
                                               >> 0x14U)))));
                            vlSelf->ysyx_23060319_top__DOT__imm 
                                = ((0x1fffffU & vlSelf->ysyx_23060319_top__DOT__imm) 
                                   | ((- (IData)((1U 
                                                  & (vlSelf->ysyx_23060319_top__DOT__imm 
                                                     >> 0x14U)))) 
                                      << 0x15U));
                        } else {
                            vlSelf->ysyx_23060319_top__DOT__imm = 0U;
                        }
                    } else {
                        vlSelf->ysyx_23060319_top__DOT__imm = 0U;
                    }
                } else {
                    vlSelf->ysyx_23060319_top__DOT__imm = 0U;
                }
            } else if ((4U & vlSelf->ysyx_23060319_top__DOT__inst)) {
                if ((2U & vlSelf->ysyx_23060319_top__DOT__inst)) {
                    if ((1U & vlSelf->ysyx_23060319_top__DOT__inst)) {
                        vlSelf->ysyx_23060319_top__DOT__imm 
                            = ((0xfffff000U & vlSelf->ysyx_23060319_top__DOT__imm) 
                               | (vlSelf->ysyx_23060319_top__DOT__inst 
                                  >> 0x14U));
                        vlSelf->ysyx_23060319_top__DOT__imm 
                            = ((0xfffU & vlSelf->ysyx_23060319_top__DOT__imm) 
                               | ((- (IData)((vlSelf->ysyx_23060319_top__DOT__imm 
                                              >> 0x1fU))) 
                                  << 0xcU));
                    } else {
                        vlSelf->ysyx_23060319_top__DOT__imm = 0U;
                    }
                } else {
                    vlSelf->ysyx_23060319_top__DOT__imm = 0U;
                }
            } else if ((2U & vlSelf->ysyx_23060319_top__DOT__inst)) {
                if ((1U & vlSelf->ysyx_23060319_top__DOT__inst)) {
                    vlSelf->ysyx_23060319_top__DOT__imm 
                        = ((0xffffe01fU & vlSelf->ysyx_23060319_top__DOT__imm) 
                           | ((0x1000U & (vlSelf->ysyx_23060319_top__DOT__inst 
                                          >> 0x13U)) 
                              | ((0x800U & (vlSelf->ysyx_23060319_top__DOT__inst 
                                            << 4U)) 
                                 | (0x7e0U & (vlSelf->ysyx_23060319_top__DOT__inst 
                                              >> 0x14U)))));
                    vlSelf->ysyx_23060319_top__DOT__imm 
                        = ((0xffffffe0U & vlSelf->ysyx_23060319_top__DOT__imm) 
                           | (0x1eU & (vlSelf->ysyx_23060319_top__DOT__inst 
                                       >> 7U)));
                    vlSelf->ysyx_23060319_top__DOT__imm 
                        = ((0x1fffU & vlSelf->ysyx_23060319_top__DOT__imm) 
                           | ((- (IData)((1U & (vlSelf->ysyx_23060319_top__DOT__imm 
                                                >> 0xcU)))) 
                              << 0xdU));
                } else {
                    vlSelf->ysyx_23060319_top__DOT__imm = 0U;
                }
            } else {
                vlSelf->ysyx_23060319_top__DOT__imm = 0U;
            }
        } else {
            vlSelf->ysyx_23060319_top__DOT__imm = 0U;
        }
    } else if ((0x20U & vlSelf->ysyx_23060319_top__DOT__inst)) {
        if ((0x10U & vlSelf->ysyx_23060319_top__DOT__inst)) {
            vlSelf->ysyx_23060319_top__DOT__imm = (
                                                   (8U 
                                                    & vlSelf->ysyx_23060319_top__DOT__inst)
                                                    ? 0U
                                                    : 
                                                   ((4U 
                                                     & vlSelf->ysyx_23060319_top__DOT__inst)
                                                     ? 
                                                    ((2U 
                                                      & vlSelf->ysyx_23060319_top__DOT__inst)
                                                      ? 
                                                     ((1U 
                                                       & vlSelf->ysyx_23060319_top__DOT__inst)
                                                       ? 
                                                      (0xfffff000U 
                                                       & vlSelf->ysyx_23060319_top__DOT__inst)
                                                       : 0U)
                                                      : 0U)
                                                     : 0U));
        } else if ((8U & vlSelf->ysyx_23060319_top__DOT__inst)) {
            vlSelf->ysyx_23060319_top__DOT__imm = 0U;
        } else if ((4U & vlSelf->ysyx_23060319_top__DOT__inst)) {
            vlSelf->ysyx_23060319_top__DOT__imm = 0U;
        } else if ((2U & vlSelf->ysyx_23060319_top__DOT__inst)) {
            if ((1U & vlSelf->ysyx_23060319_top__DOT__inst)) {
                vlSelf->ysyx_23060319_top__DOT__imm 
                    = ((0xfffff000U & vlSelf->ysyx_23060319_top__DOT__imm) 
                       | ((0xfe0U & (vlSelf->ysyx_23060319_top__DOT__inst 
                                     >> 0x14U)) | (0x1fU 
                                                   & (vlSelf->ysyx_23060319_top__DOT__inst 
                                                      >> 7U))));
                vlSelf->ysyx_23060319_top__DOT__imm 
                    = ((0xfffU & vlSelf->ysyx_23060319_top__DOT__imm) 
                       | ((- (IData)((vlSelf->ysyx_23060319_top__DOT__imm 
                                      >> 0x1fU))) << 0xcU));
            } else {
                vlSelf->ysyx_23060319_top__DOT__imm = 0U;
            }
        } else {
            vlSelf->ysyx_23060319_top__DOT__imm = 0U;
        }
    } else if ((0x10U & vlSelf->ysyx_23060319_top__DOT__inst)) {
        if ((8U & vlSelf->ysyx_23060319_top__DOT__inst)) {
            vlSelf->ysyx_23060319_top__DOT__imm = 0U;
        } else if ((4U & vlSelf->ysyx_23060319_top__DOT__inst)) {
            vlSelf->ysyx_23060319_top__DOT__imm = (
                                                   (2U 
                                                    & vlSelf->ysyx_23060319_top__DOT__inst)
                                                    ? 
                                                   ((1U 
                                                     & vlSelf->ysyx_23060319_top__DOT__inst)
                                                     ? 
                                                    (0xfffff000U 
                                                     & vlSelf->ysyx_23060319_top__DOT__inst)
                                                     : 0U)
                                                    : 0U);
        } else if ((2U & vlSelf->ysyx_23060319_top__DOT__inst)) {
            if ((1U & vlSelf->ysyx_23060319_top__DOT__inst)) {
                vlSelf->ysyx_23060319_top__DOT__imm 
                    = ((0xfffff000U & vlSelf->ysyx_23060319_top__DOT__imm) 
                       | (vlSelf->ysyx_23060319_top__DOT__inst 
                          >> 0x14U));
                vlSelf->ysyx_23060319_top__DOT__imm 
                    = ((0xfffU & vlSelf->ysyx_23060319_top__DOT__imm) 
                       | ((- (IData)((1U & (vlSelf->ysyx_23060319_top__DOT__imm 
                                            >> 0xbU)))) 
                          << 0xcU));
            } else {
                vlSelf->ysyx_23060319_top__DOT__imm = 0U;
            }
        } else {
            vlSelf->ysyx_23060319_top__DOT__imm = 0U;
        }
    } else {
        vlSelf->ysyx_23060319_top__DOT__imm = 0U;
    }
    vlSelf->__Vtableidx1 = ((0x380U & (vlSelf->ysyx_23060319_top__DOT__inst 
                                       >> 5U)) | (0x7fU 
                                                  & vlSelf->ysyx_23060319_top__DOT__inst));
    vlSelf->ysyx_23060319_top__DOT__do_JUMP = Vysyx_23060319_top__ConstPool__TABLE_hca46ea29_0
        [vlSelf->__Vtableidx1];
    vlSelf->ysyx_23060319_top__DOT__RegWrite = Vysyx_23060319_top__ConstPool__TABLE_h2beeb46e_0
        [vlSelf->__Vtableidx1];
    vlSelf->ysyx_23060319_top__DOT__MemRead = Vysyx_23060319_top__ConstPool__TABLE_he56f561c_0
        [vlSelf->__Vtableidx1];
    vlSelf->ysyx_23060319_top__DOT__MemWrite = Vysyx_23060319_top__ConstPool__TABLE_h505b1bfd_0
        [vlSelf->__Vtableidx1];
    vlSelf->ysyx_23060319_top__DOT__MemSize = Vysyx_23060319_top__ConstPool__TABLE_hea7bdda3_0
        [vlSelf->__Vtableidx1];
    vlSelf->ysyx_23060319_top__DOT__branch = Vysyx_23060319_top__ConstPool__TABLE_h923d21fa_0
        [vlSelf->__Vtableidx1];
    vlSelf->ysyx_23060319_top__DOT__ALU_SrcA = Vysyx_23060319_top__ConstPool__TABLE_h60c052af_0
        [vlSelf->__Vtableidx1];
    vlSelf->ysyx_23060319_top__DOT__ALU_SrcB = Vysyx_23060319_top__ConstPool__TABLE_hd537d450_0
        [vlSelf->__Vtableidx1];
    vlSelf->ysyx_23060319_top__DOT__mux3 = Vysyx_23060319_top__ConstPool__TABLE_h7d0ef9d7_0
        [vlSelf->__Vtableidx1];
    vlSelf->ysyx_23060319_top__DOT__m1__DOT__i0__DOT__pair_list[0U] 
        = (0x100000000ULL | (QData)((IData)(vlSelf->ysyx_23060319_top__DOT__imm)));
    vlSelf->ysyx_23060319_top__DOT__m1__DOT__i0__DOT__data_list[0U] 
        = vlSelf->ysyx_23060319_top__DOT__imm;
    vlSelf->ysyx_23060319_top__DOT__m2__DOT__i0__DOT__hit 
        = ((IData)(vlSelf->ysyx_23060319_top__DOT__mux3) 
           == vlSelf->ysyx_23060319_top__DOT__m2__DOT__i0__DOT__key_list
           [0U]);
    vlSelf->ysyx_23060319_top__DOT__m2__DOT__i0__DOT__hit 
        = ((IData)(vlSelf->ysyx_23060319_top__DOT__m2__DOT__i0__DOT__hit) 
           | ((IData)(vlSelf->ysyx_23060319_top__DOT__mux3) 
              == vlSelf->ysyx_23060319_top__DOT__m2__DOT__i0__DOT__key_list
              [1U]));
    vlSelf->ysyx_23060319_top__DOT__m2__DOT__i0__DOT__hit 
        = ((IData)(vlSelf->ysyx_23060319_top__DOT__m2__DOT__i0__DOT__hit) 
           | ((IData)(vlSelf->ysyx_23060319_top__DOT__mux3) 
              == vlSelf->ysyx_23060319_top__DOT__m2__DOT__i0__DOT__key_list
              [2U]));
    vlSelf->ysyx_23060319_top__DOT__m2__DOT__i0__DOT__hit 
        = ((IData)(vlSelf->ysyx_23060319_top__DOT__m2__DOT__i0__DOT__hit) 
           | ((IData)(vlSelf->ysyx_23060319_top__DOT__mux3) 
              == vlSelf->ysyx_23060319_top__DOT__m2__DOT__i0__DOT__key_list
              [3U]));
    vlSelf->ysyx_23060319_top__DOT__m0__DOT__i0__DOT__hit 
        = ((IData)(vlSelf->ysyx_23060319_top__DOT__ALU_SrcA) 
           == vlSelf->ysyx_23060319_top__DOT__m0__DOT__i0__DOT__key_list
           [0U]);
    vlSelf->ysyx_23060319_top__DOT__m0__DOT__i0__DOT__hit 
        = ((IData)(vlSelf->ysyx_23060319_top__DOT__m0__DOT__i0__DOT__hit) 
           | ((IData)(vlSelf->ysyx_23060319_top__DOT__ALU_SrcA) 
              == vlSelf->ysyx_23060319_top__DOT__m0__DOT__i0__DOT__key_list
              [1U]));
    vlSelf->ysyx_23060319_top__DOT__m1__DOT__i0__DOT__hit 
        = ((IData)(vlSelf->ysyx_23060319_top__DOT__ALU_SrcB) 
           == vlSelf->ysyx_23060319_top__DOT__m1__DOT__i0__DOT__key_list
           [0U]);
    vlSelf->ysyx_23060319_top__DOT__m1__DOT__i0__DOT__hit 
        = ((IData)(vlSelf->ysyx_23060319_top__DOT__m1__DOT__i0__DOT__hit) 
           | ((IData)(vlSelf->ysyx_23060319_top__DOT__ALU_SrcB) 
              == vlSelf->ysyx_23060319_top__DOT__m1__DOT__i0__DOT__key_list
              [1U]));
}

VL_INLINE_OPT void Vysyx_23060319_top___024root___nba_comb__TOP__0(Vysyx_23060319_top___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vysyx_23060319_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vysyx_23060319_top___024root___nba_comb__TOP__0\n"); );
    // Body
    vlSelf->ysyx_23060319_top__DOT__Reg1 = vlSelf->ysyx_23060319_top__DOT__reg_file0__DOT__rf
        [(0x1fU & (vlSelf->ysyx_23060319_top__DOT__inst 
                   >> 0xfU))];
    vlSelf->ysyx_23060319_top__DOT__Reg2 = vlSelf->ysyx_23060319_top__DOT__reg_file0__DOT__rf
        [(0x1fU & (vlSelf->ysyx_23060319_top__DOT__inst 
                   >> 0x14U))];
    vlSelf->ysyx_23060319_top__DOT__m0__DOT__i0__DOT__data_list[0U] 
        = vlSelf->ysyx_23060319_top__DOT__reg_file0__DOT__rf
        [(0x1fU & (vlSelf->ysyx_23060319_top__DOT__inst 
                   >> 0xfU))];
    vlSelf->ysyx_23060319_top__DOT__m1__DOT__i0__DOT__data_list[1U] 
        = vlSelf->ysyx_23060319_top__DOT__reg_file0__DOT__rf
        [(0x1fU & (vlSelf->ysyx_23060319_top__DOT__inst 
                   >> 0x14U))];
    vlSelf->ysyx_23060319_top__DOT__m0__DOT__i0__DOT__pair_list[0U] 
        = (0x100000000ULL | (QData)((IData)(vlSelf->ysyx_23060319_top__DOT__Reg1)));
    vlSelf->ysyx_23060319_top__DOT__branch0__DOT____VdfgExtracted_h2387256d__0 
        = VL_LTS_III(32, vlSelf->ysyx_23060319_top__DOT__Reg1, vlSelf->ysyx_23060319_top__DOT__Reg2);
    vlSelf->ysyx_23060319_top__DOT__branch0__DOT____VdfgExtracted_h27b9220a__0 
        = VL_GTES_III(32, vlSelf->ysyx_23060319_top__DOT__Reg1, vlSelf->ysyx_23060319_top__DOT__Reg2);
    vlSelf->ysyx_23060319_top__DOT__m1__DOT__i0__DOT__pair_list[1U] 
        = (QData)((IData)(vlSelf->ysyx_23060319_top__DOT__Reg2));
    vlSelf->ysyx_23060319_top__DOT__m0__DOT__i0__DOT__lut_out 
        = ((- (IData)(((IData)(vlSelf->ysyx_23060319_top__DOT__ALU_SrcA) 
                       == vlSelf->ysyx_23060319_top__DOT__m0__DOT__i0__DOT__key_list
                       [0U]))) & vlSelf->ysyx_23060319_top__DOT__m0__DOT__i0__DOT__data_list
           [0U]);
    vlSelf->ysyx_23060319_top__DOT__m0__DOT__i0__DOT__lut_out 
        = (vlSelf->ysyx_23060319_top__DOT__m0__DOT__i0__DOT__lut_out 
           | ((- (IData)(((IData)(vlSelf->ysyx_23060319_top__DOT__ALU_SrcA) 
                          == vlSelf->ysyx_23060319_top__DOT__m0__DOT__i0__DOT__key_list
                          [1U]))) & vlSelf->ysyx_23060319_top__DOT__m0__DOT__i0__DOT__data_list
              [1U]));
    vlSelf->ysyx_23060319_top__DOT__op1 = vlSelf->ysyx_23060319_top__DOT__m0__DOT__i0__DOT__lut_out;
    vlSelf->ysyx_23060319_top__DOT__m1__DOT__i0__DOT__lut_out 
        = ((- (IData)(((IData)(vlSelf->ysyx_23060319_top__DOT__ALU_SrcB) 
                       == vlSelf->ysyx_23060319_top__DOT__m1__DOT__i0__DOT__key_list
                       [0U]))) & vlSelf->ysyx_23060319_top__DOT__m1__DOT__i0__DOT__data_list
           [0U]);
    vlSelf->ysyx_23060319_top__DOT__m1__DOT__i0__DOT__lut_out 
        = (vlSelf->ysyx_23060319_top__DOT__m1__DOT__i0__DOT__lut_out 
           | ((- (IData)(((IData)(vlSelf->ysyx_23060319_top__DOT__ALU_SrcB) 
                          == vlSelf->ysyx_23060319_top__DOT__m1__DOT__i0__DOT__key_list
                          [1U]))) & vlSelf->ysyx_23060319_top__DOT__m1__DOT__i0__DOT__data_list
              [1U]));
    vlSelf->ysyx_23060319_top__DOT__op2 = vlSelf->ysyx_23060319_top__DOT__m1__DOT__i0__DOT__lut_out;
    vlSelf->ysyx_23060319_top__DOT__alu0__DOT____VdfgExtracted_h3a4640af__0 
        = (VL_LTS_III(32, vlSelf->ysyx_23060319_top__DOT__op1, vlSelf->ysyx_23060319_top__DOT__op2)
            ? 1U : 0U);
    vlSelf->ysyx_23060319_top__DOT__ALU_out = ((8U 
                                                & (IData)(vlSelf->ysyx_23060319_top__DOT__ALU_ctrl))
                                                ? (
                                                   (4U 
                                                    & (IData)(vlSelf->ysyx_23060319_top__DOT__ALU_ctrl))
                                                    ? 0U
                                                    : 
                                                   ((2U 
                                                     & (IData)(vlSelf->ysyx_23060319_top__DOT__ALU_ctrl))
                                                     ? 
                                                    ((1U 
                                                      & (IData)(vlSelf->ysyx_23060319_top__DOT__ALU_ctrl))
                                                      ? 0U
                                                      : vlSelf->ysyx_23060319_top__DOT__op2)
                                                     : 
                                                    ((1U 
                                                      & (IData)(vlSelf->ysyx_23060319_top__DOT__ALU_ctrl))
                                                      ? 
                                                     (vlSelf->ysyx_23060319_top__DOT__op1 
                                                      & vlSelf->ysyx_23060319_top__DOT__op2)
                                                      : 
                                                     (vlSelf->ysyx_23060319_top__DOT__op1 
                                                      | vlSelf->ysyx_23060319_top__DOT__op2))))
                                                : (
                                                   (4U 
                                                    & (IData)(vlSelf->ysyx_23060319_top__DOT__ALU_ctrl))
                                                    ? 
                                                   ((2U 
                                                     & (IData)(vlSelf->ysyx_23060319_top__DOT__ALU_ctrl))
                                                     ? 
                                                    ((1U 
                                                      & (IData)(vlSelf->ysyx_23060319_top__DOT__ALU_ctrl))
                                                      ? 
                                                     VL_SHIFTRS_III(32,32,5, vlSelf->ysyx_23060319_top__DOT__op1, 
                                                                    (0x1fU 
                                                                     & vlSelf->ysyx_23060319_top__DOT__op2))
                                                      : 
                                                     (vlSelf->ysyx_23060319_top__DOT__op1 
                                                      >> 
                                                      (0x1fU 
                                                       & vlSelf->ysyx_23060319_top__DOT__op2)))
                                                     : 
                                                    ((1U 
                                                      & (IData)(vlSelf->ysyx_23060319_top__DOT__ALU_ctrl))
                                                      ? 
                                                     (vlSelf->ysyx_23060319_top__DOT__op1 
                                                      ^ vlSelf->ysyx_23060319_top__DOT__op2)
                                                      : 
                                                     ((vlSelf->ysyx_23060319_top__DOT__op1 
                                                       >> 0x1fU)
                                                       ? 
                                                      ((vlSelf->ysyx_23060319_top__DOT__op2 
                                                        >> 0x1fU)
                                                        ? vlSelf->ysyx_23060319_top__DOT__alu0__DOT____VdfgExtracted_h3a4640af__0
                                                        : 0U)
                                                       : 
                                                      ((vlSelf->ysyx_23060319_top__DOT__op2 
                                                        >> 0x1fU)
                                                        ? 1U
                                                        : vlSelf->ysyx_23060319_top__DOT__alu0__DOT____VdfgExtracted_h3a4640af__0))))
                                                    : 
                                                   ((2U 
                                                     & (IData)(vlSelf->ysyx_23060319_top__DOT__ALU_ctrl))
                                                     ? 
                                                    ((1U 
                                                      & (IData)(vlSelf->ysyx_23060319_top__DOT__ALU_ctrl))
                                                      ? vlSelf->ysyx_23060319_top__DOT__alu0__DOT____VdfgExtracted_h3a4640af__0
                                                      : 
                                                     (vlSelf->ysyx_23060319_top__DOT__op1 
                                                      << 
                                                      (0x1fU 
                                                       & vlSelf->ysyx_23060319_top__DOT__op2)))
                                                     : 
                                                    ((1U 
                                                      & (IData)(vlSelf->ysyx_23060319_top__DOT__ALU_ctrl))
                                                      ? 
                                                     (vlSelf->ysyx_23060319_top__DOT__op1 
                                                      - vlSelf->ysyx_23060319_top__DOT__op2)
                                                      : 
                                                     (vlSelf->ysyx_23060319_top__DOT__op1 
                                                      + vlSelf->ysyx_23060319_top__DOT__op2)))));
    vlSelf->ysyx_23060319_top__DOT__m2__DOT__i0__DOT__pair_list[3U] 
        = (QData)((IData)(vlSelf->ysyx_23060319_top__DOT__ALU_out));
    vlSelf->ysyx_23060319_top__DOT__m2__DOT__i0__DOT__data_list[3U] 
        = vlSelf->ysyx_23060319_top__DOT__ALU_out;
    vlSelf->ysyx_23060319_top__DOT__m2__DOT__i0__DOT__lut_out 
        = ((- (IData)(((IData)(vlSelf->ysyx_23060319_top__DOT__mux3) 
                       == vlSelf->ysyx_23060319_top__DOT__m2__DOT__i0__DOT__key_list
                       [0U]))) & vlSelf->ysyx_23060319_top__DOT__m2__DOT__i0__DOT__data_list
           [0U]);
    vlSelf->ysyx_23060319_top__DOT__m2__DOT__i0__DOT__lut_out 
        = (vlSelf->ysyx_23060319_top__DOT__m2__DOT__i0__DOT__lut_out 
           | ((- (IData)(((IData)(vlSelf->ysyx_23060319_top__DOT__mux3) 
                          == vlSelf->ysyx_23060319_top__DOT__m2__DOT__i0__DOT__key_list
                          [1U]))) & vlSelf->ysyx_23060319_top__DOT__m2__DOT__i0__DOT__data_list
              [1U]));
    vlSelf->ysyx_23060319_top__DOT__m2__DOT__i0__DOT__lut_out 
        = (vlSelf->ysyx_23060319_top__DOT__m2__DOT__i0__DOT__lut_out 
           | ((- (IData)(((IData)(vlSelf->ysyx_23060319_top__DOT__mux3) 
                          == vlSelf->ysyx_23060319_top__DOT__m2__DOT__i0__DOT__key_list
                          [2U]))) & vlSelf->ysyx_23060319_top__DOT__m2__DOT__i0__DOT__data_list
              [2U]));
    vlSelf->ysyx_23060319_top__DOT__m2__DOT__i0__DOT__lut_out 
        = (vlSelf->ysyx_23060319_top__DOT__m2__DOT__i0__DOT__lut_out 
           | ((- (IData)(((IData)(vlSelf->ysyx_23060319_top__DOT__mux3) 
                          == vlSelf->ysyx_23060319_top__DOT__m2__DOT__i0__DOT__key_list
                          [3U]))) & vlSelf->ysyx_23060319_top__DOT__m2__DOT__i0__DOT__data_list
              [3U]));
    vlSelf->ysyx_23060319_top__DOT__reg_din = vlSelf->ysyx_23060319_top__DOT__m2__DOT__i0__DOT__lut_out;
}

void Vysyx_23060319_top___024root___eval_nba(Vysyx_23060319_top___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vysyx_23060319_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vysyx_23060319_top___024root___eval_nba\n"); );
    // Body
    if (vlSelf->__VnbaTriggered.at(0U)) {
        Vysyx_23060319_top___024root___nba_sequent__TOP__0(vlSelf);
        vlSelf->__Vm_traceActivity[1U] = 1U;
    }
    if (vlSelf->__VnbaTriggered.at(1U)) {
        Vysyx_23060319_top___024root___nba_sequent__TOP__1(vlSelf);
        vlSelf->__Vm_traceActivity[2U] = 1U;
    }
    if (vlSelf->__VnbaTriggered.at(0U)) {
        Vysyx_23060319_top___024root___nba_sequent__TOP__2(vlSelf);
        vlSelf->__Vm_traceActivity[3U] = 1U;
    }
    if ((vlSelf->__VnbaTriggered.at(0U) | vlSelf->__VnbaTriggered.at(1U))) {
        Vysyx_23060319_top___024root___nba_comb__TOP__0(vlSelf);
        vlSelf->__Vm_traceActivity[4U] = 1U;
    }
}

void Vysyx_23060319_top___024root___eval_triggers__act(Vysyx_23060319_top___024root* vlSelf);
#ifdef VL_DEBUG
VL_ATTR_COLD void Vysyx_23060319_top___024root___dump_triggers__act(Vysyx_23060319_top___024root* vlSelf);
#endif  // VL_DEBUG
#ifdef VL_DEBUG
VL_ATTR_COLD void Vysyx_23060319_top___024root___dump_triggers__nba(Vysyx_23060319_top___024root* vlSelf);
#endif  // VL_DEBUG

void Vysyx_23060319_top___024root___eval(Vysyx_23060319_top___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vysyx_23060319_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vysyx_23060319_top___024root___eval\n"); );
    // Init
    VlTriggerVec<2> __VpreTriggered;
    IData/*31:0*/ __VnbaIterCount;
    CData/*0:0*/ __VnbaContinue;
    // Body
    __VnbaIterCount = 0U;
    __VnbaContinue = 1U;
    while (__VnbaContinue) {
        __VnbaContinue = 0U;
        vlSelf->__VnbaTriggered.clear();
        vlSelf->__VactIterCount = 0U;
        vlSelf->__VactContinue = 1U;
        while (vlSelf->__VactContinue) {
            vlSelf->__VactContinue = 0U;
            Vysyx_23060319_top___024root___eval_triggers__act(vlSelf);
            if (vlSelf->__VactTriggered.any()) {
                vlSelf->__VactContinue = 1U;
                if (VL_UNLIKELY((0x64U < vlSelf->__VactIterCount))) {
#ifdef VL_DEBUG
                    Vysyx_23060319_top___024root___dump_triggers__act(vlSelf);
#endif
                    VL_FATAL_MT("vsrc/ysyx_23060319_top.v", 1, "", "Active region did not converge.");
                }
                vlSelf->__VactIterCount = ((IData)(1U) 
                                           + vlSelf->__VactIterCount);
                __VpreTriggered.andNot(vlSelf->__VactTriggered, vlSelf->__VnbaTriggered);
                vlSelf->__VnbaTriggered.set(vlSelf->__VactTriggered);
                Vysyx_23060319_top___024root___eval_act(vlSelf);
            }
        }
        if (vlSelf->__VnbaTriggered.any()) {
            __VnbaContinue = 1U;
            if (VL_UNLIKELY((0x64U < __VnbaIterCount))) {
#ifdef VL_DEBUG
                Vysyx_23060319_top___024root___dump_triggers__nba(vlSelf);
#endif
                VL_FATAL_MT("vsrc/ysyx_23060319_top.v", 1, "", "NBA region did not converge.");
            }
            __VnbaIterCount = ((IData)(1U) + __VnbaIterCount);
            Vysyx_23060319_top___024root___eval_nba(vlSelf);
        }
    }
}

#ifdef VL_DEBUG
void Vysyx_23060319_top___024root___eval_debug_assertions(Vysyx_23060319_top___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vysyx_23060319_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vysyx_23060319_top___024root___eval_debug_assertions\n"); );
    // Body
    if (VL_UNLIKELY((vlSelf->clk & 0xfeU))) {
        Verilated::overWidthError("clk");}
    if (VL_UNLIKELY((vlSelf->rst & 0xfeU))) {
        Verilated::overWidthError("rst");}
}
#endif  // VL_DEBUG
