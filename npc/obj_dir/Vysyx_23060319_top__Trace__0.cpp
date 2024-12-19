// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Tracing implementation internals
#include "verilated_vcd_c.h"
#include "Vysyx_23060319_top__Syms.h"


void Vysyx_23060319_top___024root__trace_chg_sub_0(Vysyx_23060319_top___024root* vlSelf, VerilatedVcd::Buffer* bufp);

void Vysyx_23060319_top___024root__trace_chg_top_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vysyx_23060319_top___024root__trace_chg_top_0\n"); );
    // Init
    Vysyx_23060319_top___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vysyx_23060319_top___024root*>(voidSelf);
    Vysyx_23060319_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    if (VL_UNLIKELY(!vlSymsp->__Vm_activity)) return;
    // Body
    Vysyx_23060319_top___024root__trace_chg_sub_0((&vlSymsp->TOP), bufp);
}

void Vysyx_23060319_top___024root__trace_chg_sub_0(Vysyx_23060319_top___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    if (false && vlSelf) {}  // Prevent unused
    Vysyx_23060319_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vysyx_23060319_top___024root__trace_chg_sub_0\n"); );
    // Init
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode + 1);
    VlWide<5>/*159:0*/ __Vtemp_h15ded49b__0;
    VlWide<3>/*95:0*/ __Vtemp_hbef1af6c__0;
    VlWide<3>/*95:0*/ __Vtemp_h0b053135__0;
    // Body
    if (VL_UNLIKELY(vlSelf->__Vm_traceActivity[0U])) {
        bufp->chgBit(oldp+0,(vlSelf->ysyx_23060319_top__DOT__m0__DOT__i0__DOT__key_list[0]));
        bufp->chgBit(oldp+1,(vlSelf->ysyx_23060319_top__DOT__m0__DOT__i0__DOT__key_list[1]));
        bufp->chgBit(oldp+2,(vlSelf->ysyx_23060319_top__DOT__m1__DOT__i0__DOT__key_list[0]));
        bufp->chgBit(oldp+3,(vlSelf->ysyx_23060319_top__DOT__m1__DOT__i0__DOT__key_list[1]));
        bufp->chgCData(oldp+4,(vlSelf->ysyx_23060319_top__DOT__m2__DOT__i0__DOT__key_list[0]),2);
        bufp->chgCData(oldp+5,(vlSelf->ysyx_23060319_top__DOT__m2__DOT__i0__DOT__key_list[1]),2);
        bufp->chgCData(oldp+6,(vlSelf->ysyx_23060319_top__DOT__m2__DOT__i0__DOT__key_list[2]),2);
        bufp->chgCData(oldp+7,(vlSelf->ysyx_23060319_top__DOT__m2__DOT__i0__DOT__key_list[3]),2);
        bufp->chgIData(oldp+8,(vlSelf->ysyx_23060319_top__DOT__reg_file0__DOT__unnamedblk1__DOT__i),32);
    }
    if (VL_UNLIKELY(vlSelf->__Vm_traceActivity[1U])) {
        bufp->chgIData(oldp+9,(vlSelf->ysyx_23060319_top__DOT__pc),32);
        bufp->chgIData(oldp+10,(((IData)(4U) + vlSelf->ysyx_23060319_top__DOT__pc)),32);
        bufp->chgIData(oldp+11,(vlSelf->ysyx_23060319_top__DOT__data_memory0__DOT__unnamedblk1__DOT__i),32);
    }
    if (VL_UNLIKELY(((vlSelf->__Vm_traceActivity[1U] 
                      | vlSelf->__Vm_traceActivity[2U]) 
                     | vlSelf->__Vm_traceActivity[4U]))) {
        __Vtemp_h15ded49b__0[0U] = 0U;
        __Vtemp_h15ded49b__0[1U] = (3U | (((IData)(4U) 
                                           + vlSelf->ysyx_23060319_top__DOT__pc) 
                                          << 2U));
        __Vtemp_h15ded49b__0[2U] = (8U | ((vlSelf->ysyx_23060319_top__DOT__MemOut 
                                           << 4U) | 
                                          (((IData)(4U) 
                                            + vlSelf->ysyx_23060319_top__DOT__pc) 
                                           >> 0x1eU)));
        __Vtemp_h15ded49b__0[3U] = (0x10U | ((vlSelf->ysyx_23060319_top__DOT__ALU_out 
                                              << 6U) 
                                             | (vlSelf->ysyx_23060319_top__DOT__MemOut 
                                                >> 0x1cU)));
        __Vtemp_h15ded49b__0[4U] = (vlSelf->ysyx_23060319_top__DOT__ALU_out 
                                    >> 0x1aU);
        bufp->chgWData(oldp+12,(__Vtemp_h15ded49b__0),136);
        bufp->chgQData(oldp+17,(vlSelf->ysyx_23060319_top__DOT__m2__DOT__i0__DOT__pair_list[0]),34);
        bufp->chgQData(oldp+19,(vlSelf->ysyx_23060319_top__DOT__m2__DOT__i0__DOT__pair_list[1]),34);
        bufp->chgQData(oldp+21,(vlSelf->ysyx_23060319_top__DOT__m2__DOT__i0__DOT__pair_list[2]),34);
        bufp->chgQData(oldp+23,(vlSelf->ysyx_23060319_top__DOT__m2__DOT__i0__DOT__pair_list[3]),34);
        bufp->chgIData(oldp+25,(vlSelf->ysyx_23060319_top__DOT__m2__DOT__i0__DOT__data_list[0]),32);
        bufp->chgIData(oldp+26,(vlSelf->ysyx_23060319_top__DOT__m2__DOT__i0__DOT__data_list[1]),32);
        bufp->chgIData(oldp+27,(vlSelf->ysyx_23060319_top__DOT__m2__DOT__i0__DOT__data_list[2]),32);
        bufp->chgIData(oldp+28,(vlSelf->ysyx_23060319_top__DOT__m2__DOT__i0__DOT__data_list[3]),32);
    }
    if (VL_UNLIKELY((vlSelf->__Vm_traceActivity[1U] 
                     | vlSelf->__Vm_traceActivity[4U]))) {
        __Vtemp_hbef1af6c__0[0U] = (IData)((0x100000000ULL 
                                            | (QData)((IData)(vlSelf->ysyx_23060319_top__DOT__Reg1))));
        __Vtemp_hbef1af6c__0[1U] = ((vlSelf->ysyx_23060319_top__DOT__pc 
                                     << 1U) | (IData)(
                                                      ((0x100000000ULL 
                                                        | (QData)((IData)(vlSelf->ysyx_23060319_top__DOT__Reg1))) 
                                                       >> 0x20U)));
        __Vtemp_hbef1af6c__0[2U] = (vlSelf->ysyx_23060319_top__DOT__pc 
                                    >> 0x1fU);
        bufp->chgWData(oldp+29,(__Vtemp_hbef1af6c__0),66);
        bufp->chgQData(oldp+32,(vlSelf->ysyx_23060319_top__DOT__m0__DOT__i0__DOT__pair_list[0]),33);
        bufp->chgQData(oldp+34,(vlSelf->ysyx_23060319_top__DOT__m0__DOT__i0__DOT__pair_list[1]),33);
        bufp->chgIData(oldp+36,(vlSelf->ysyx_23060319_top__DOT__m0__DOT__i0__DOT__data_list[0]),32);
        bufp->chgIData(oldp+37,(vlSelf->ysyx_23060319_top__DOT__m0__DOT__i0__DOT__data_list[1]),32);
    }
    if (VL_UNLIKELY(vlSelf->__Vm_traceActivity[2U])) {
        bufp->chgIData(oldp+38,(vlSelf->ysyx_23060319_top__DOT__MemOut),32);
        bufp->chgIData(oldp+39,(vlSelf->ysyx_23060319_top__DOT__reg_file0__DOT__rf[0]),32);
        bufp->chgIData(oldp+40,(vlSelf->ysyx_23060319_top__DOT__reg_file0__DOT__rf[1]),32);
        bufp->chgIData(oldp+41,(vlSelf->ysyx_23060319_top__DOT__reg_file0__DOT__rf[2]),32);
        bufp->chgIData(oldp+42,(vlSelf->ysyx_23060319_top__DOT__reg_file0__DOT__rf[3]),32);
        bufp->chgIData(oldp+43,(vlSelf->ysyx_23060319_top__DOT__reg_file0__DOT__rf[4]),32);
        bufp->chgIData(oldp+44,(vlSelf->ysyx_23060319_top__DOT__reg_file0__DOT__rf[5]),32);
        bufp->chgIData(oldp+45,(vlSelf->ysyx_23060319_top__DOT__reg_file0__DOT__rf[6]),32);
        bufp->chgIData(oldp+46,(vlSelf->ysyx_23060319_top__DOT__reg_file0__DOT__rf[7]),32);
        bufp->chgIData(oldp+47,(vlSelf->ysyx_23060319_top__DOT__reg_file0__DOT__rf[8]),32);
        bufp->chgIData(oldp+48,(vlSelf->ysyx_23060319_top__DOT__reg_file0__DOT__rf[9]),32);
        bufp->chgIData(oldp+49,(vlSelf->ysyx_23060319_top__DOT__reg_file0__DOT__rf[10]),32);
        bufp->chgIData(oldp+50,(vlSelf->ysyx_23060319_top__DOT__reg_file0__DOT__rf[11]),32);
        bufp->chgIData(oldp+51,(vlSelf->ysyx_23060319_top__DOT__reg_file0__DOT__rf[12]),32);
        bufp->chgIData(oldp+52,(vlSelf->ysyx_23060319_top__DOT__reg_file0__DOT__rf[13]),32);
        bufp->chgIData(oldp+53,(vlSelf->ysyx_23060319_top__DOT__reg_file0__DOT__rf[14]),32);
        bufp->chgIData(oldp+54,(vlSelf->ysyx_23060319_top__DOT__reg_file0__DOT__rf[15]),32);
        bufp->chgIData(oldp+55,(vlSelf->ysyx_23060319_top__DOT__reg_file0__DOT__rf[16]),32);
        bufp->chgIData(oldp+56,(vlSelf->ysyx_23060319_top__DOT__reg_file0__DOT__rf[17]),32);
        bufp->chgIData(oldp+57,(vlSelf->ysyx_23060319_top__DOT__reg_file0__DOT__rf[18]),32);
        bufp->chgIData(oldp+58,(vlSelf->ysyx_23060319_top__DOT__reg_file0__DOT__rf[19]),32);
        bufp->chgIData(oldp+59,(vlSelf->ysyx_23060319_top__DOT__reg_file0__DOT__rf[20]),32);
        bufp->chgIData(oldp+60,(vlSelf->ysyx_23060319_top__DOT__reg_file0__DOT__rf[21]),32);
        bufp->chgIData(oldp+61,(vlSelf->ysyx_23060319_top__DOT__reg_file0__DOT__rf[22]),32);
        bufp->chgIData(oldp+62,(vlSelf->ysyx_23060319_top__DOT__reg_file0__DOT__rf[23]),32);
        bufp->chgIData(oldp+63,(vlSelf->ysyx_23060319_top__DOT__reg_file0__DOT__rf[24]),32);
        bufp->chgIData(oldp+64,(vlSelf->ysyx_23060319_top__DOT__reg_file0__DOT__rf[25]),32);
        bufp->chgIData(oldp+65,(vlSelf->ysyx_23060319_top__DOT__reg_file0__DOT__rf[26]),32);
        bufp->chgIData(oldp+66,(vlSelf->ysyx_23060319_top__DOT__reg_file0__DOT__rf[27]),32);
        bufp->chgIData(oldp+67,(vlSelf->ysyx_23060319_top__DOT__reg_file0__DOT__rf[28]),32);
        bufp->chgIData(oldp+68,(vlSelf->ysyx_23060319_top__DOT__reg_file0__DOT__rf[29]),32);
        bufp->chgIData(oldp+69,(vlSelf->ysyx_23060319_top__DOT__reg_file0__DOT__rf[30]),32);
        bufp->chgIData(oldp+70,(vlSelf->ysyx_23060319_top__DOT__reg_file0__DOT__rf[31]),32);
    }
    if (VL_UNLIKELY(vlSelf->__Vm_traceActivity[3U])) {
        bufp->chgBit(oldp+71,(vlSelf->ysyx_23060319_top__DOT__do_JUMP));
        bufp->chgIData(oldp+72,(vlSelf->ysyx_23060319_top__DOT__inst),32);
        bufp->chgCData(oldp+73,(vlSelf->ysyx_23060319_top__DOT__branch),3);
        bufp->chgBit(oldp+74,(vlSelf->ysyx_23060319_top__DOT__RegWrite));
        bufp->chgBit(oldp+75,(vlSelf->ysyx_23060319_top__DOT__MemRead));
        bufp->chgBit(oldp+76,(vlSelf->ysyx_23060319_top__DOT__MemWrite));
        bufp->chgCData(oldp+77,(vlSelf->ysyx_23060319_top__DOT__MemSize),3);
        bufp->chgCData(oldp+78,(vlSelf->ysyx_23060319_top__DOT__mux3),2);
        bufp->chgCData(oldp+79,(vlSelf->ysyx_23060319_top__DOT__ALU_ctrl),4);
        bufp->chgBit(oldp+80,(vlSelf->ysyx_23060319_top__DOT__ALU_SrcA));
        bufp->chgBit(oldp+81,(vlSelf->ysyx_23060319_top__DOT__ALU_SrcB));
        bufp->chgIData(oldp+82,(vlSelf->ysyx_23060319_top__DOT__imm),32);
        bufp->chgCData(oldp+83,((0x7fU & vlSelf->ysyx_23060319_top__DOT__inst)),7);
        bufp->chgCData(oldp+84,((vlSelf->ysyx_23060319_top__DOT__inst 
                                 >> 0x19U)),7);
        bufp->chgCData(oldp+85,((7U & (vlSelf->ysyx_23060319_top__DOT__inst 
                                       >> 0xcU))),3);
        bufp->chgBit(oldp+86,(vlSelf->ysyx_23060319_top__DOT__m0__DOT__i0__DOT__hit));
        bufp->chgBit(oldp+87,(vlSelf->ysyx_23060319_top__DOT__m1__DOT__i0__DOT__hit));
        bufp->chgBit(oldp+88,(vlSelf->ysyx_23060319_top__DOT__m2__DOT__i0__DOT__hit));
        bufp->chgCData(oldp+89,((0x1fU & (vlSelf->ysyx_23060319_top__DOT__inst 
                                          >> 7U))),5);
        bufp->chgCData(oldp+90,((0x1fU & (vlSelf->ysyx_23060319_top__DOT__inst 
                                          >> 0xfU))),5);
        bufp->chgCData(oldp+91,((0x1fU & (vlSelf->ysyx_23060319_top__DOT__inst 
                                          >> 0x14U))),5);
    }
    if (VL_UNLIKELY((vlSelf->__Vm_traceActivity[3U] 
                     | vlSelf->__Vm_traceActivity[4U]))) {
        bufp->chgBit(oldp+92,((1U & (((4U & (IData)(vlSelf->ysyx_23060319_top__DOT__branch))
                                       ? ((2U & (IData)(vlSelf->ysyx_23060319_top__DOT__branch))
                                           ? ((1U & (IData)(vlSelf->ysyx_23060319_top__DOT__branch))
                                               ? ((vlSelf->ysyx_23060319_top__DOT__Reg1 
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
                                               : ((vlSelf->ysyx_23060319_top__DOT__Reg1 
                                                   >> 0x1fU)
                                                   ? 
                                                  ((vlSelf->ysyx_23060319_top__DOT__Reg2 
                                                    >> 0x1fU) 
                                                   & (IData)(vlSelf->ysyx_23060319_top__DOT__branch0__DOT____VdfgExtracted_h2387256d__0))
                                                   : 
                                                  ((vlSelf->ysyx_23060319_top__DOT__Reg2 
                                                    >> 0x1fU) 
                                                   | (IData)(vlSelf->ysyx_23060319_top__DOT__branch0__DOT____VdfgExtracted_h2387256d__0))))
                                           : ((1U & (IData)(vlSelf->ysyx_23060319_top__DOT__branch))
                                               ? (IData)(vlSelf->ysyx_23060319_top__DOT__branch0__DOT____VdfgExtracted_h27b9220a__0)
                                               : (IData)(vlSelf->ysyx_23060319_top__DOT__branch0__DOT____VdfgExtracted_h2387256d__0)))
                                       : ((~ ((IData)(vlSelf->ysyx_23060319_top__DOT__branch) 
                                              >> 1U)) 
                                          & ((1U & (IData)(vlSelf->ysyx_23060319_top__DOT__branch))
                                              ? (vlSelf->ysyx_23060319_top__DOT__Reg1 
                                                 != vlSelf->ysyx_23060319_top__DOT__Reg2)
                                              : (vlSelf->ysyx_23060319_top__DOT__Reg1 
                                                 == vlSelf->ysyx_23060319_top__DOT__Reg2)))) 
                                     | (IData)(vlSelf->ysyx_23060319_top__DOT__do_JUMP)))));
        bufp->chgBit(oldp+93,((1U & ((4U & (IData)(vlSelf->ysyx_23060319_top__DOT__branch))
                                      ? ((2U & (IData)(vlSelf->ysyx_23060319_top__DOT__branch))
                                          ? ((1U & (IData)(vlSelf->ysyx_23060319_top__DOT__branch))
                                              ? ((vlSelf->ysyx_23060319_top__DOT__Reg1 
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
                                              : ((vlSelf->ysyx_23060319_top__DOT__Reg1 
                                                  >> 0x1fU)
                                                  ? 
                                                 ((vlSelf->ysyx_23060319_top__DOT__Reg2 
                                                   >> 0x1fU) 
                                                  & (IData)(vlSelf->ysyx_23060319_top__DOT__branch0__DOT____VdfgExtracted_h2387256d__0))
                                                  : 
                                                 ((vlSelf->ysyx_23060319_top__DOT__Reg2 
                                                   >> 0x1fU) 
                                                  | (IData)(vlSelf->ysyx_23060319_top__DOT__branch0__DOT____VdfgExtracted_h2387256d__0))))
                                          : ((1U & (IData)(vlSelf->ysyx_23060319_top__DOT__branch))
                                              ? (IData)(vlSelf->ysyx_23060319_top__DOT__branch0__DOT____VdfgExtracted_h27b9220a__0)
                                              : (IData)(vlSelf->ysyx_23060319_top__DOT__branch0__DOT____VdfgExtracted_h2387256d__0)))
                                      : ((~ ((IData)(vlSelf->ysyx_23060319_top__DOT__branch) 
                                             >> 1U)) 
                                         & ((1U & (IData)(vlSelf->ysyx_23060319_top__DOT__branch))
                                             ? (vlSelf->ysyx_23060319_top__DOT__Reg1 
                                                != vlSelf->ysyx_23060319_top__DOT__Reg2)
                                             : (vlSelf->ysyx_23060319_top__DOT__Reg1 
                                                == vlSelf->ysyx_23060319_top__DOT__Reg2)))))));
        __Vtemp_h0b053135__0[0U] = (IData)((0x100000000ULL 
                                            | (QData)((IData)(vlSelf->ysyx_23060319_top__DOT__imm))));
        __Vtemp_h0b053135__0[1U] = ((vlSelf->ysyx_23060319_top__DOT__Reg2 
                                     << 1U) | (IData)(
                                                      ((0x100000000ULL 
                                                        | (QData)((IData)(vlSelf->ysyx_23060319_top__DOT__imm))) 
                                                       >> 0x20U)));
        __Vtemp_h0b053135__0[2U] = (vlSelf->ysyx_23060319_top__DOT__Reg2 
                                    >> 0x1fU);
        bufp->chgWData(oldp+94,(__Vtemp_h0b053135__0),66);
        bufp->chgQData(oldp+97,(vlSelf->ysyx_23060319_top__DOT__m1__DOT__i0__DOT__pair_list[0]),33);
        bufp->chgQData(oldp+99,(vlSelf->ysyx_23060319_top__DOT__m1__DOT__i0__DOT__pair_list[1]),33);
        bufp->chgIData(oldp+101,(vlSelf->ysyx_23060319_top__DOT__m1__DOT__i0__DOT__data_list[0]),32);
        bufp->chgIData(oldp+102,(vlSelf->ysyx_23060319_top__DOT__m1__DOT__i0__DOT__data_list[1]),32);
    }
    if (VL_UNLIKELY(vlSelf->__Vm_traceActivity[4U])) {
        bufp->chgIData(oldp+103,(vlSelf->ysyx_23060319_top__DOT__Reg1),32);
        bufp->chgIData(oldp+104,(vlSelf->ysyx_23060319_top__DOT__Reg2),32);
        bufp->chgIData(oldp+105,(vlSelf->ysyx_23060319_top__DOT__reg_din),32);
        bufp->chgIData(oldp+106,(vlSelf->ysyx_23060319_top__DOT__op1),32);
        bufp->chgIData(oldp+107,(vlSelf->ysyx_23060319_top__DOT__op2),32);
        bufp->chgIData(oldp+108,(vlSelf->ysyx_23060319_top__DOT__ALU_out),32);
        bufp->chgIData(oldp+109,(vlSelf->ysyx_23060319_top__DOT__m0__DOT__i0__DOT__lut_out),32);
        bufp->chgIData(oldp+110,(vlSelf->ysyx_23060319_top__DOT__m1__DOT__i0__DOT__lut_out),32);
        bufp->chgIData(oldp+111,(vlSelf->ysyx_23060319_top__DOT__m2__DOT__i0__DOT__lut_out),32);
    }
    bufp->chgBit(oldp+112,(vlSelf->clk));
    bufp->chgBit(oldp+113,(vlSelf->rst));
}

void Vysyx_23060319_top___024root__trace_cleanup(void* voidSelf, VerilatedVcd* /*unused*/) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vysyx_23060319_top___024root__trace_cleanup\n"); );
    // Init
    Vysyx_23060319_top___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vysyx_23060319_top___024root*>(voidSelf);
    Vysyx_23060319_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    // Body
    vlSymsp->__Vm_activity = false;
    vlSymsp->TOP.__Vm_traceActivity[0U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[1U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[2U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[3U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[4U] = 0U;
}
