// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vledmodule.h for the primary calling header

#include "verilated.h"

#include "Vledmodule___024root.h"

VL_ATTR_COLD void Vledmodule___024root___eval_static__TOP(Vledmodule___024root* vlSelf);

VL_ATTR_COLD void Vledmodule___024root___eval_static(Vledmodule___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vledmodule__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vledmodule___024root___eval_static\n"); );
    // Body
    Vledmodule___024root___eval_static__TOP(vlSelf);
}

VL_ATTR_COLD void Vledmodule___024root___eval_static__TOP(Vledmodule___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vledmodule__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vledmodule___024root___eval_static__TOP\n"); );
    // Body
    vlSelf->ledmodule__DOT__counter = 0U;
}

VL_ATTR_COLD void Vledmodule___024root___eval_initial(Vledmodule___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vledmodule__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vledmodule___024root___eval_initial\n"); );
    // Body
    vlSelf->__Vtrigrprev__TOP__clk = vlSelf->clk;
}

VL_ATTR_COLD void Vledmodule___024root___eval_final(Vledmodule___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vledmodule__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vledmodule___024root___eval_final\n"); );
}

VL_ATTR_COLD void Vledmodule___024root___eval_settle(Vledmodule___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vledmodule__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vledmodule___024root___eval_settle\n"); );
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vledmodule___024root___dump_triggers__act(Vledmodule___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vledmodule__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vledmodule___024root___dump_triggers__act\n"); );
    // Body
    if ((1U & (~ (IData)(vlSelf->__VactTriggered.any())))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if (vlSelf->__VactTriggered.at(0U)) {
        VL_DBG_MSGF("         'act' region trigger index 0 is active: @(posedge clk)\n");
    }
}
#endif  // VL_DEBUG

#ifdef VL_DEBUG
VL_ATTR_COLD void Vledmodule___024root___dump_triggers__nba(Vledmodule___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vledmodule__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vledmodule___024root___dump_triggers__nba\n"); );
    // Body
    if ((1U & (~ (IData)(vlSelf->__VnbaTriggered.any())))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if (vlSelf->__VnbaTriggered.at(0U)) {
        VL_DBG_MSGF("         'nba' region trigger index 0 is active: @(posedge clk)\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD void Vledmodule___024root___ctor_var_reset(Vledmodule___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vledmodule__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vledmodule___024root___ctor_var_reset\n"); );
    // Body
    vlSelf->led = VL_RAND_RESET_I(1);
    vlSelf->clk = VL_RAND_RESET_I(1);
    vlSelf->rst = VL_RAND_RESET_I(1);
    vlSelf->ledmodule__DOT__counter = VL_RAND_RESET_I(3);
    vlSelf->__Vtrigrprev__TOP__clk = VL_RAND_RESET_I(1);
}
