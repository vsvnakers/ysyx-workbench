// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vysyx_23060319_top.h for the primary calling header

#include "Vysyx_23060319_top__pch.h"
#include "Vysyx_23060319_top__Syms.h"
#include "Vysyx_23060319_top___024root.h"

extern "C" int pc_read(int pc);

VL_INLINE_OPT void Vysyx_23060319_top___024root____Vdpiimwrap_ysyx_23060319_top__DOT__mem_inst0__DOT__pc_read_TOP(IData/*31:0*/ pc, IData/*31:0*/ &pc_read__Vfuncrtn) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vysyx_23060319_top___024root____Vdpiimwrap_ysyx_23060319_top__DOT__mem_inst0__DOT__pc_read_TOP\n"); );
    // Body
    int pc__Vcvt;
    for (size_t pc__Vidx = 0; pc__Vidx < 1; ++pc__Vidx) pc__Vcvt = pc;
    int pc_read__Vfuncrtn__Vcvt;
    pc_read__Vfuncrtn__Vcvt = pc_read(pc__Vcvt);
    pc_read__Vfuncrtn = pc_read__Vfuncrtn__Vcvt;
}

extern "C" int ebreak(int inst);

VL_INLINE_OPT void Vysyx_23060319_top___024root____Vdpiimwrap_ysyx_23060319_top__DOT__mem_inst0__DOT__ebreak_TOP(IData/*31:0*/ inst, IData/*31:0*/ &ebreak__Vfuncrtn) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vysyx_23060319_top___024root____Vdpiimwrap_ysyx_23060319_top__DOT__mem_inst0__DOT__ebreak_TOP\n"); );
    // Body
    int inst__Vcvt;
    for (size_t inst__Vidx = 0; inst__Vidx < 1; ++inst__Vidx) inst__Vcvt = inst;
    int ebreak__Vfuncrtn__Vcvt;
    ebreak__Vfuncrtn__Vcvt = ebreak(inst__Vcvt);
    ebreak__Vfuncrtn = ebreak__Vfuncrtn__Vcvt;
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vysyx_23060319_top___024root___dump_triggers__act(Vysyx_23060319_top___024root* vlSelf);
#endif  // VL_DEBUG

void Vysyx_23060319_top___024root___eval_triggers__act(Vysyx_23060319_top___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vysyx_23060319_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vysyx_23060319_top___024root___eval_triggers__act\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__VactTriggered.set(0U, ((IData)(vlSelfRef.clk) 
                                       & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__clk__0))));
    vlSelfRef.__VactTriggered.set(1U, ((IData)(vlSelfRef.rst) 
                                       & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__rst__0))));
    vlSelfRef.__Vtrigprevexpr___TOP__clk__0 = vlSelfRef.clk;
    vlSelfRef.__Vtrigprevexpr___TOP__rst__0 = vlSelfRef.rst;
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vysyx_23060319_top___024root___dump_triggers__act(vlSelf);
    }
#endif
}
