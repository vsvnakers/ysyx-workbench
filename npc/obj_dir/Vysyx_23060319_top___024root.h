// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vysyx_23060319_top.h for the primary calling header

#ifndef VERILATED_VYSYX_23060319_TOP___024ROOT_H_
#define VERILATED_VYSYX_23060319_TOP___024ROOT_H_  // guard

#include "verilated.h"

class Vysyx_23060319_top__Syms;

class Vysyx_23060319_top___024root final : public VerilatedModule {
  public:

    // DESIGN SPECIFIC STATE
    // Anonymous structures to workaround compiler member-count bugs
    struct {
        VL_IN8(clk,0,0);
        VL_IN8(rst,0,0);
        CData/*0:0*/ ysyx_23060319_top__DOT__do_JUMP;
        CData/*2:0*/ ysyx_23060319_top__DOT__branch;
        CData/*0:0*/ ysyx_23060319_top__DOT__RegWrite;
        CData/*0:0*/ ysyx_23060319_top__DOT__MemRead;
        CData/*0:0*/ ysyx_23060319_top__DOT__MemWrite;
        CData/*2:0*/ ysyx_23060319_top__DOT__MemSize;
        CData/*1:0*/ ysyx_23060319_top__DOT__mux3;
        CData/*3:0*/ ysyx_23060319_top__DOT__ALU_ctrl;
        CData/*0:0*/ ysyx_23060319_top__DOT__ALU_SrcA;
        CData/*0:0*/ ysyx_23060319_top__DOT__ALU_SrcB;
        CData/*0:0*/ ysyx_23060319_top__DOT__branch0__DOT____VdfgExtracted_h2387256d__0;
        CData/*0:0*/ ysyx_23060319_top__DOT__branch0__DOT____VdfgExtracted_h27b9220a__0;
        CData/*0:0*/ ysyx_23060319_top__DOT__m0__DOT__i0__DOT__hit;
        CData/*0:0*/ ysyx_23060319_top__DOT__m1__DOT__i0__DOT__hit;
        CData/*0:0*/ ysyx_23060319_top__DOT__m2__DOT__i0__DOT__hit;
        CData/*7:0*/ __Vdlyvdim0__ysyx_23060319_top__DOT__data_memory0__DOT__memory__v0;
        CData/*4:0*/ __Vdlyvlsb__ysyx_23060319_top__DOT__data_memory0__DOT__memory__v0;
        CData/*7:0*/ __Vdlyvval__ysyx_23060319_top__DOT__data_memory0__DOT__memory__v0;
        CData/*0:0*/ __Vdlyvset__ysyx_23060319_top__DOT__data_memory0__DOT__memory__v0;
        CData/*7:0*/ __Vdlyvdim0__ysyx_23060319_top__DOT__data_memory0__DOT__memory__v1;
        CData/*4:0*/ __Vdlyvlsb__ysyx_23060319_top__DOT__data_memory0__DOT__memory__v1;
        CData/*0:0*/ __Vdlyvset__ysyx_23060319_top__DOT__data_memory0__DOT__memory__v1;
        CData/*7:0*/ __Vdlyvdim0__ysyx_23060319_top__DOT__data_memory0__DOT__memory__v2;
        CData/*0:0*/ __Vdlyvset__ysyx_23060319_top__DOT__data_memory0__DOT__memory__v2;
        CData/*0:0*/ __Vtrigrprev__TOP__clk;
        CData/*0:0*/ __Vtrigrprev__TOP__rst;
        CData/*0:0*/ __VactContinue;
        SData/*9:0*/ __Vtableidx1;
        SData/*15:0*/ __Vdlyvval__ysyx_23060319_top__DOT__data_memory0__DOT__memory__v1;
        IData/*31:0*/ ysyx_23060319_top__DOT__pc;
        IData/*31:0*/ ysyx_23060319_top__DOT__snpc;
        IData/*31:0*/ ysyx_23060319_top__DOT__Reg1;
        IData/*31:0*/ ysyx_23060319_top__DOT__Reg2;
        IData/*31:0*/ ysyx_23060319_top__DOT__reg_din;
        IData/*31:0*/ ysyx_23060319_top__DOT__inst;
        IData/*31:0*/ ysyx_23060319_top__DOT__op1;
        IData/*31:0*/ ysyx_23060319_top__DOT__op2;
        IData/*31:0*/ ysyx_23060319_top__DOT__ALU_out;
        IData/*31:0*/ ysyx_23060319_top__DOT__imm;
        IData/*31:0*/ ysyx_23060319_top__DOT__MemOut;
        IData/*31:0*/ ysyx_23060319_top__DOT__reg_file0__DOT__unnamedblk1__DOT__i;
        IData/*31:0*/ ysyx_23060319_top__DOT__alu0__DOT____VdfgExtracted_h3a4640af__0;
        IData/*31:0*/ ysyx_23060319_top__DOT__m0__DOT__i0__DOT__lut_out;
        IData/*31:0*/ ysyx_23060319_top__DOT__m1__DOT__i0__DOT__lut_out;
        IData/*31:0*/ ysyx_23060319_top__DOT__data_memory0__DOT__unnamedblk1__DOT__i;
        IData/*31:0*/ ysyx_23060319_top__DOT__m2__DOT__i0__DOT__lut_out;
        IData/*31:0*/ __Vfunc_ysyx_23060319_top__DOT__mem_inst0__DOT__pc_read__0__Vfuncout;
        IData/*31:0*/ __Vfunc_ysyx_23060319_top__DOT__mem_inst0__DOT__ebreak__1__Vfuncout;
        IData/*31:0*/ __Vdlyvval__ysyx_23060319_top__DOT__data_memory0__DOT__memory__v2;
        IData/*31:0*/ __VstlIterCount;
        IData/*31:0*/ __VactIterCount;
        VlUnpacked<IData/*31:0*/, 32> ysyx_23060319_top__DOT__reg_file0__DOT__rf;
        VlUnpacked<QData/*32:0*/, 2> ysyx_23060319_top__DOT__m0__DOT__i0__DOT__pair_list;
        VlUnpacked<CData/*0:0*/, 2> ysyx_23060319_top__DOT__m0__DOT__i0__DOT__key_list;
        VlUnpacked<IData/*31:0*/, 2> ysyx_23060319_top__DOT__m0__DOT__i0__DOT__data_list;
        VlUnpacked<QData/*32:0*/, 2> ysyx_23060319_top__DOT__m1__DOT__i0__DOT__pair_list;
        VlUnpacked<CData/*0:0*/, 2> ysyx_23060319_top__DOT__m1__DOT__i0__DOT__key_list;
        VlUnpacked<IData/*31:0*/, 2> ysyx_23060319_top__DOT__m1__DOT__i0__DOT__data_list;
        VlUnpacked<IData/*31:0*/, 256> ysyx_23060319_top__DOT__data_memory0__DOT__memory;
        VlUnpacked<QData/*33:0*/, 4> ysyx_23060319_top__DOT__m2__DOT__i0__DOT__pair_list;
        VlUnpacked<CData/*1:0*/, 4> ysyx_23060319_top__DOT__m2__DOT__i0__DOT__key_list;
        VlUnpacked<IData/*31:0*/, 4> ysyx_23060319_top__DOT__m2__DOT__i0__DOT__data_list;
    };
    struct {
        VlUnpacked<CData/*0:0*/, 5> __Vm_traceActivity;
    };
    VlTriggerVec<1> __VstlTriggered;
    VlTriggerVec<2> __VactTriggered;
    VlTriggerVec<2> __VnbaTriggered;

    // INTERNAL VARIABLES
    Vysyx_23060319_top__Syms* const vlSymsp;

    // CONSTRUCTORS
    Vysyx_23060319_top___024root(Vysyx_23060319_top__Syms* symsp, const char* v__name);
    ~Vysyx_23060319_top___024root();
    VL_UNCOPYABLE(Vysyx_23060319_top___024root);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
} VL_ATTR_ALIGNED(VL_CACHE_LINE_BYTES);


#endif  // guard
