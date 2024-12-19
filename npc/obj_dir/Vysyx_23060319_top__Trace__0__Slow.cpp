// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Tracing implementation internals
#include "verilated_vcd_c.h"
#include "Vysyx_23060319_top__Syms.h"


VL_ATTR_COLD void Vysyx_23060319_top___024root__trace_init_sub__TOP__0(Vysyx_23060319_top___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    Vysyx_23060319_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vysyx_23060319_top___024root__trace_init_sub__TOP__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+113,"clk", false,-1);
    tracep->declBit(c+114,"rst", false,-1);
    tracep->pushNamePrefix("ysyx_23060319_top ");
    tracep->declBit(c+113,"clk", false,-1);
    tracep->declBit(c+114,"rst", false,-1);
    tracep->declBus(c+10,"pc", false,-1, 31,0);
    tracep->declBit(c+93,"JUMP", false,-1);
    tracep->declBit(c+72,"do_JUMP", false,-1);
    tracep->declBit(c+94,"BrE", false,-1);
    tracep->declBus(c+11,"snpc", false,-1, 31,0);
    tracep->declBus(c+104,"Reg1", false,-1, 31,0);
    tracep->declBus(c+105,"Reg2", false,-1, 31,0);
    tracep->declBus(c+106,"reg_din", false,-1, 31,0);
    tracep->declBus(c+73,"inst", false,-1, 31,0);
    tracep->declBus(c+74,"branch", false,-1, 2,0);
    tracep->declBit(c+75,"RegWrite", false,-1);
    tracep->declBit(c+76,"MemRead", false,-1);
    tracep->declBit(c+77,"MemWrite", false,-1);
    tracep->declBus(c+78,"MemSize", false,-1, 2,0);
    tracep->declBus(c+79,"mux3", false,-1, 1,0);
    tracep->declBus(c+80,"ALU_ctrl", false,-1, 3,0);
    tracep->declBit(c+81,"ALU_SrcA", false,-1);
    tracep->declBus(c+107,"op1", false,-1, 31,0);
    tracep->declBit(c+82,"ALU_SrcB", false,-1);
    tracep->declBus(c+108,"op2", false,-1, 31,0);
    tracep->declBus(c+109,"ALU_out", false,-1, 31,0);
    tracep->declBus(c+83,"imm", false,-1, 31,0);
    tracep->declBus(c+39,"MemOut", false,-1, 31,0);
    tracep->pushNamePrefix("PC_0 ");
    tracep->declBit(c+113,"clk", false,-1);
    tracep->declBit(c+114,"rst", false,-1);
    tracep->declBit(c+93,"JUMP", false,-1);
    tracep->declBus(c+109,"dnpc", false,-1, 31,0);
    tracep->declBus(c+10,"pc", false,-1, 31,0);
    tracep->declBus(c+11,"snpc", false,-1, 31,0);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("alu0 ");
    tracep->declBus(c+107,"SrcA", false,-1, 31,0);
    tracep->declBus(c+108,"SrcB", false,-1, 31,0);
    tracep->declBus(c+80,"ALU_ctrl", false,-1, 3,0);
    tracep->declBus(c+109,"ALU_out", false,-1, 31,0);
    tracep->declBus(c+107,"signed_a", false,-1, 31,0);
    tracep->declBus(c+108,"signed_b", false,-1, 31,0);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("branch0 ");
    tracep->declBus(c+104,"REG1", false,-1, 31,0);
    tracep->declBus(c+105,"REG2", false,-1, 31,0);
    tracep->declBus(c+74,"func3", false,-1, 2,0);
    tracep->declBit(c+94,"BrE", false,-1);
    tracep->declBus(c+104,"signed_REG1", false,-1, 31,0);
    tracep->declBus(c+105,"signed_REG2", false,-1, 31,0);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("ctrl0 ");
    tracep->declBus(c+73,"inst", false,-1, 31,0);
    tracep->declBit(c+72,"do_JUMP", false,-1);
    tracep->declBit(c+75,"RegWrite", false,-1);
    tracep->declBit(c+76,"MemRead", false,-1);
    tracep->declBit(c+77,"MemWrite", false,-1);
    tracep->declBus(c+78,"MemSize", false,-1, 2,0);
    tracep->declBus(c+74,"branch", false,-1, 2,0);
    tracep->declBus(c+80,"ALU_ctrl", false,-1, 3,0);
    tracep->declBit(c+81,"ALU_SrcA", false,-1);
    tracep->declBit(c+82,"ALU_SrcB", false,-1);
    tracep->declBus(c+79,"mux3", false,-1, 1,0);
    tracep->declBus(c+84,"opcode", false,-1, 6,0);
    tracep->declBus(c+85,"func7", false,-1, 6,0);
    tracep->declBus(c+86,"func3", false,-1, 2,0);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("data_memory0 ");
    tracep->declBit(c+113,"clk", false,-1);
    tracep->declBit(c+114,"rst", false,-1);
    tracep->declBit(c+77,"mem_write", false,-1);
    tracep->declBit(c+76,"mem_read", false,-1);
    tracep->declBus(c+109,"addr", false,-1, 31,0);
    tracep->declBus(c+105,"write_data", false,-1, 31,0);
    tracep->declBus(c+78,"mem_size", false,-1, 2,0);
    tracep->declBus(c+39,"read_data", false,-1, 31,0);
    tracep->pushNamePrefix("unnamedblk1 ");
    tracep->declBus(c+12,"i", false,-1, 31,0);
    tracep->popNamePrefix(2);
    tracep->pushNamePrefix("imm0 ");
    tracep->declBus(c+73,"inst", false,-1, 31,0);
    tracep->declBus(c+83,"inst_out", false,-1, 31,0);
    tracep->declBus(c+84,"opcode", false,-1, 6,0);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("m0 ");
    tracep->declBus(c+115,"NR_KEY", false,-1, 31,0);
    tracep->declBus(c+116,"KEY_LEN", false,-1, 31,0);
    tracep->declBus(c+117,"DATA_LEN", false,-1, 31,0);
    tracep->declBus(c+107,"out", false,-1, 31,0);
    tracep->declBus(c+81,"key", false,-1, 0,0);
    tracep->declArray(c+30,"lut", false,-1, 65,0);
    tracep->pushNamePrefix("i0 ");
    tracep->declBus(c+115,"NR_KEY", false,-1, 31,0);
    tracep->declBus(c+116,"KEY_LEN", false,-1, 31,0);
    tracep->declBus(c+117,"DATA_LEN", false,-1, 31,0);
    tracep->declBus(c+118,"HAS_DEFAULT", false,-1, 31,0);
    tracep->declBus(c+107,"out", false,-1, 31,0);
    tracep->declBus(c+81,"key", false,-1, 0,0);
    tracep->declBus(c+119,"default_out", false,-1, 31,0);
    tracep->declArray(c+30,"lut", false,-1, 65,0);
    tracep->declBus(c+120,"PAIR_LEN", false,-1, 31,0);
    for (int i = 0; i < 2; ++i) {
        tracep->declQuad(c+33+i*2,"pair_list", true,(i+0), 32,0);
    }
    for (int i = 0; i < 2; ++i) {
        tracep->declBus(c+1+i*1,"key_list", true,(i+0), 0,0);
    }
    for (int i = 0; i < 2; ++i) {
        tracep->declBus(c+37+i*1,"data_list", true,(i+0), 31,0);
    }
    tracep->declBus(c+110,"lut_out", false,-1, 31,0);
    tracep->declBit(c+87,"hit", false,-1);
    tracep->declBus(c+121,"i", false,-1, 31,0);
    tracep->popNamePrefix(2);
    tracep->pushNamePrefix("m1 ");
    tracep->declBus(c+115,"NR_KEY", false,-1, 31,0);
    tracep->declBus(c+116,"KEY_LEN", false,-1, 31,0);
    tracep->declBus(c+117,"DATA_LEN", false,-1, 31,0);
    tracep->declBus(c+108,"out", false,-1, 31,0);
    tracep->declBus(c+82,"key", false,-1, 0,0);
    tracep->declArray(c+95,"lut", false,-1, 65,0);
    tracep->pushNamePrefix("i0 ");
    tracep->declBus(c+115,"NR_KEY", false,-1, 31,0);
    tracep->declBus(c+116,"KEY_LEN", false,-1, 31,0);
    tracep->declBus(c+117,"DATA_LEN", false,-1, 31,0);
    tracep->declBus(c+118,"HAS_DEFAULT", false,-1, 31,0);
    tracep->declBus(c+108,"out", false,-1, 31,0);
    tracep->declBus(c+82,"key", false,-1, 0,0);
    tracep->declBus(c+119,"default_out", false,-1, 31,0);
    tracep->declArray(c+95,"lut", false,-1, 65,0);
    tracep->declBus(c+120,"PAIR_LEN", false,-1, 31,0);
    for (int i = 0; i < 2; ++i) {
        tracep->declQuad(c+98+i*2,"pair_list", true,(i+0), 32,0);
    }
    for (int i = 0; i < 2; ++i) {
        tracep->declBus(c+3+i*1,"key_list", true,(i+0), 0,0);
    }
    for (int i = 0; i < 2; ++i) {
        tracep->declBus(c+102+i*1,"data_list", true,(i+0), 31,0);
    }
    tracep->declBus(c+111,"lut_out", false,-1, 31,0);
    tracep->declBit(c+88,"hit", false,-1);
    tracep->declBus(c+121,"i", false,-1, 31,0);
    tracep->popNamePrefix(2);
    tracep->pushNamePrefix("m2 ");
    tracep->declBus(c+122,"NR_KEY", false,-1, 31,0);
    tracep->declBus(c+115,"KEY_LEN", false,-1, 31,0);
    tracep->declBus(c+117,"DATA_LEN", false,-1, 31,0);
    tracep->declBus(c+106,"out", false,-1, 31,0);
    tracep->declBus(c+79,"key", false,-1, 1,0);
    tracep->declArray(c+13,"lut", false,-1, 135,0);
    tracep->pushNamePrefix("i0 ");
    tracep->declBus(c+122,"NR_KEY", false,-1, 31,0);
    tracep->declBus(c+115,"KEY_LEN", false,-1, 31,0);
    tracep->declBus(c+117,"DATA_LEN", false,-1, 31,0);
    tracep->declBus(c+118,"HAS_DEFAULT", false,-1, 31,0);
    tracep->declBus(c+106,"out", false,-1, 31,0);
    tracep->declBus(c+79,"key", false,-1, 1,0);
    tracep->declBus(c+119,"default_out", false,-1, 31,0);
    tracep->declArray(c+13,"lut", false,-1, 135,0);
    tracep->declBus(c+123,"PAIR_LEN", false,-1, 31,0);
    for (int i = 0; i < 4; ++i) {
        tracep->declQuad(c+18+i*2,"pair_list", true,(i+0), 33,0);
    }
    for (int i = 0; i < 4; ++i) {
        tracep->declBus(c+5+i*1,"key_list", true,(i+0), 1,0);
    }
    for (int i = 0; i < 4; ++i) {
        tracep->declBus(c+26+i*1,"data_list", true,(i+0), 31,0);
    }
    tracep->declBus(c+112,"lut_out", false,-1, 31,0);
    tracep->declBit(c+89,"hit", false,-1);
    tracep->declBus(c+124,"i", false,-1, 31,0);
    tracep->popNamePrefix(2);
    tracep->pushNamePrefix("mem_inst0 ");
    tracep->declBus(c+10,"inst_addr", false,-1, 31,0);
    tracep->declBus(c+73,"inst_dout", false,-1, 31,0);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("reg_file0 ");
    tracep->declBit(c+113,"clk", false,-1);
    tracep->declBus(c+90,"waddr", false,-1, 4,0);
    tracep->declBus(c+106,"wdata", false,-1, 31,0);
    tracep->declBit(c+75,"Reg_Write", false,-1);
    tracep->declBus(c+91,"raddr_1", false,-1, 4,0);
    tracep->declBus(c+92,"raddr_2", false,-1, 4,0);
    tracep->declBus(c+104,"rdata_1", false,-1, 31,0);
    tracep->declBus(c+105,"rdata_2", false,-1, 31,0);
    for (int i = 0; i < 32; ++i) {
        tracep->declBus(c+40+i*1,"rf", true,(i+0), 31,0);
    }
    tracep->pushNamePrefix("unnamedblk1 ");
    tracep->declBus(c+9,"i", false,-1, 31,0);
    tracep->popNamePrefix(3);
}

