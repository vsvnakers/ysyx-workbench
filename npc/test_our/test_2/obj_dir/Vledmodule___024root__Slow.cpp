// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vledmodule.h for the primary calling header

#include "verilated.h"

#include "Vledmodule__Syms.h"
#include "Vledmodule___024root.h"

void Vledmodule___024root___ctor_var_reset(Vledmodule___024root* vlSelf);

Vledmodule___024root::Vledmodule___024root(Vledmodule__Syms* symsp, const char* v__name)
    : VerilatedModule{v__name}
    , vlSymsp{symsp}
 {
    // Reset structure values
    Vledmodule___024root___ctor_var_reset(this);
}

void Vledmodule___024root::__Vconfigure(bool first) {
    if (false && first) {}  // Prevent unused
}

Vledmodule___024root::~Vledmodule___024root() {
}
