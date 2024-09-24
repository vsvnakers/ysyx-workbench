// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Tracing implementation internals
#include "verilated_vcd_c.h"
#include "Vledmodule__Syms.h"


VL_ATTR_COLD void Vledmodule___024root__trace_init_sub__TOP__0(Vledmodule___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    Vledmodule__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vledmodule___024root__trace_init_sub__TOP__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1,"led", false,-1);
    tracep->declBit(c+2,"clk", false,-1);
    tracep->declBit(c+3,"rst", false,-1);
    tracep->pushNamePrefix("ledmodule ");
    tracep->declBit(c+1,"led", false,-1);
    tracep->declBit(c+2,"clk", false,-1);
    tracep->declBit(c+3,"rst", false,-1);
    tracep->declBus(c+4,"counter", false,-1, 2,0);
    tracep->popNamePrefix(1);
}

VL_ATTR_COLD void Vledmodule___024root__trace_init_top(Vledmodule___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    Vledmodule__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vledmodule___024root__trace_init_top\n"); );
    // Body
    Vledmodule___024root__trace_init_sub__TOP__0(vlSelf, tracep);
}

VL_ATTR_COLD void Vledmodule___024root__trace_full_top_0(void* voidSelf, VerilatedVcd::Buffer* bufp);
void Vledmodule___024root__trace_chg_top_0(void* voidSelf, VerilatedVcd::Buffer* bufp);
void Vledmodule___024root__trace_cleanup(void* voidSelf, VerilatedVcd* /*unused*/);

VL_ATTR_COLD void Vledmodule___024root__trace_register(Vledmodule___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    Vledmodule__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vledmodule___024root__trace_register\n"); );
    // Body
    tracep->addFullCb(&Vledmodule___024root__trace_full_top_0, vlSelf);
    tracep->addChgCb(&Vledmodule___024root__trace_chg_top_0, vlSelf);
    tracep->addCleanupCb(&Vledmodule___024root__trace_cleanup, vlSelf);
}

VL_ATTR_COLD void Vledmodule___024root__trace_full_sub_0(Vledmodule___024root* vlSelf, VerilatedVcd::Buffer* bufp);

VL_ATTR_COLD void Vledmodule___024root__trace_full_top_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vledmodule___024root__trace_full_top_0\n"); );
    // Init
    Vledmodule___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vledmodule___024root*>(voidSelf);
    Vledmodule__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    // Body
    Vledmodule___024root__trace_full_sub_0((&vlSymsp->TOP), bufp);
}

VL_ATTR_COLD void Vledmodule___024root__trace_full_sub_0(Vledmodule___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    if (false && vlSelf) {}  // Prevent unused
    Vledmodule__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vledmodule___024root__trace_full_sub_0\n"); );
    // Init
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode);
    // Body
    bufp->fullBit(oldp+1,(vlSelf->led));
    bufp->fullBit(oldp+2,(vlSelf->clk));
    bufp->fullBit(oldp+3,(vlSelf->rst));
    bufp->fullCData(oldp+4,(vlSelf->ledmodule__DOT__counter),3);
}