VL_ATTR_COLD void Vysyx_23060319_top___024root__trace_init_top(Vysyx_23060319_top___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    Vysyx_23060319_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vysyx_23060319_top___024root__trace_init_top\n"); );
    // Body
    Vysyx_23060319_top___024root__trace_init_sub__TOP__0(vlSelf, tracep);
}

VL_ATTR_COLD void Vysyx_23060319_top___024root__trace_full_top_0(void* voidSelf, VerilatedVcd::Buffer* bufp);
void Vysyx_23060319_top___024root__trace_chg_top_0(void* voidSelf, VerilatedVcd::Buffer* bufp);
void Vysyx_23060319_top___024root__trace_cleanup(void* voidSelf, VerilatedVcd* /*unused*/);

VL_ATTR_COLD void Vysyx_23060319_top___024root__trace_register(Vysyx_23060319_top___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    Vysyx_23060319_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vysyx_23060319_top___024root__trace_register\n"); );
    // Body
    tracep->addFullCb(&Vysyx_23060319_top___024root__trace_full_top_0, vlSelf);
    tracep->addChgCb(&Vysyx_23060319_top___024root__trace_chg_top_0, vlSelf);
    tracep->addCleanupCb(&Vysyx_23060319_top___024root__trace_cleanup, vlSelf);
}

