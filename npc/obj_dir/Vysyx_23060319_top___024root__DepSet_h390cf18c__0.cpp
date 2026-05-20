// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vysyx_23060319_top.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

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

extern "C" unsigned int pmem_read_dpi(unsigned int addr, int len);

VL_INLINE_OPT void Vysyx_23060319_top___024root____Vdpiimwrap_ysyx_23060319_top__DOT__data_memory0__DOT__pmem_read_dpi_TOP(IData/*31:0*/ addr, IData/*31:0*/ len, IData/*31:0*/ &pmem_read_dpi__Vfuncrtn) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vysyx_23060319_top___024root____Vdpiimwrap_ysyx_23060319_top__DOT__data_memory0__DOT__pmem_read_dpi_TOP\n"); );
    // Body
    unsigned int addr__Vcvt;
    for (size_t addr__Vidx = 0; addr__Vidx < 1; ++addr__Vidx) addr__Vcvt = addr;
    int len__Vcvt;
    for (size_t len__Vidx = 0; len__Vidx < 1; ++len__Vidx) len__Vcvt = len;
    unsigned int pmem_read_dpi__Vfuncrtn__Vcvt;
    pmem_read_dpi__Vfuncrtn__Vcvt = pmem_read_dpi(addr__Vcvt, len__Vcvt);
    pmem_read_dpi__Vfuncrtn = pmem_read_dpi__Vfuncrtn__Vcvt;
}

extern "C" void pmem_write_dpi(unsigned int addr, int len, unsigned int data);

VL_INLINE_OPT void Vysyx_23060319_top___024root____Vdpiimwrap_ysyx_23060319_top__DOT__data_memory0__DOT__pmem_write_dpi_TOP(IData/*31:0*/ addr, IData/*31:0*/ len, IData/*31:0*/ data) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vysyx_23060319_top___024root____Vdpiimwrap_ysyx_23060319_top__DOT__data_memory0__DOT__pmem_write_dpi_TOP\n"); );
    // Body
    unsigned int addr__Vcvt;
    for (size_t addr__Vidx = 0; addr__Vidx < 1; ++addr__Vidx) addr__Vcvt = addr;
    int len__Vcvt;
    for (size_t len__Vidx = 0; len__Vidx < 1; ++len__Vidx) len__Vcvt = len;
    unsigned int data__Vcvt;
    for (size_t data__Vidx = 0; data__Vidx < 1; ++data__Vidx) data__Vcvt = data;
    pmem_write_dpi(addr__Vcvt, len__Vcvt, data__Vcvt);
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vysyx_23060319_top___024root___dump_triggers__act(Vysyx_23060319_top___024root* vlSelf);
#endif  // VL_DEBUG

void Vysyx_23060319_top___024root___eval_triggers__act(Vysyx_23060319_top___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vysyx_23060319_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vysyx_23060319_top___024root___eval_triggers__act\n"); );
    // Body
    vlSelf->__VactTriggered.at(0U) = (((IData)(vlSelf->clk) 
                                       & (~ (IData)(vlSelf->__Vtrigrprev__TOP__clk))) 
                                      | ((IData)(vlSelf->rst) 
                                         & (~ (IData)(vlSelf->__Vtrigrprev__TOP__rst))));
    vlSelf->__VactTriggered.at(1U) = ((IData)(vlSelf->clk) 
                                      & (~ (IData)(vlSelf->__Vtrigrprev__TOP__clk)));
    vlSelf->__Vtrigrprev__TOP__clk = vlSelf->clk;
    vlSelf->__Vtrigrprev__TOP__rst = vlSelf->rst;
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vysyx_23060319_top___024root___dump_triggers__act(vlSelf);
    }
#endif
}
