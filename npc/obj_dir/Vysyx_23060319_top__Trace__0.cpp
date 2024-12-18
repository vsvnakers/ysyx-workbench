// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Tracing implementation internals
#include "verilated_vcd_c.h"
#include "Vysyx_23060319_top__Syms.h"


void Vysyx_23060319_top___024root__trace_chg_0_sub_0(Vysyx_23060319_top___024root* vlSelf, VerilatedVcd::Buffer* bufp);

void Vysyx_23060319_top___024root__trace_chg_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vysyx_23060319_top___024root__trace_chg_0\n"); );
    // Init
    Vysyx_23060319_top___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vysyx_23060319_top___024root*>(voidSelf);
    Vysyx_23060319_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    if (VL_UNLIKELY(!vlSymsp->__Vm_activity)) return;
    // Body
    Vysyx_23060319_top___024root__trace_chg_0_sub_0((&vlSymsp->TOP), bufp);
}

void Vysyx_23060319_top___024root__trace_chg_0_sub_0(Vysyx_23060319_top___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    (void)vlSelf;  // Prevent unused variable warning
    Vysyx_23060319_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vysyx_23060319_top___024root__trace_chg_0_sub_0\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode + 1);
    VlWide<3>/*95:0*/ __Vtemp_2;
    VlWide<5>/*159:0*/ __Vtemp_7;
    VlWide<3>/*95:0*/ __Vtemp_9;
    // Body
    if (VL_UNLIKELY(vlSelfRef.__Vm_traceActivity[0U])) {
        bufp->chgBit(oldp+0,(vlSelfRef.ysyx_23060319_top__DOT__m0__DOT__i0__DOT__key_list[0]));
        bufp->chgBit(oldp+1,(vlSelfRef.ysyx_23060319_top__DOT__m0__DOT__i0__DOT__key_list[1]));
        bufp->chgBit(oldp+2,(vlSelfRef.ysyx_23060319_top__DOT__m1__DOT__i0__DOT__key_list[0]));
        bufp->chgBit(oldp+3,(vlSelfRef.ysyx_23060319_top__DOT__m1__DOT__i0__DOT__key_list[1]));
        bufp->chgCData(oldp+4,(vlSelfRef.ysyx_23060319_top__DOT__m2__DOT__i0__DOT__key_list[0]),2);
        bufp->chgCData(oldp+5,(vlSelfRef.ysyx_23060319_top__DOT__m2__DOT__i0__DOT__key_list[1]),2);
        bufp->chgCData(oldp+6,(vlSelfRef.ysyx_23060319_top__DOT__m2__DOT__i0__DOT__key_list[2]),2);
        bufp->chgCData(oldp+7,(vlSelfRef.ysyx_23060319_top__DOT__m2__DOT__i0__DOT__key_list[3]),2);
        bufp->chgIData(oldp+8,(vlSelfRef.ysyx_23060319_top__DOT__reg_file0__DOT__unnamedblk1__DOT__i),32);
    }
    if (VL_UNLIKELY(vlSelfRef.__Vm_traceActivity[1U])) {
        bufp->chgIData(oldp+9,(vlSelfRef.ysyx_23060319_top__DOT__pc),32);
        bufp->chgIData(oldp+10,(((IData)(4U) + vlSelfRef.ysyx_23060319_top__DOT__pc)),32);
        bufp->chgIData(oldp+11,(vlSelfRef.ysyx_23060319_top__DOT__data_memory0__DOT__unnamedblk1__DOT__i),32);
    }
    if (VL_UNLIKELY(((vlSelfRef.__Vm_traceActivity[1U] 
                      | vlSelfRef.__Vm_traceActivity
                      [2U]) | vlSelfRef.__Vm_traceActivity
                     [3U]))) {
        __Vtemp_2[0U] = (IData)((0x100000000ULL | (QData)((IData)(
                                                                  vlSelfRef.ysyx_23060319_top__DOT__reg_file0__DOT__rf
                                                                  [
                                                                  (0x1fU 
                                                                   & (vlSelfRef.ysyx_23060319_top__DOT__inst 
                                                                      >> 0xfU))]))));
        __Vtemp_2[1U] = ((vlSelfRef.ysyx_23060319_top__DOT__pc 
                          << 1U) | (IData)(((0x100000000ULL 
                                             | (QData)((IData)(
                                                               vlSelfRef.ysyx_23060319_top__DOT__reg_file0__DOT__rf
                                                               [
                                                               (0x1fU 
                                                                & (vlSelfRef.ysyx_23060319_top__DOT__inst 
                                                                   >> 0xfU))]))) 
                                            >> 0x20U)));
        __Vtemp_2[2U] = (vlSelfRef.ysyx_23060319_top__DOT__pc 
                         >> 0x1fU);
        bufp->chgWData(oldp+12,(__Vtemp_2),66);
        __Vtemp_7[0U] = 0U;
        __Vtemp_7[1U] = (3U | (((IData)(4U) + vlSelfRef.ysyx_23060319_top__DOT__pc) 
                               << 2U));
        __Vtemp_7[2U] = (8U | (((IData)((0x100000000ULL 
                                         | (QData)((IData)(vlSelfRef.ysyx_23060319_top__DOT__MemOut)))) 
                                << 4U) | (((IData)(4U) 
                                           + vlSelfRef.ysyx_23060319_top__DOT__pc) 
                                          >> 0x1eU)));
        __Vtemp_7[3U] = (((IData)((0x100000000ULL | (QData)((IData)(vlSelfRef.ysyx_23060319_top__DOT__MemOut)))) 
                          >> 0x1cU) | ((vlSelfRef.ysyx_23060319_top__DOT__ALU_out 
                                        << 6U) | ((IData)(
                                                          ((0x100000000ULL 
                                                            | (QData)((IData)(vlSelfRef.ysyx_23060319_top__DOT__MemOut))) 
                                                           >> 0x20U)) 
                                                  << 4U)));
        __Vtemp_7[4U] = (((0xfU & (vlSelfRef.ysyx_23060319_top__DOT__ALU_out 
                                   >> 0x1aU)) | ((IData)(
                                                         ((0x100000000ULL 
                                                           | (QData)((IData)(vlSelfRef.ysyx_23060319_top__DOT__MemOut))) 
                                                          >> 0x20U)) 
                                                 >> 0x1cU)) 
                         | (0x30U & (vlSelfRef.ysyx_23060319_top__DOT__ALU_out 
                                     >> 0x1aU)));
        bufp->chgWData(oldp+15,(__Vtemp_7),136);
        bufp->chgQData(oldp+20,(vlSelfRef.ysyx_23060319_top__DOT__m2__DOT__i0__DOT__pair_list[0]),34);
        bufp->chgQData(oldp+22,(vlSelfRef.ysyx_23060319_top__DOT__m2__DOT__i0__DOT__pair_list[1]),34);
        bufp->chgQData(oldp+24,(vlSelfRef.ysyx_23060319_top__DOT__m2__DOT__i0__DOT__pair_list[2]),34);
        bufp->chgQData(oldp+26,(vlSelfRef.ysyx_23060319_top__DOT__m2__DOT__i0__DOT__pair_list[3]),34);
        bufp->chgIData(oldp+28,(vlSelfRef.ysyx_23060319_top__DOT__m2__DOT__i0__DOT__data_list[0]),32);
        bufp->chgIData(oldp+29,(vlSelfRef.ysyx_23060319_top__DOT__m2__DOT__i0__DOT__data_list[1]),32);
        bufp->chgIData(oldp+30,(vlSelfRef.ysyx_23060319_top__DOT__m2__DOT__i0__DOT__data_list[2]),32);
        bufp->chgIData(oldp+31,(vlSelfRef.ysyx_23060319_top__DOT__m2__DOT__i0__DOT__data_list[3]),32);
    }
    if (VL_UNLIKELY(vlSelfRef.__Vm_traceActivity[2U])) {
        bufp->chgIData(oldp+32,(vlSelfRef.ysyx_23060319_top__DOT__MemOut),32);
        bufp->chgIData(oldp+33,(vlSelfRef.ysyx_23060319_top__DOT__reg_file0__DOT__rf[0]),32);
        bufp->chgIData(oldp+34,(vlSelfRef.ysyx_23060319_top__DOT__reg_file0__DOT__rf[1]),32);
        bufp->chgIData(oldp+35,(vlSelfRef.ysyx_23060319_top__DOT__reg_file0__DOT__rf[2]),32);
        bufp->chgIData(oldp+36,(vlSelfRef.ysyx_23060319_top__DOT__reg_file0__DOT__rf[3]),32);
        bufp->chgIData(oldp+37,(vlSelfRef.ysyx_23060319_top__DOT__reg_file0__DOT__rf[4]),32);
        bufp->chgIData(oldp+38,(vlSelfRef.ysyx_23060319_top__DOT__reg_file0__DOT__rf[5]),32);
        bufp->chgIData(oldp+39,(vlSelfRef.ysyx_23060319_top__DOT__reg_file0__DOT__rf[6]),32);
        bufp->chgIData(oldp+40,(vlSelfRef.ysyx_23060319_top__DOT__reg_file0__DOT__rf[7]),32);
        bufp->chgIData(oldp+41,(vlSelfRef.ysyx_23060319_top__DOT__reg_file0__DOT__rf[8]),32);
        bufp->chgIData(oldp+42,(vlSelfRef.ysyx_23060319_top__DOT__reg_file0__DOT__rf[9]),32);
        bufp->chgIData(oldp+43,(vlSelfRef.ysyx_23060319_top__DOT__reg_file0__DOT__rf[10]),32);
        bufp->chgIData(oldp+44,(vlSelfRef.ysyx_23060319_top__DOT__reg_file0__DOT__rf[11]),32);
        bufp->chgIData(oldp+45,(vlSelfRef.ysyx_23060319_top__DOT__reg_file0__DOT__rf[12]),32);
        bufp->chgIData(oldp+46,(vlSelfRef.ysyx_23060319_top__DOT__reg_file0__DOT__rf[13]),32);
        bufp->chgIData(oldp+47,(vlSelfRef.ysyx_23060319_top__DOT__reg_file0__DOT__rf[14]),32);
        bufp->chgIData(oldp+48,(vlSelfRef.ysyx_23060319_top__DOT__reg_file0__DOT__rf[15]),32);
        bufp->chgIData(oldp+49,(vlSelfRef.ysyx_23060319_top__DOT__reg_file0__DOT__rf[16]),32);
        bufp->chgIData(oldp+50,(vlSelfRef.ysyx_23060319_top__DOT__reg_file0__DOT__rf[17]),32);
        bufp->chgIData(oldp+51,(vlSelfRef.ysyx_23060319_top__DOT__reg_file0__DOT__rf[18]),32);
        bufp->chgIData(oldp+52,(vlSelfRef.ysyx_23060319_top__DOT__reg_file0__DOT__rf[19]),32);
        bufp->chgIData(oldp+53,(vlSelfRef.ysyx_23060319_top__DOT__reg_file0__DOT__rf[20]),32);
        bufp->chgIData(oldp+54,(vlSelfRef.ysyx_23060319_top__DOT__reg_file0__DOT__rf[21]),32);
        bufp->chgIData(oldp+55,(vlSelfRef.ysyx_23060319_top__DOT__reg_file0__DOT__rf[22]),32);
        bufp->chgIData(oldp+56,(vlSelfRef.ysyx_23060319_top__DOT__reg_file0__DOT__rf[23]),32);
        bufp->chgIData(oldp+57,(vlSelfRef.ysyx_23060319_top__DOT__reg_file0__DOT__rf[24]),32);
        bufp->chgIData(oldp+58,(vlSelfRef.ysyx_23060319_top__DOT__reg_file0__DOT__rf[25]),32);
        bufp->chgIData(oldp+59,(vlSelfRef.ysyx_23060319_top__DOT__reg_file0__DOT__rf[26]),32);
        bufp->chgIData(oldp+60,(vlSelfRef.ysyx_23060319_top__DOT__reg_file0__DOT__rf[27]),32);
        bufp->chgIData(oldp+61,(vlSelfRef.ysyx_23060319_top__DOT__reg_file0__DOT__rf[28]),32);
        bufp->chgIData(oldp+62,(vlSelfRef.ysyx_23060319_top__DOT__reg_file0__DOT__rf[29]),32);
        bufp->chgIData(oldp+63,(vlSelfRef.ysyx_23060319_top__DOT__reg_file0__DOT__rf[30]),32);
        bufp->chgIData(oldp+64,(vlSelfRef.ysyx_23060319_top__DOT__reg_file0__DOT__rf[31]),32);
    }
    if (VL_UNLIKELY((vlSelfRef.__Vm_traceActivity[2U] 
                     | vlSelfRef.__Vm_traceActivity
                     [3U]))) {
        bufp->chgBit(oldp+65,((((4U & (IData)(vlSelfRef.ysyx_23060319_top__DOT__branch))
                                 ? ((2U & (IData)(vlSelfRef.ysyx_23060319_top__DOT__branch))
                                     ? ((1U & (IData)(vlSelfRef.ysyx_23060319_top__DOT__branch))
                                         ? ((vlSelfRef.ysyx_23060319_top__DOT__branch0__DOT__signed_REG1 
                                             >> 0x1fU)
                                             ? ((1U 
                                                 & (~ 
                                                    (vlSelfRef.ysyx_23060319_top__DOT__branch0__DOT__signed_REG2 
                                                     >> 0x1fU))) 
                                                || (IData)(vlSelfRef.ysyx_23060319_top__DOT__branch0__DOT____VdfgExtracted_h2b32fe2e__0))
                                             : ((1U 
                                                 & (~ 
                                                    (vlSelfRef.ysyx_23060319_top__DOT__branch0__DOT__signed_REG2 
                                                     >> 0x1fU))) 
                                                && (IData)(vlSelfRef.ysyx_23060319_top__DOT__branch0__DOT____VdfgExtracted_h2b32fe2e__0)))
                                         : ((vlSelfRef.ysyx_23060319_top__DOT__branch0__DOT__signed_REG1 
                                             >> 0x1fU)
                                             ? ((vlSelfRef.ysyx_23060319_top__DOT__branch0__DOT__signed_REG2 
                                                 >> 0x1fU) 
                                                && (IData)(vlSelfRef.ysyx_23060319_top__DOT__branch0__DOT____VdfgExtracted_h77b30994__0))
                                             : ((vlSelfRef.ysyx_23060319_top__DOT__branch0__DOT__signed_REG2 
                                                 >> 0x1fU) 
                                                || (IData)(vlSelfRef.ysyx_23060319_top__DOT__branch0__DOT____VdfgExtracted_h77b30994__0))))
                                     : ((1U & (IData)(vlSelfRef.ysyx_23060319_top__DOT__branch))
                                         ? (IData)(vlSelfRef.ysyx_23060319_top__DOT__branch0__DOT____VdfgExtracted_h2b32fe2e__0)
                                         : (IData)(vlSelfRef.ysyx_23060319_top__DOT__branch0__DOT____VdfgExtracted_h77b30994__0)))
                                 : ((1U & (~ ((IData)(vlSelfRef.ysyx_23060319_top__DOT__branch) 
                                              >> 1U))) 
                                    && ((1U & (IData)(vlSelfRef.ysyx_23060319_top__DOT__branch))
                                         ? (vlSelfRef.ysyx_23060319_top__DOT__reg_file0__DOT__rf
                                            [(0x1fU 
                                              & (vlSelfRef.ysyx_23060319_top__DOT__inst 
                                                 >> 0xfU))] 
                                            != vlSelfRef.ysyx_23060319_top__DOT__reg_file0__DOT__rf
                                            [(0x1fU 
                                              & (vlSelfRef.ysyx_23060319_top__DOT__inst 
                                                 >> 0x14U))])
                                         : (vlSelfRef.ysyx_23060319_top__DOT__reg_file0__DOT__rf
                                            [(0x1fU 
                                              & (vlSelfRef.ysyx_23060319_top__DOT__inst 
                                                 >> 0xfU))] 
                                            == vlSelfRef.ysyx_23060319_top__DOT__reg_file0__DOT__rf
                                            [(0x1fU 
                                              & (vlSelfRef.ysyx_23060319_top__DOT__inst 
                                                 >> 0x14U))])))) 
                               | (IData)(vlSelfRef.ysyx_23060319_top__DOT__do_JUMP))));
        bufp->chgBit(oldp+66,(((4U & (IData)(vlSelfRef.ysyx_23060319_top__DOT__branch))
                                ? ((2U & (IData)(vlSelfRef.ysyx_23060319_top__DOT__branch))
                                    ? ((1U & (IData)(vlSelfRef.ysyx_23060319_top__DOT__branch))
                                        ? ((vlSelfRef.ysyx_23060319_top__DOT__branch0__DOT__signed_REG1 
                                            >> 0x1fU)
                                            ? ((1U 
                                                & (~ 
                                                   (vlSelfRef.ysyx_23060319_top__DOT__branch0__DOT__signed_REG2 
                                                    >> 0x1fU))) 
                                               || (IData)(vlSelfRef.ysyx_23060319_top__DOT__branch0__DOT____VdfgExtracted_h2b32fe2e__0))
                                            : ((1U 
                                                & (~ 
                                                   (vlSelfRef.ysyx_23060319_top__DOT__branch0__DOT__signed_REG2 
                                                    >> 0x1fU))) 
                                               && (IData)(vlSelfRef.ysyx_23060319_top__DOT__branch0__DOT____VdfgExtracted_h2b32fe2e__0)))
                                        : ((vlSelfRef.ysyx_23060319_top__DOT__branch0__DOT__signed_REG1 
                                            >> 0x1fU)
                                            ? ((vlSelfRef.ysyx_23060319_top__DOT__branch0__DOT__signed_REG2 
                                                >> 0x1fU) 
                                               && (IData)(vlSelfRef.ysyx_23060319_top__DOT__branch0__DOT____VdfgExtracted_h77b30994__0))
                                            : ((vlSelfRef.ysyx_23060319_top__DOT__branch0__DOT__signed_REG2 
                                                >> 0x1fU) 
                                               || (IData)(vlSelfRef.ysyx_23060319_top__DOT__branch0__DOT____VdfgExtracted_h77b30994__0))))
                                    : ((1U & (IData)(vlSelfRef.ysyx_23060319_top__DOT__branch))
                                        ? (IData)(vlSelfRef.ysyx_23060319_top__DOT__branch0__DOT____VdfgExtracted_h2b32fe2e__0)
                                        : (IData)(vlSelfRef.ysyx_23060319_top__DOT__branch0__DOT____VdfgExtracted_h77b30994__0)))
                                : ((1U & (~ ((IData)(vlSelfRef.ysyx_23060319_top__DOT__branch) 
                                             >> 1U))) 
                                   && ((1U & (IData)(vlSelfRef.ysyx_23060319_top__DOT__branch))
                                        ? (vlSelfRef.ysyx_23060319_top__DOT__reg_file0__DOT__rf
                                           [(0x1fU 
                                             & (vlSelfRef.ysyx_23060319_top__DOT__inst 
                                                >> 0xfU))] 
                                           != vlSelfRef.ysyx_23060319_top__DOT__reg_file0__DOT__rf
                                           [(0x1fU 
                                             & (vlSelfRef.ysyx_23060319_top__DOT__inst 
                                                >> 0x14U))])
                                        : (vlSelfRef.ysyx_23060319_top__DOT__reg_file0__DOT__rf
                                           [(0x1fU 
                                             & (vlSelfRef.ysyx_23060319_top__DOT__inst 
                                                >> 0xfU))] 
                                           == vlSelfRef.ysyx_23060319_top__DOT__reg_file0__DOT__rf
                                           [(0x1fU 
                                             & (vlSelfRef.ysyx_23060319_top__DOT__inst 
                                                >> 0x14U))]))))));
        bufp->chgIData(oldp+67,(vlSelfRef.ysyx_23060319_top__DOT__reg_file0__DOT__rf
                                [(0x1fU & (vlSelfRef.ysyx_23060319_top__DOT__inst 
                                           >> 0xfU))]),32);
        __Vtemp_9[0U] = (IData)((0x100000000ULL | (QData)((IData)(vlSelfRef.ysyx_23060319_top__DOT__imm))));
        __Vtemp_9[1U] = ((vlSelfRef.ysyx_23060319_top__DOT__reg_file0__DOT__rf
                          [(0x1fU & (vlSelfRef.ysyx_23060319_top__DOT__inst 
                                     >> 0x14U))] << 1U) 
                         | (IData)(((0x100000000ULL 
                                     | (QData)((IData)(vlSelfRef.ysyx_23060319_top__DOT__imm))) 
                                    >> 0x20U)));
        __Vtemp_9[2U] = (vlSelfRef.ysyx_23060319_top__DOT__reg_file0__DOT__rf
                         [(0x1fU & (vlSelfRef.ysyx_23060319_top__DOT__inst 
                                    >> 0x14U))] >> 0x1fU);
        bufp->chgWData(oldp+68,(__Vtemp_9),66);
    }
    if (VL_UNLIKELY(vlSelfRef.__Vm_traceActivity[3U])) {
        bufp->chgBit(oldp+71,(vlSelfRef.ysyx_23060319_top__DOT__do_JUMP));
        bufp->chgIData(oldp+72,(vlSelfRef.ysyx_23060319_top__DOT__Reg2),32);
        bufp->chgIData(oldp+73,(vlSelfRef.ysyx_23060319_top__DOT__reg_din),32);
        bufp->chgIData(oldp+74,(vlSelfRef.ysyx_23060319_top__DOT__inst),32);
        bufp->chgCData(oldp+75,(vlSelfRef.ysyx_23060319_top__DOT__branch),3);
        bufp->chgBit(oldp+76,(vlSelfRef.ysyx_23060319_top__DOT__RegWrite));
        bufp->chgBit(oldp+77,(vlSelfRef.ysyx_23060319_top__DOT__MemRead));
        bufp->chgBit(oldp+78,(vlSelfRef.ysyx_23060319_top__DOT__MemWrite));
        bufp->chgCData(oldp+79,(vlSelfRef.ysyx_23060319_top__DOT__MemSize),3);
        bufp->chgCData(oldp+80,(vlSelfRef.ysyx_23060319_top__DOT__mux3),2);
        bufp->chgCData(oldp+81,(vlSelfRef.ysyx_23060319_top__DOT__ALU_ctrl),4);
        bufp->chgBit(oldp+82,(vlSelfRef.ysyx_23060319_top__DOT__ALU_SrcA));
        bufp->chgIData(oldp+83,(vlSelfRef.ysyx_23060319_top__DOT__op1),32);
        bufp->chgBit(oldp+84,(vlSelfRef.ysyx_23060319_top__DOT__ALU_SrcB));
        bufp->chgIData(oldp+85,(vlSelfRef.ysyx_23060319_top__DOT__op2),32);
        bufp->chgIData(oldp+86,(vlSelfRef.ysyx_23060319_top__DOT__ALU_out),32);
        bufp->chgIData(oldp+87,(vlSelfRef.ysyx_23060319_top__DOT__imm),32);
        bufp->chgIData(oldp+88,(vlSelfRef.ysyx_23060319_top__DOT__branch0__DOT__signed_REG1),32);
        bufp->chgIData(oldp+89,(vlSelfRef.ysyx_23060319_top__DOT__branch0__DOT__signed_REG2),32);
        bufp->chgCData(oldp+90,((0x7fU & vlSelfRef.ysyx_23060319_top__DOT__inst)),7);
        bufp->chgCData(oldp+91,((vlSelfRef.ysyx_23060319_top__DOT__inst 
                                 >> 0x19U)),7);
        bufp->chgCData(oldp+92,((7U & (vlSelfRef.ysyx_23060319_top__DOT__inst 
                                       >> 0xcU))),3);
        bufp->chgIData(oldp+93,(vlSelfRef.ysyx_23060319_top__DOT__m0__DOT__i0__DOT__lut_out),32);
        bufp->chgBit(oldp+94,(vlSelfRef.ysyx_23060319_top__DOT__m0__DOT__i0__DOT__hit));
        bufp->chgQData(oldp+95,(vlSelfRef.ysyx_23060319_top__DOT__m1__DOT__i0__DOT__pair_list[0]),33);
        bufp->chgQData(oldp+97,(vlSelfRef.ysyx_23060319_top__DOT__m1__DOT__i0__DOT__pair_list[1]),33);
        bufp->chgIData(oldp+99,(vlSelfRef.ysyx_23060319_top__DOT__m1__DOT__i0__DOT__data_list[0]),32);
        bufp->chgIData(oldp+100,(vlSelfRef.ysyx_23060319_top__DOT__m1__DOT__i0__DOT__data_list[1]),32);
        bufp->chgIData(oldp+101,(vlSelfRef.ysyx_23060319_top__DOT__m1__DOT__i0__DOT__lut_out),32);
        bufp->chgBit(oldp+102,(vlSelfRef.ysyx_23060319_top__DOT__m1__DOT__i0__DOT__hit));
        bufp->chgIData(oldp+103,(vlSelfRef.ysyx_23060319_top__DOT__m2__DOT__i0__DOT__lut_out),32);
        bufp->chgBit(oldp+104,(vlSelfRef.ysyx_23060319_top__DOT__m2__DOT__i0__DOT__hit));
        bufp->chgCData(oldp+105,((0x1fU & (vlSelfRef.ysyx_23060319_top__DOT__inst 
                                           >> 7U))),5);
        bufp->chgCData(oldp+106,((0x1fU & (vlSelfRef.ysyx_23060319_top__DOT__inst 
                                           >> 0xfU))),5);
        bufp->chgCData(oldp+107,((0x1fU & (vlSelfRef.ysyx_23060319_top__DOT__inst 
                                           >> 0x14U))),5);
    }
    bufp->chgBit(oldp+108,(vlSelfRef.clk));
    bufp->chgBit(oldp+109,(vlSelfRef.rst));
    bufp->chgQData(oldp+110,(vlSelfRef.ysyx_23060319_top__DOT__m0__DOT__i0__DOT__pair_list[0]),33);
    bufp->chgQData(oldp+112,(vlSelfRef.ysyx_23060319_top__DOT__m0__DOT__i0__DOT__pair_list[1]),33);
    bufp->chgIData(oldp+114,(vlSelfRef.ysyx_23060319_top__DOT__m0__DOT__i0__DOT__data_list[0]),32);
    bufp->chgIData(oldp+115,(vlSelfRef.ysyx_23060319_top__DOT__m0__DOT__i0__DOT__data_list[1]),32);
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
}