VL_ATTR_COLD void Vysyx_23060319_top___024root__trace_full_sub_0(Vysyx_23060319_top___024root* vlSelf, VerilatedVcd::Buffer* bufp);

VL_ATTR_COLD void Vysyx_23060319_top___024root__trace_full_top_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vysyx_23060319_top___024root__trace_full_top_0\n"); );
    // Init
    Vysyx_23060319_top___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vysyx_23060319_top___024root*>(voidSelf);
    Vysyx_23060319_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    // Body
    Vysyx_23060319_top___024root__trace_full_sub_0((&vlSymsp->TOP), bufp);
}

VL_ATTR_COLD void Vysyx_23060319_top___024root__trace_full_sub_0(Vysyx_23060319_top___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    if (false && vlSelf) {}  // Prevent unused
    Vysyx_23060319_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vysyx_23060319_top___024root__trace_full_sub_0\n"); );
    // Init
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode);
    VlWide<5>/*159:0*/ __Vtemp_h15ded49b__0;
    VlWide<3>/*95:0*/ __Vtemp_hbef1af6c__0;
    VlWide<3>/*95:0*/ __Vtemp_h0b053135__0;
    // Body
    bufp->fullBit(oldp+1,(vlSelf->ysyx_23060319_top__DOT__m0__DOT__i0__DOT__key_list[0]));
    bufp->fullBit(oldp+2,(vlSelf->ysyx_23060319_top__DOT__m0__DOT__i0__DOT__key_list[1]));
    bufp->fullBit(oldp+3,(vlSelf->ysyx_23060319_top__DOT__m1__DOT__i0__DOT__key_list[0]));
    bufp->fullBit(oldp+4,(vlSelf->ysyx_23060319_top__DOT__m1__DOT__i0__DOT__key_list[1]));
    bufp->fullCData(oldp+5,(vlSelf->ysyx_23060319_top__DOT__m2__DOT__i0__DOT__key_list[0]),2);
    bufp->fullCData(oldp+6,(vlSelf->ysyx_23060319_top__DOT__m2__DOT__i0__DOT__key_list[1]),2);
    bufp->fullCData(oldp+7,(vlSelf->ysyx_23060319_top__DOT__m2__DOT__i0__DOT__key_list[2]),2);
    bufp->fullCData(oldp+8,(vlSelf->ysyx_23060319_top__DOT__m2__DOT__i0__DOT__key_list[3]),2);
    bufp->fullIData(oldp+9,(vlSelf->ysyx_23060319_top__DOT__reg_file0__DOT__unnamedblk1__DOT__i),32);
    bufp->fullIData(oldp+10,(vlSelf->ysyx_23060319_top__DOT__pc),32);
    bufp->fullIData(oldp+11,(((IData)(4U) + vlSelf->ysyx_23060319_top__DOT__pc)),32);
    bufp->fullIData(oldp+12,(vlSelf->ysyx_23060319_top__DOT__data_memory0__DOT__unnamedblk1__DOT__i),32);
    __Vtemp_h15ded49b__0[0U] = 0U;
    __Vtemp_h15ded49b__0[1U] = (3U | (((IData)(4U) 
                                       + vlSelf->ysyx_23060319_top__DOT__pc) 
                                      << 2U));
    __Vtemp_h15ded49b__0[2U] = (8U | ((vlSelf->ysyx_23060319_top__DOT__MemOut 
                                       << 4U) | (((IData)(4U) 
                                                  + vlSelf->ysyx_23060319_top__DOT__pc) 
                                                 >> 0x1eU)));
    __Vtemp_h15ded49b__0[3U] = (0x10U | ((vlSelf->ysyx_23060319_top__DOT__ALU_out 
                                          << 6U) | 
                                         (vlSelf->ysyx_23060319_top__DOT__MemOut 
                                          >> 0x1cU)));
    __Vtemp_h15ded49b__0[4U] = (vlSelf->ysyx_23060319_top__DOT__ALU_out 
                                >> 0x1aU);
    bufp->fullWData(oldp+13,(__Vtemp_h15ded49b__0),136);
    bufp->fullQData(oldp+18,(vlSelf->ysyx_23060319_top__DOT__m2__DOT__i0__DOT__pair_list[0]),34);
    bufp->fullQData(oldp+20,(vlSelf->ysyx_23060319_top__DOT__m2__DOT__i0__DOT__pair_list[1]),34);
    bufp->fullQData(oldp+22,(vlSelf->ysyx_23060319_top__DOT__m2__DOT__i0__DOT__pair_list[2]),34);
    bufp->fullQData(oldp+24,(vlSelf->ysyx_23060319_top__DOT__m2__DOT__i0__DOT__pair_list[3]),34);
    bufp->fullIData(oldp+26,(vlSelf->ysyx_23060319_top__DOT__m2__DOT__i0__DOT__data_list[0]),32);
    bufp->fullIData(oldp+27,(vlSelf->ysyx_23060319_top__DOT__m2__DOT__i0__DOT__data_list[1]),32);
    bufp->fullIData(oldp+28,(vlSelf->ysyx_23060319_top__DOT__m2__DOT__i0__DOT__data_list[2]),32);
    bufp->fullIData(oldp+29,(vlSelf->ysyx_23060319_top__DOT__m2__DOT__i0__DOT__data_list[3]),32);
    __Vtemp_hbef1af6c__0[0U] = (IData)((0x100000000ULL 
                                        | (QData)((IData)(vlSelf->ysyx_23060319_top__DOT__Reg1))));
    __Vtemp_hbef1af6c__0[1U] = ((vlSelf->ysyx_23060319_top__DOT__pc 
                                 << 1U) | (IData)((
                                                   (0x100000000ULL 
                                                    | (QData)((IData)(vlSelf->ysyx_23060319_top__DOT__Reg1))) 
                                                   >> 0x20U)));
    __Vtemp_hbef1af6c__0[2U] = (vlSelf->ysyx_23060319_top__DOT__pc 
                                >> 0x1fU);
    bufp->fullWData(oldp+30,(__Vtemp_hbef1af6c__0),66);
    bufp->fullQData(oldp+33,(vlSelf->ysyx_23060319_top__DOT__m0__DOT__i0__DOT__pair_list[0]),33);
    bufp->fullQData(oldp+35,(vlSelf->ysyx_23060319_top__DOT__m0__DOT__i0__DOT__pair_list[1]),33);
    bufp->fullIData(oldp+37,(vlSelf->ysyx_23060319_top__DOT__m0__DOT__i0__DOT__data_list[0]),32);
    bufp->fullIData(oldp+38,(vlSelf->ysyx_23060319_top__DOT__m0__DOT__i0__DOT__data_list[1]),32);
    bufp->fullIData(oldp+39,(vlSelf->ysyx_23060319_top__DOT__MemOut),32);
    bufp->fullIData(oldp+40,(vlSelf->ysyx_23060319_top__DOT__reg_file0__DOT__rf[0]),32);
    bufp->fullIData(oldp+41,(vlSelf->ysyx_23060319_top__DOT__reg_file0__DOT__rf[1]),32);
    bufp->fullIData(oldp+42,(vlSelf->ysyx_23060319_top__DOT__reg_file0__DOT__rf[2]),32);
    bufp->fullIData(oldp+43,(vlSelf->ysyx_23060319_top__DOT__reg_file0__DOT__rf[3]),32);
    bufp->fullIData(oldp+44,(vlSelf->ysyx_23060319_top__DOT__reg_file0__DOT__rf[4]),32);
    bufp->fullIData(oldp+45,(vlSelf->ysyx_23060319_top__DOT__reg_file0__DOT__rf[5]),32);
    bufp->fullIData(oldp+46,(vlSelf->ysyx_23060319_top__DOT__reg_file0__DOT__rf[6]),32);
    bufp->fullIData(oldp+47,(vlSelf->ysyx_23060319_top__DOT__reg_file0__DOT__rf[7]),32);
    bufp->fullIData(oldp+48,(vlSelf->ysyx_23060319_top__DOT__reg_file0__DOT__rf[8]),32);
    bufp->fullIData(oldp+49,(vlSelf->ysyx_23060319_top__DOT__reg_file0__DOT__rf[9]),32);
    bufp->fullIData(oldp+50,(vlSelf->ysyx_23060319_top__DOT__reg_file0__DOT__rf[10]),32);
    bufp->fullIData(oldp+51,(vlSelf->ysyx_23060319_top__DOT__reg_file0__DOT__rf[11]),32);
    bufp->fullIData(oldp+52,(vlSelf->ysyx_23060319_top__DOT__reg_file0__DOT__rf[12]),32);
    bufp->fullIData(oldp+53,(vlSelf->ysyx_23060319_top__DOT__reg_file0__DOT__rf[13]),32);
    bufp->fullIData(oldp+54,(vlSelf->ysyx_23060319_top__DOT__reg_file0__DOT__rf[14]),32);
    bufp->fullIData(oldp+55,(vlSelf->ysyx_23060319_top__DOT__reg_file0__DOT__rf[15]),32);
    bufp->fullIData(oldp+56,(vlSelf->ysyx_23060319_top__DOT__reg_file0__DOT__rf[16]),32);
    bufp->fullIData(oldp+57,(vlSelf->ysyx_23060319_top__DOT__reg_file0__DOT__rf[17]),32);
    bufp->fullIData(oldp+58,(vlSelf->ysyx_23060319_top__DOT__reg_file0__DOT__rf[18]),32);
    bufp->fullIData(oldp+59,(vlSelf->ysyx_23060319_top__DOT__reg_file0__DOT__rf[19]),32);
    bufp->fullIData(oldp+60,(vlSelf->ysyx_23060319_top__DOT__reg_file0__DOT__rf[20]),32);
    bufp->fullIData(oldp+61,(vlSelf->ysyx_23060319_top__DOT__reg_file0__DOT__rf[21]),32);
    bufp->fullIData(oldp+62,(vlSelf->ysyx_23060319_top__DOT__reg_file0__DOT__rf[22]),32);
    bufp->fullIData(oldp+63,(vlSelf->ysyx_23060319_top__DOT__reg_file0__DOT__rf[23]),32);
    bufp->fullIData(oldp+64,(vlSelf->ysyx_23060319_top__DOT__reg_file0__DOT__rf[24]),32);
    bufp->fullIData(oldp+65,(vlSelf->ysyx_23060319_top__DOT__reg_file0__DOT__rf[25]),32);
    bufp->fullIData(oldp+66,(vlSelf->ysyx_23060319_top__DOT__reg_file0__DOT__rf[26]),32);
    bufp->fullIData(oldp+67,(vlSelf->ysyx_23060319_top__DOT__reg_file0__DOT__rf[27]),32);
    bufp->fullIData(oldp+68,(vlSelf->ysyx_23060319_top__DOT__reg_file0__DOT__rf[28]),32);
    bufp->fullIData(oldp+69,(vlSelf->ysyx_23060319_top__DOT__reg_file0__DOT__rf[29]),32);
    bufp->fullIData(oldp+70,(vlSelf->ysyx_23060319_top__DOT__reg_file0__DOT__rf[30]),32);
    bufp->fullIData(oldp+71,(vlSelf->ysyx_23060319_top__DOT__reg_file0__DOT__rf[31]),32);
    bufp->fullBit(oldp+72,(vlSelf->ysyx_23060319_top__DOT__do_JUMP));
    bufp->fullIData(oldp+73,(vlSelf->ysyx_23060319_top__DOT__inst),32);
    bufp->fullCData(oldp+74,(vlSelf->ysyx_23060319_top__DOT__branch),3);
    bufp->fullBit(oldp+75,(vlSelf->ysyx_23060319_top__DOT__RegWrite));
    bufp->fullBit(oldp+76,(vlSelf->ysyx_23060319_top__DOT__MemRead));
    bufp->fullBit(oldp+77,(vlSelf->ysyx_23060319_top__DOT__MemWrite));
    bufp->fullCData(oldp+78,(vlSelf->ysyx_23060319_top__DOT__MemSize),3);
    bufp->fullCData(oldp+79,(vlSelf->ysyx_23060319_top__DOT__mux3),2);
    bufp->fullCData(oldp+80,(vlSelf->ysyx_23060319_top__DOT__ALU_ctrl),4);
    bufp->fullBit(oldp+81,(vlSelf->ysyx_23060319_top__DOT__ALU_SrcA));
    bufp->fullBit(oldp+82,(vlSelf->ysyx_23060319_top__DOT__ALU_SrcB));
    bufp->fullIData(oldp+83,(vlSelf->ysyx_23060319_top__DOT__imm),32);
    bufp->fullCData(oldp+84,((0x7fU & vlSelf->ysyx_23060319_top__DOT__inst)),7);
    bufp->fullCData(oldp+85,((vlSelf->ysyx_23060319_top__DOT__inst 
                              >> 0x19U)),7);
    bufp->fullCData(oldp+86,((7U & (vlSelf->ysyx_23060319_top__DOT__inst 
                                    >> 0xcU))),3);
    bufp->fullBit(oldp+87,(vlSelf->ysyx_23060319_top__DOT__m0__DOT__i0__DOT__hit));
    bufp->fullBit(oldp+88,(vlSelf->ysyx_23060319_top__DOT__m1__DOT__i0__DOT__hit));
    bufp->fullBit(oldp+89,(vlSelf->ysyx_23060319_top__DOT__m2__DOT__i0__DOT__hit));
    bufp->fullCData(oldp+90,((0x1fU & (vlSelf->ysyx_23060319_top__DOT__inst 
                                       >> 7U))),5);
    bufp->fullCData(oldp+91,((0x1fU & (vlSelf->ysyx_23060319_top__DOT__inst 
                                       >> 0xfU))),5);
    bufp->fullCData(oldp+92,((0x1fU & (vlSelf->ysyx_23060319_top__DOT__inst 
                                       >> 0x14U))),5);
    bufp->fullBit(oldp+93,((1U & (((4U & (IData)(vlSelf->ysyx_23060319_top__DOT__branch))
                                    ? ((2U & (IData)(vlSelf->ysyx_23060319_top__DOT__branch))
                                        ? ((1U & (IData)(vlSelf->ysyx_23060319_top__DOT__branch))
                                            ? ((vlSelf->ysyx_23060319_top__DOT__Reg1 
                                                >> 0x1fU)
                                                ? (
                                                   (~ 
                                                    (vlSelf->ysyx_23060319_top__DOT__Reg2 
                                                     >> 0x1fU)) 
                                                   | (IData)(vlSelf->ysyx_23060319_top__DOT__branch0__DOT____VdfgExtracted_h27b9220a__0))
                                                : (
                                                   (~ 
                                                    (vlSelf->ysyx_23060319_top__DOT__Reg2 
                                                     >> 0x1fU)) 
                                                   & (IData)(vlSelf->ysyx_23060319_top__DOT__branch0__DOT____VdfgExtracted_h27b9220a__0)))
                                            : ((vlSelf->ysyx_23060319_top__DOT__Reg1 
                                                >> 0x1fU)
                                                ? (
                                                   (vlSelf->ysyx_23060319_top__DOT__Reg2 
                                                    >> 0x1fU) 
                                                   & (IData)(vlSelf->ysyx_23060319_top__DOT__branch0__DOT____VdfgExtracted_h2387256d__0))
                                                : (
                                                   (vlSelf->ysyx_23060319_top__DOT__Reg2 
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
    bufp->fullBit(oldp+94,((1U & ((4U & (IData)(vlSelf->ysyx_23060319_top__DOT__branch))
                                   ? ((2U & (IData)(vlSelf->ysyx_23060319_top__DOT__branch))
                                       ? ((1U & (IData)(vlSelf->ysyx_23060319_top__DOT__branch))
                                           ? ((vlSelf->ysyx_23060319_top__DOT__Reg1 
                                               >> 0x1fU)
                                               ? ((~ 
                                                   (vlSelf->ysyx_23060319_top__DOT__Reg2 
                                                    >> 0x1fU)) 
                                                  | (IData)(vlSelf->ysyx_23060319_top__DOT__branch0__DOT____VdfgExtracted_h27b9220a__0))
                                               : ((~ 
                                                   (vlSelf->ysyx_23060319_top__DOT__Reg2 
                                                    >> 0x1fU)) 
                                                  & (IData)(vlSelf->ysyx_23060319_top__DOT__branch0__DOT____VdfgExtracted_h27b9220a__0)))
                                           : ((vlSelf->ysyx_23060319_top__DOT__Reg1 
                                               >> 0x1fU)
                                               ? ((vlSelf->ysyx_23060319_top__DOT__Reg2 
                                                   >> 0x1fU) 
                                                  & (IData)(vlSelf->ysyx_23060319_top__DOT__branch0__DOT____VdfgExtracted_h2387256d__0))
                                               : ((vlSelf->ysyx_23060319_top__DOT__Reg2 
                                                   >> 0x1fU) 
                                                  | (IData)(vlSelf->ysyx_23060319_top__DOT__branch0__DOT____VdfgExtracted_h2387256d__0))))
                                       : ((1U & (IData)(vlSelf->ysyx_23060319_top__DOT__branch))
                                           ? (IData)(vlSelf->ysyx_23060319_top__DOT__branch0__DOT____VdfgExtracted_h27b9220a__0)
                                           : (IData)(vlSelf->ysyx_23060319_top__DOT__branch0__DOT____VdfgExtracted_h2387256d__0)))
                                   : ((~ ((IData)(vlSelf->ysyx_23060319_top__DOT__branch) 
                                          >> 1U)) & 
                                      ((1U & (IData)(vlSelf->ysyx_23060319_top__DOT__branch))
                                        ? (vlSelf->ysyx_23060319_top__DOT__Reg1 
                                           != vlSelf->ysyx_23060319_top__DOT__Reg2)
                                        : (vlSelf->ysyx_23060319_top__DOT__Reg1 
                                           == vlSelf->ysyx_23060319_top__DOT__Reg2)))))));
    __Vtemp_h0b053135__0[0U] = (IData)((0x100000000ULL 
                                        | (QData)((IData)(vlSelf->ysyx_23060319_top__DOT__imm))));
    __Vtemp_h0b053135__0[1U] = ((vlSelf->ysyx_23060319_top__DOT__Reg2 
                                 << 1U) | (IData)((
                                                   (0x100000000ULL 
                                                    | (QData)((IData)(vlSelf->ysyx_23060319_top__DOT__imm))) 
                                                   >> 0x20U)));
    __Vtemp_h0b053135__0[2U] = (vlSelf->ysyx_23060319_top__DOT__Reg2 
                                >> 0x1fU);
    bufp->fullWData(oldp+95,(__Vtemp_h0b053135__0),66);
    bufp->fullQData(oldp+98,(vlSelf->ysyx_23060319_top__DOT__m1__DOT__i0__DOT__pair_list[0]),33);
    bufp->fullQData(oldp+100,(vlSelf->ysyx_23060319_top__DOT__m1__DOT__i0__DOT__pair_list[1]),33);
    bufp->fullIData(oldp+102,(vlSelf->ysyx_23060319_top__DOT__m1__DOT__i0__DOT__data_list[0]),32);
    bufp->fullIData(oldp+103,(vlSelf->ysyx_23060319_top__DOT__m1__DOT__i0__DOT__data_list[1]),32);
    bufp->fullIData(oldp+104,(vlSelf->ysyx_23060319_top__DOT__Reg1),32);
    bufp->fullIData(oldp+105,(vlSelf->ysyx_23060319_top__DOT__Reg2),32);
    bufp->fullIData(oldp+106,(vlSelf->ysyx_23060319_top__DOT__reg_din),32);
    bufp->fullIData(oldp+107,(vlSelf->ysyx_23060319_top__DOT__op1),32);
    bufp->fullIData(oldp+108,(vlSelf->ysyx_23060319_top__DOT__op2),32);
    bufp->fullIData(oldp+109,(vlSelf->ysyx_23060319_top__DOT__ALU_out),32);
    bufp->fullIData(oldp+110,(vlSelf->ysyx_23060319_top__DOT__m0__DOT__i0__DOT__lut_out),32);
    bufp->fullIData(oldp+111,(vlSelf->ysyx_23060319_top__DOT__m1__DOT__i0__DOT__lut_out),32);
    bufp->fullIData(oldp+112,(vlSelf->ysyx_23060319_top__DOT__m2__DOT__i0__DOT__lut_out),32);
    bufp->fullBit(oldp+113,(vlSelf->clk));
    bufp->fullBit(oldp+114,(vlSelf->rst));
    bufp->fullIData(oldp+115,(2U),32);
    bufp->fullIData(oldp+116,(1U),32);
    bufp->fullIData(oldp+117,(0x20U),32);
    bufp->fullIData(oldp+118,(0U),32);
    bufp->fullIData(oldp+119,(0U),32);
    bufp->fullIData(oldp+120,(0x21U),32);
    bufp->fullIData(oldp+121,(2U),32);
    bufp->fullIData(oldp+122,(4U),32);
    bufp->fullIData(oldp+123,(0x22U),32);
    bufp->fullIData(oldp+124,(4U),32);
}
