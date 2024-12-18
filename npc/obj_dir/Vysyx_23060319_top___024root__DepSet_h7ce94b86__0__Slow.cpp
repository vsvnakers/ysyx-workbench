// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vysyx_23060319_top.h for the primary calling header

#include "Vysyx_23060319_top__pch.h"
#include "Vysyx_23060319_top___024root.h"

VL_ATTR_COLD void Vysyx_23060319_top___024root___eval_static(Vysyx_23060319_top___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vysyx_23060319_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vysyx_23060319_top___024root___eval_static\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

VL_ATTR_COLD void Vysyx_23060319_top___024root___eval_initial__TOP(Vysyx_23060319_top___024root* vlSelf);
VL_ATTR_COLD void Vysyx_23060319_top___024root____Vm_traceActivitySetAll(Vysyx_23060319_top___024root* vlSelf);

VL_ATTR_COLD void Vysyx_23060319_top___024root___eval_initial(Vysyx_23060319_top___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vysyx_23060319_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vysyx_23060319_top___024root___eval_initial\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Vysyx_23060319_top___024root___eval_initial__TOP(vlSelf);
    Vysyx_23060319_top___024root____Vm_traceActivitySetAll(vlSelf);
    vlSelfRef.__Vtrigprevexpr___TOP__clk__0 = vlSelfRef.clk;
    vlSelfRef.__Vtrigprevexpr___TOP__rst__0 = vlSelfRef.rst;
}

VL_ATTR_COLD void Vysyx_23060319_top___024root___eval_initial__TOP(Vysyx_23060319_top___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vysyx_23060319_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vysyx_23060319_top___024root___eval_initial__TOP\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.ysyx_23060319_top__DOT__m0__DOT__i0__DOT__key_list[0U] = 1U;
    vlSelfRef.ysyx_23060319_top__DOT__m0__DOT__i0__DOT__key_list[1U] = 0U;
    vlSelfRef.ysyx_23060319_top__DOT__m1__DOT__i0__DOT__key_list[0U] = 1U;
    vlSelfRef.ysyx_23060319_top__DOT__m1__DOT__i0__DOT__key_list[1U] = 0U;
    vlSelfRef.ysyx_23060319_top__DOT__m2__DOT__i0__DOT__key_list[0U] = 3U;
    vlSelfRef.ysyx_23060319_top__DOT__m2__DOT__i0__DOT__key_list[1U] = 2U;
    vlSelfRef.ysyx_23060319_top__DOT__m2__DOT__i0__DOT__key_list[2U] = 1U;
    vlSelfRef.ysyx_23060319_top__DOT__m2__DOT__i0__DOT__key_list[3U] = 0U;
    vlSelfRef.ysyx_23060319_top__DOT__m2__DOT__i0__DOT__data_list[0U] = 0U;
    vlSelfRef.ysyx_23060319_top__DOT__m2__DOT__i0__DOT__pair_list[0U] = 0x300000000ULL;
    vlSelfRef.ysyx_23060319_top__DOT__imm = 0U;
    vlSelfRef.ysyx_23060319_top__DOT__reg_file0__DOT__rf[0U] = 0U;
    vlSelfRef.ysyx_23060319_top__DOT__reg_file0__DOT__rf[1U] = 0U;
    vlSelfRef.ysyx_23060319_top__DOT__reg_file0__DOT__rf[2U] = 0U;
    vlSelfRef.ysyx_23060319_top__DOT__reg_file0__DOT__rf[3U] = 0U;
    vlSelfRef.ysyx_23060319_top__DOT__reg_file0__DOT__rf[4U] = 0U;
    vlSelfRef.ysyx_23060319_top__DOT__reg_file0__DOT__rf[5U] = 0U;
    vlSelfRef.ysyx_23060319_top__DOT__reg_file0__DOT__rf[6U] = 0U;
    vlSelfRef.ysyx_23060319_top__DOT__reg_file0__DOT__rf[7U] = 0U;
    vlSelfRef.ysyx_23060319_top__DOT__reg_file0__DOT__rf[8U] = 0U;
    vlSelfRef.ysyx_23060319_top__DOT__reg_file0__DOT__rf[9U] = 0U;
    vlSelfRef.ysyx_23060319_top__DOT__reg_file0__DOT__rf[0xaU] = 0U;
    vlSelfRef.ysyx_23060319_top__DOT__reg_file0__DOT__rf[0xbU] = 0U;
    vlSelfRef.ysyx_23060319_top__DOT__reg_file0__DOT__rf[0xcU] = 0U;
    vlSelfRef.ysyx_23060319_top__DOT__reg_file0__DOT__rf[0xdU] = 0U;
    vlSelfRef.ysyx_23060319_top__DOT__reg_file0__DOT__rf[0xeU] = 0U;
    vlSelfRef.ysyx_23060319_top__DOT__reg_file0__DOT__rf[0xfU] = 0U;
    vlSelfRef.ysyx_23060319_top__DOT__reg_file0__DOT__rf[0x10U] = 0U;
    vlSelfRef.ysyx_23060319_top__DOT__reg_file0__DOT__rf[0x11U] = 0U;
    vlSelfRef.ysyx_23060319_top__DOT__reg_file0__DOT__rf[0x12U] = 0U;
    vlSelfRef.ysyx_23060319_top__DOT__reg_file0__DOT__rf[0x13U] = 0U;
    vlSelfRef.ysyx_23060319_top__DOT__reg_file0__DOT__rf[0x14U] = 0U;
    vlSelfRef.ysyx_23060319_top__DOT__reg_file0__DOT__rf[0x15U] = 0U;
    vlSelfRef.ysyx_23060319_top__DOT__reg_file0__DOT__rf[0x16U] = 0U;
    vlSelfRef.ysyx_23060319_top__DOT__reg_file0__DOT__rf[0x17U] = 0U;
    vlSelfRef.ysyx_23060319_top__DOT__reg_file0__DOT__rf[0x18U] = 0U;
    vlSelfRef.ysyx_23060319_top__DOT__reg_file0__DOT__rf[0x19U] = 0U;
    vlSelfRef.ysyx_23060319_top__DOT__reg_file0__DOT__rf[0x1aU] = 0U;
    vlSelfRef.ysyx_23060319_top__DOT__reg_file0__DOT__rf[0x1bU] = 0U;
    vlSelfRef.ysyx_23060319_top__DOT__reg_file0__DOT__rf[0x1cU] = 0U;
    vlSelfRef.ysyx_23060319_top__DOT__reg_file0__DOT__rf[0x1dU] = 0U;
    vlSelfRef.ysyx_23060319_top__DOT__reg_file0__DOT__rf[0x1eU] = 0U;
    vlSelfRef.ysyx_23060319_top__DOT__reg_file0__DOT__rf[0x1fU] = 0U;
    vlSelfRef.ysyx_23060319_top__DOT__reg_file0__DOT__unnamedblk1__DOT__i = 0x20U;
}

VL_ATTR_COLD void Vysyx_23060319_top___024root___eval_final(Vysyx_23060319_top___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vysyx_23060319_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vysyx_23060319_top___024root___eval_final\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vysyx_23060319_top___024root___dump_triggers__stl(Vysyx_23060319_top___024root* vlSelf);
#endif  // VL_DEBUG
VL_ATTR_COLD bool Vysyx_23060319_top___024root___eval_phase__stl(Vysyx_23060319_top___024root* vlSelf);

VL_ATTR_COLD void Vysyx_23060319_top___024root___eval_settle(Vysyx_23060319_top___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vysyx_23060319_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vysyx_23060319_top___024root___eval_settle\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    IData/*31:0*/ __VstlIterCount;
    CData/*0:0*/ __VstlContinue;
    // Body
    __VstlIterCount = 0U;
    vlSelfRef.__VstlFirstIteration = 1U;
    __VstlContinue = 1U;
    while (__VstlContinue) {
        if (VL_UNLIKELY((0x64U < __VstlIterCount))) {
#ifdef VL_DEBUG
            Vysyx_23060319_top___024root___dump_triggers__stl(vlSelf);
#endif
            VL_FATAL_MT("vsrc/ysyx_23060319_top.v", 1, "", "Settle region did not converge.");
        }
        __VstlIterCount = ((IData)(1U) + __VstlIterCount);
        __VstlContinue = 0U;
        if (Vysyx_23060319_top___024root___eval_phase__stl(vlSelf)) {
            __VstlContinue = 1U;
        }
        vlSelfRef.__VstlFirstIteration = 0U;
    }
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vysyx_23060319_top___024root___dump_triggers__stl(Vysyx_23060319_top___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vysyx_23060319_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vysyx_23060319_top___024root___dump_triggers__stl\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1U & (~ vlSelfRef.__VstlTriggered.any()))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if ((1ULL & vlSelfRef.__VstlTriggered.word(0U))) {
        VL_DBG_MSGF("         'stl' region trigger index 0 is active: Internal 'stl' trigger - first iteration\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD void Vysyx_23060319_top___024root___stl_sequent__TOP__0(Vysyx_23060319_top___024root* vlSelf);

VL_ATTR_COLD void Vysyx_23060319_top___024root___eval_stl(Vysyx_23060319_top___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vysyx_23060319_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vysyx_23060319_top___024root___eval_stl\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1ULL & vlSelfRef.__VstlTriggered.word(0U))) {
        Vysyx_23060319_top___024root___stl_sequent__TOP__0(vlSelf);
        Vysyx_23060319_top___024root____Vm_traceActivitySetAll(vlSelf);
    }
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

VL_ATTR_COLD void Vysyx_23060319_top___024root___stl_sequent__TOP__0(Vysyx_23060319_top___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vysyx_23060319_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vysyx_23060319_top___024root___stl_sequent__TOP__0\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.ysyx_23060319_top__DOT__PC_0__DOT__snpc 
        = ((IData)(4U) + vlSelfRef.ysyx_23060319_top__DOT__pc);
    vlSelfRef.ysyx_23060319_top__DOT__m0__DOT__i0__DOT__pair_list[1U] 
        = (QData)((IData)(vlSelfRef.ysyx_23060319_top__DOT__pc));
    vlSelfRef.ysyx_23060319_top__DOT__m2__DOT__i0__DOT__pair_list[1U] 
        = (0x200000000ULL | (QData)((IData)(((IData)(4U) 
                                             + vlSelfRef.ysyx_23060319_top__DOT__pc))));
    vlSelfRef.ysyx_23060319_top__DOT__m2__DOT__i0__DOT__pair_list[2U] 
        = (0x100000000ULL | (QData)((IData)(vlSelfRef.ysyx_23060319_top__DOT__MemOut)));
    vlSelfRef.ysyx_23060319_top__DOT__m2__DOT__i0__DOT__data_list[1U] 
        = ((IData)(4U) + vlSelfRef.ysyx_23060319_top__DOT__pc);
    vlSelfRef.ysyx_23060319_top__DOT__m2__DOT__i0__DOT__data_list[2U] 
        = vlSelfRef.ysyx_23060319_top__DOT__MemOut;
    vlSelfRef.ysyx_23060319_top__DOT__m0__DOT__i0__DOT__data_list[1U] 
        = vlSelfRef.ysyx_23060319_top__DOT__pc;
    Vysyx_23060319_top___024root____Vdpiimwrap_ysyx_23060319_top__DOT__mem_inst0__DOT__pc_read_TOP(vlSelfRef.ysyx_23060319_top__DOT__pc, vlSelfRef.__Vfunc_ysyx_23060319_top__DOT__mem_inst0__DOT__pc_read__0__Vfuncout);
    vlSelfRef.ysyx_23060319_top__DOT__inst = vlSelfRef.__Vfunc_ysyx_23060319_top__DOT__mem_inst0__DOT__pc_read__0__Vfuncout;
    if (VL_UNLIKELY((0U != ([&]() {
                        Vysyx_23060319_top___024root____Vdpiimwrap_ysyx_23060319_top__DOT__mem_inst0__DOT__ebreak_TOP(vlSelfRef.ysyx_23060319_top__DOT__inst, vlSelfRef.__Vfunc_ysyx_23060319_top__DOT__mem_inst0__DOT__ebreak__1__Vfuncout);
                    }(), vlSelfRef.__Vfunc_ysyx_23060319_top__DOT__mem_inst0__DOT__ebreak__1__Vfuncout)))) {
        VL_FINISH_MT("vsrc/ysyx_23060319_mem_inst.v", 27, "");
    }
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
    vlSelfRef.ysyx_23060319_top__DOT__m0__DOT__i0__DOT__data_list[0U] 
        = vlSelfRef.ysyx_23060319_top__DOT__reg_file0__DOT__rf
        [(0x1fU & (vlSelfRef.ysyx_23060319_top__DOT__inst 
                   >> 0xfU))];
    vlSelfRef.ysyx_23060319_top__DOT__m1__DOT__i0__DOT__data_list[1U] 
        = vlSelfRef.ysyx_23060319_top__DOT__reg_file0__DOT__rf
        [(0x1fU & (vlSelfRef.ysyx_23060319_top__DOT__inst 
                   >> 0x14U))];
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
    vlSelfRef.ysyx_23060319_top__DOT__m1__DOT__i0__DOT__hit 
        = ((IData)(vlSelfRef.ysyx_23060319_top__DOT__ALU_SrcB) 
           == vlSelfRef.ysyx_23060319_top__DOT__m1__DOT__i0__DOT__key_list
           [0U]);
    vlSelfRef.ysyx_23060319_top__DOT__m1__DOT__i0__DOT__hit 
        = ((IData)(vlSelfRef.ysyx_23060319_top__DOT__m1__DOT__i0__DOT__hit) 
           | ((IData)(vlSelfRef.ysyx_23060319_top__DOT__ALU_SrcB) 
              == vlSelfRef.ysyx_23060319_top__DOT__m1__DOT__i0__DOT__key_list
              [1U]));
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

VL_ATTR_COLD void Vysyx_23060319_top___024root___eval_triggers__stl(Vysyx_23060319_top___024root* vlSelf);

VL_ATTR_COLD bool Vysyx_23060319_top___024root___eval_phase__stl(Vysyx_23060319_top___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vysyx_23060319_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vysyx_23060319_top___024root___eval_phase__stl\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*0:0*/ __VstlExecute;
    // Body
    Vysyx_23060319_top___024root___eval_triggers__stl(vlSelf);
    __VstlExecute = vlSelfRef.__VstlTriggered.any();
    if (__VstlExecute) {
        Vysyx_23060319_top___024root___eval_stl(vlSelf);
    }
    return (__VstlExecute);
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vysyx_23060319_top___024root___dump_triggers__act(Vysyx_23060319_top___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vysyx_23060319_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vysyx_23060319_top___024root___dump_triggers__act\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1U & (~ vlSelfRef.__VactTriggered.any()))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if ((1ULL & vlSelfRef.__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 0 is active: @(posedge clk)\n");
    }
    if ((2ULL & vlSelfRef.__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 1 is active: @(posedge rst)\n");
    }
}
#endif  // VL_DEBUG

#ifdef VL_DEBUG
VL_ATTR_COLD void Vysyx_23060319_top___024root___dump_triggers__nba(Vysyx_23060319_top___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vysyx_23060319_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vysyx_23060319_top___024root___dump_triggers__nba\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1U & (~ vlSelfRef.__VnbaTriggered.any()))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if ((1ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 0 is active: @(posedge clk)\n");
    }
    if ((2ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 1 is active: @(posedge rst)\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD void Vysyx_23060319_top___024root____Vm_traceActivitySetAll(Vysyx_23060319_top___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vysyx_23060319_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vysyx_23060319_top___024root____Vm_traceActivitySetAll\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__Vm_traceActivity[0U] = 1U;
    vlSelfRef.__Vm_traceActivity[1U] = 1U;
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.__Vm_traceActivity[3U] = 1U;
}

VL_ATTR_COLD void Vysyx_23060319_top___024root___ctor_var_reset(Vysyx_23060319_top___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vysyx_23060319_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vysyx_23060319_top___024root___ctor_var_reset\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelf->clk = VL_RAND_RESET_I(1);
    vlSelf->rst = VL_RAND_RESET_I(1);
    vlSelf->ysyx_23060319_top__DOT__pc = VL_RAND_RESET_I(32);
    vlSelf->ysyx_23060319_top__DOT__do_JUMP = VL_RAND_RESET_I(1);
    vlSelf->ysyx_23060319_top__DOT__Reg2 = VL_RAND_RESET_I(32);
    vlSelf->ysyx_23060319_top__DOT__reg_din = VL_RAND_RESET_I(32);
    vlSelf->ysyx_23060319_top__DOT__inst = VL_RAND_RESET_I(32);
    vlSelf->ysyx_23060319_top__DOT__branch = VL_RAND_RESET_I(3);
    vlSelf->ysyx_23060319_top__DOT__RegWrite = VL_RAND_RESET_I(1);
    vlSelf->ysyx_23060319_top__DOT__MemRead = VL_RAND_RESET_I(1);
    vlSelf->ysyx_23060319_top__DOT__MemWrite = VL_RAND_RESET_I(1);
    vlSelf->ysyx_23060319_top__DOT__MemSize = VL_RAND_RESET_I(3);
    vlSelf->ysyx_23060319_top__DOT__mux3 = VL_RAND_RESET_I(2);
    vlSelf->ysyx_23060319_top__DOT__ALU_ctrl = VL_RAND_RESET_I(4);
    vlSelf->ysyx_23060319_top__DOT__ALU_SrcA = VL_RAND_RESET_I(1);
    vlSelf->ysyx_23060319_top__DOT__op1 = VL_RAND_RESET_I(32);
    vlSelf->ysyx_23060319_top__DOT__ALU_SrcB = VL_RAND_RESET_I(1);
    vlSelf->ysyx_23060319_top__DOT__op2 = VL_RAND_RESET_I(32);
    vlSelf->ysyx_23060319_top__DOT__ALU_out = VL_RAND_RESET_I(32);
    vlSelf->ysyx_23060319_top__DOT__imm = VL_RAND_RESET_I(32);
    vlSelf->ysyx_23060319_top__DOT__MemOut = VL_RAND_RESET_I(32);
    vlSelf->ysyx_23060319_top__DOT__PC_0__DOT__snpc = VL_RAND_RESET_I(32);
    vlSelf->ysyx_23060319_top__DOT__branch0__DOT__signed_REG1 = VL_RAND_RESET_I(32);
    vlSelf->ysyx_23060319_top__DOT__branch0__DOT__signed_REG2 = VL_RAND_RESET_I(32);
    vlSelf->ysyx_23060319_top__DOT__branch0__DOT____VdfgExtracted_h77b30994__0 = VL_RAND_RESET_I(1);
    vlSelf->ysyx_23060319_top__DOT__branch0__DOT____VdfgExtracted_h2b32fe2e__0 = VL_RAND_RESET_I(1);
    for (int __Vi0 = 0; __Vi0 < 32; ++__Vi0) {
        vlSelf->ysyx_23060319_top__DOT__reg_file0__DOT__rf[__Vi0] = VL_RAND_RESET_I(32);
    }
    vlSelf->ysyx_23060319_top__DOT__reg_file0__DOT__unnamedblk1__DOT__i = VL_RAND_RESET_I(32);
    vlSelf->ysyx_23060319_top__DOT__alu0__DOT____VdfgExtracted_h9e1e72ed__0 = VL_RAND_RESET_I(32);
    for (int __Vi0 = 0; __Vi0 < 2; ++__Vi0) {
        vlSelf->ysyx_23060319_top__DOT__m0__DOT__i0__DOT__pair_list[__Vi0] = VL_RAND_RESET_Q(33);
    }
    for (int __Vi0 = 0; __Vi0 < 2; ++__Vi0) {
        vlSelf->ysyx_23060319_top__DOT__m0__DOT__i0__DOT__key_list[__Vi0] = VL_RAND_RESET_I(1);
    }
    for (int __Vi0 = 0; __Vi0 < 2; ++__Vi0) {
        vlSelf->ysyx_23060319_top__DOT__m0__DOT__i0__DOT__data_list[__Vi0] = VL_RAND_RESET_I(32);
    }
    vlSelf->ysyx_23060319_top__DOT__m0__DOT__i0__DOT__lut_out = VL_RAND_RESET_I(32);
    vlSelf->ysyx_23060319_top__DOT__m0__DOT__i0__DOT__hit = VL_RAND_RESET_I(1);
    for (int __Vi0 = 0; __Vi0 < 2; ++__Vi0) {
        vlSelf->ysyx_23060319_top__DOT__m1__DOT__i0__DOT__pair_list[__Vi0] = VL_RAND_RESET_Q(33);
    }
    for (int __Vi0 = 0; __Vi0 < 2; ++__Vi0) {
        vlSelf->ysyx_23060319_top__DOT__m1__DOT__i0__DOT__key_list[__Vi0] = VL_RAND_RESET_I(1);
    }
    for (int __Vi0 = 0; __Vi0 < 2; ++__Vi0) {
        vlSelf->ysyx_23060319_top__DOT__m1__DOT__i0__DOT__data_list[__Vi0] = VL_RAND_RESET_I(32);
    }
    vlSelf->ysyx_23060319_top__DOT__m1__DOT__i0__DOT__lut_out = VL_RAND_RESET_I(32);
    vlSelf->ysyx_23060319_top__DOT__m1__DOT__i0__DOT__hit = VL_RAND_RESET_I(1);
    for (int __Vi0 = 0; __Vi0 < 256; ++__Vi0) {
        vlSelf->ysyx_23060319_top__DOT__data_memory0__DOT__memory[__Vi0] = VL_RAND_RESET_I(32);
    }
    vlSelf->ysyx_23060319_top__DOT__data_memory0__DOT__unnamedblk1__DOT__i = VL_RAND_RESET_I(32);
    for (int __Vi0 = 0; __Vi0 < 4; ++__Vi0) {
        vlSelf->ysyx_23060319_top__DOT__m2__DOT__i0__DOT__pair_list[__Vi0] = VL_RAND_RESET_Q(34);
    }
    for (int __Vi0 = 0; __Vi0 < 4; ++__Vi0) {
        vlSelf->ysyx_23060319_top__DOT__m2__DOT__i0__DOT__key_list[__Vi0] = VL_RAND_RESET_I(2);
    }
    for (int __Vi0 = 0; __Vi0 < 4; ++__Vi0) {
        vlSelf->ysyx_23060319_top__DOT__m2__DOT__i0__DOT__data_list[__Vi0] = VL_RAND_RESET_I(32);
    }
    vlSelf->ysyx_23060319_top__DOT__m2__DOT__i0__DOT__lut_out = VL_RAND_RESET_I(32);
    vlSelf->ysyx_23060319_top__DOT__m2__DOT__i0__DOT__hit = VL_RAND_RESET_I(1);
    vlSelf->__Vfunc_ysyx_23060319_top__DOT__mem_inst0__DOT__pc_read__0__Vfuncout = 0;
    vlSelf->__Vfunc_ysyx_23060319_top__DOT__mem_inst0__DOT__ebreak__1__Vfuncout = 0;
    vlSelf->__Vtableidx1 = 0;
    vlSelf->__VdlyVal__ysyx_23060319_top__DOT__data_memory0__DOT__memory__v0 = VL_RAND_RESET_I(8);
    vlSelf->__VdlyDim0__ysyx_23060319_top__DOT__data_memory0__DOT__memory__v0 = VL_RAND_RESET_I(8);
    vlSelf->__VdlySet__ysyx_23060319_top__DOT__data_memory0__DOT__memory__v0 = 0;
    vlSelf->__VdlyVal__ysyx_23060319_top__DOT__data_memory0__DOT__memory__v1 = VL_RAND_RESET_I(16);
    vlSelf->__VdlyDim0__ysyx_23060319_top__DOT__data_memory0__DOT__memory__v1 = VL_RAND_RESET_I(8);
    vlSelf->__VdlySet__ysyx_23060319_top__DOT__data_memory0__DOT__memory__v1 = 0;
    vlSelf->__VdlyVal__ysyx_23060319_top__DOT__data_memory0__DOT__memory__v2 = VL_RAND_RESET_I(32);
    vlSelf->__VdlyDim0__ysyx_23060319_top__DOT__data_memory0__DOT__memory__v2 = VL_RAND_RESET_I(8);
    vlSelf->__VdlySet__ysyx_23060319_top__DOT__data_memory0__DOT__memory__v2 = 0;
    vlSelf->__Vtrigprevexpr___TOP__clk__0 = VL_RAND_RESET_I(1);
    vlSelf->__Vtrigprevexpr___TOP__rst__0 = VL_RAND_RESET_I(1);
    for (int __Vi0 = 0; __Vi0 < 4; ++__Vi0) {
        vlSelf->__Vm_traceActivity[__Vi0] = 0;
    }
}
