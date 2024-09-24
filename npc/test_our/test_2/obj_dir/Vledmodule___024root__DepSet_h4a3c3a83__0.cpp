// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vledmodule.h for the primary calling header

#include "verilated.h"

#include "Vledmodule___024root.h"

void Vledmodule___024root___eval_act(Vledmodule___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vledmodule__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vledmodule___024root___eval_act\n"); );
}

VL_INLINE_OPT void Vledmodule___024root___nba_sequent__TOP__0(Vledmodule___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vledmodule__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vledmodule___024root___nba_sequent__TOP__0\n"); );
    // Init
    CData/*2:0*/ __Vdly__ledmodule__DOT__counter;
    __Vdly__ledmodule__DOT__counter = 0;
    // Body
    __Vdly__ledmodule__DOT__counter = vlSelf->ledmodule__DOT__counter;
    __Vdly__ledmodule__DOT__counter = (7U & ((IData)(1U) 
                                             + (IData)(vlSelf->ledmodule__DOT__counter)));
    vlSelf->led = (2U <= (IData)(vlSelf->ledmodule__DOT__counter));
    if (vlSelf->rst) {
        __Vdly__ledmodule__DOT__counter = 0U;
        vlSelf->led = 0U;
    }
    vlSelf->ledmodule__DOT__counter = __Vdly__ledmodule__DOT__counter;
}

void Vledmodule___024root___eval_nba(Vledmodule___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vledmodule__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vledmodule___024root___eval_nba\n"); );
    // Body
    if (vlSelf->__VnbaTriggered.at(0U)) {
        Vledmodule___024root___nba_sequent__TOP__0(vlSelf);
    }
}

void Vledmodule___024root___eval_triggers__act(Vledmodule___024root* vlSelf);
#ifdef VL_DEBUG
VL_ATTR_COLD void Vledmodule___024root___dump_triggers__act(Vledmodule___024root* vlSelf);
#endif  // VL_DEBUG
#ifdef VL_DEBUG
VL_ATTR_COLD void Vledmodule___024root___dump_triggers__nba(Vledmodule___024root* vlSelf);
#endif  // VL_DEBUG

void Vledmodule___024root___eval(Vledmodule___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vledmodule__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vledmodule___024root___eval\n"); );
    // Init
    VlTriggerVec<1> __VpreTriggered;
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
            Vledmodule___024root___eval_triggers__act(vlSelf);
            if (vlSelf->__VactTriggered.any()) {
                vlSelf->__VactContinue = 1U;
                if (VL_UNLIKELY((0x64U < vlSelf->__VactIterCount))) {
#ifdef VL_DEBUG
                    Vledmodule___024root___dump_triggers__act(vlSelf);
#endif
                    VL_FATAL_MT("vsrc/ledmodule.v", 1, "", "Active region did not converge.");
                }
                vlSelf->__VactIterCount = ((IData)(1U) 
                                           + vlSelf->__VactIterCount);
                __VpreTriggered.andNot(vlSelf->__VactTriggered, vlSelf->__VnbaTriggered);
                vlSelf->__VnbaTriggered.set(vlSelf->__VactTriggered);
                Vledmodule___024root___eval_act(vlSelf);
            }
        }
        if (vlSelf->__VnbaTriggered.any()) {
            __VnbaContinue = 1U;
            if (VL_UNLIKELY((0x64U < __VnbaIterCount))) {
#ifdef VL_DEBUG
                Vledmodule___024root___dump_triggers__nba(vlSelf);
#endif
                VL_FATAL_MT("vsrc/ledmodule.v", 1, "", "NBA region did not converge.");
            }
            __VnbaIterCount = ((IData)(1U) + __VnbaIterCount);
            Vledmodule___024root___eval_nba(vlSelf);
        }
    }
}

#ifdef VL_DEBUG
void Vledmodule___024root___eval_debug_assertions(Vledmodule___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vledmodule__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vledmodule___024root___eval_debug_assertions\n"); );
    // Body
    if (VL_UNLIKELY((vlSelf->clk & 0xfeU))) {
        Verilated::overWidthError("clk");}
    if (VL_UNLIKELY((vlSelf->rst & 0xfeU))) {
        Verilated::overWidthError("rst");}
}
#endif  // VL_DEBUG
