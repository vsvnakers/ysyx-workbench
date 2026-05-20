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
    tracep->declBit(c+158,"clk", false,-1);
    tracep->declBit(c+159,"rst", false,-1);
    tracep->pushNamePrefix("ysyx_23060319_top ");
    tracep->declBit(c+158,"clk", false,-1);
    tracep->declBit(c+159,"rst", false,-1);
    tracep->declBus(c+65,"pc", false,-1, 31,0);
    tracep->declBit(c+96,"JUMP", false,-1);
    tracep->declBit(c+66,"do_JUMP", false,-1);
    tracep->declBit(c+97,"BrE", false,-1);
    tracep->declBus(c+67,"snpc", false,-1, 31,0);
    tracep->declBus(c+133,"Reg1", false,-1, 31,0);
    tracep->declBus(c+134,"Reg2", false,-1, 31,0);
    tracep->declBus(c+135,"reg_din", false,-1, 31,0);
    tracep->declBus(c+68,"inst", false,-1, 31,0);
    tracep->declBus(c+69,"branch", false,-1, 2,0);
    tracep->declBit(c+70,"RegWrite", false,-1);
    tracep->declBit(c+71,"MemRead", false,-1);
    tracep->declBit(c+72,"MemWrite", false,-1);
    tracep->declBus(c+73,"MemSize", false,-1, 2,0);
    tracep->declBus(c+74,"mux3", false,-1, 1,0);
    tracep->declBit(c+75,"is_csr", false,-1);
    tracep->declBus(c+76,"csr_op", false,-1, 1,0);
    tracep->declBit(c+77,"is_m_ext", false,-1);
    tracep->declBit(c+78,"is_mret", false,-1);
    tracep->declBit(c+79,"is_ecall", false,-1);
    tracep->declBus(c+80,"ALU_ctrl", false,-1, 3,0);
    tracep->declBit(c+81,"ALU_SrcA", false,-1);
    tracep->declBus(c+136,"op1", false,-1, 31,0);
    tracep->declBit(c+82,"ALU_SrcB", false,-1);
    tracep->declBus(c+137,"op2", false,-1, 31,0);
    tracep->declBus(c+138,"ALU_out", false,-1, 31,0);
    tracep->declBus(c+83,"imm", false,-1, 31,0);
    tracep->declBus(c+139,"MemOut", false,-1, 31,0);
    tracep->declBus(c+140,"csr_rdata", false,-1, 31,0);
    tracep->declBus(c+13,"mepc_out", false,-1, 31,0);
    tracep->declBus(c+14,"mtvec_out", false,-1, 31,0);
    tracep->declBus(c+141,"dnpc", false,-1, 31,0);
    tracep->declBus(c+84,"dnpc_sel", false,-1, 1,0);
    tracep->pushNamePrefix("PC_0 ");
    tracep->declBit(c+158,"clk", false,-1);
    tracep->declBit(c+159,"rst", false,-1);
    tracep->declBit(c+96,"JUMP", false,-1);
    tracep->declBus(c+141,"dnpc", false,-1, 31,0);
    tracep->declBus(c+65,"pc", false,-1, 31,0);
    tracep->declBus(c+67,"snpc", false,-1, 31,0);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("alu0 ");
    tracep->declBus(c+136,"SrcA", false,-1, 31,0);
    tracep->declBus(c+137,"SrcB", false,-1, 31,0);
    tracep->declBus(c+80,"ALU_ctrl", false,-1, 3,0);
    tracep->declBus(c+85,"func3", false,-1, 2,0);
    tracep->declBit(c+77,"is_m_ext", false,-1);
    tracep->declBus(c+138,"ALU_out", false,-1, 31,0);
    tracep->declBus(c+136,"signed_a", false,-1, 31,0);
    tracep->declBus(c+137,"signed_b", false,-1, 31,0);
    tracep->declBus(c+136,"unsigned_a", false,-1, 31,0);
    tracep->declBus(c+137,"unsigned_b", false,-1, 31,0);
    tracep->declQuad(c+142,"mul_signed", false,-1, 63,0);
    tracep->declQuad(c+144,"mul_signed_unsigned", false,-1, 63,0);
    tracep->declQuad(c+146,"mul_unsigned", false,-1, 63,0);
    tracep->declBus(c+148,"div_signed_result", false,-1, 31,0);
    tracep->declBus(c+149,"div_unsigned_result", false,-1, 31,0);
    tracep->declBus(c+150,"rem_signed_result", false,-1, 31,0);
    tracep->declBus(c+151,"rem_unsigned_result", false,-1, 31,0);
    tracep->declBit(c+152,"div_overflow", false,-1);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("branch0 ");
    tracep->declBus(c+133,"REG1", false,-1, 31,0);
    tracep->declBus(c+134,"REG2", false,-1, 31,0);
    tracep->declBus(c+69,"func3", false,-1, 2,0);
    tracep->declBit(c+97,"BrE", false,-1);
    tracep->declBus(c+133,"signed_REG1", false,-1, 31,0);
    tracep->declBus(c+134,"signed_REG2", false,-1, 31,0);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("csr0 ");
    tracep->declBit(c+158,"clk", false,-1);
    tracep->declBit(c+159,"rst", false,-1);
    tracep->declBus(c+86,"csr_addr", false,-1, 11,0);
    tracep->declBus(c+133,"csr_wdata", false,-1, 31,0);
    tracep->declBus(c+76,"csr_op", false,-1, 1,0);
    tracep->declBit(c+75,"csr_we", false,-1);
    tracep->declBit(c+78,"is_mret", false,-1);
    tracep->declBit(c+79,"is_ecall", false,-1);
    tracep->declBus(c+65,"epc", false,-1, 31,0);
    tracep->declBus(c+140,"csr_rdata", false,-1, 31,0);
    tracep->declBus(c+13,"mepc_out", false,-1, 31,0);
    tracep->declBus(c+14,"mtvec_out", false,-1, 31,0);
    tracep->declBus(c+15,"mstatus", false,-1, 31,0);
    tracep->declBus(c+14,"mtvec", false,-1, 31,0);
    tracep->declBus(c+13,"mepc", false,-1, 31,0);
    tracep->declBus(c+16,"mcause", false,-1, 31,0);
    tracep->declBus(c+17,"mie", false,-1, 31,0);
    tracep->declBus(c+18,"mip", false,-1, 31,0);
    tracep->declBus(c+19,"mscratch", false,-1, 31,0);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("ctrl0 ");
    tracep->declBus(c+68,"inst", false,-1, 31,0);
    tracep->declBit(c+66,"do_JUMP", false,-1);
    tracep->declBit(c+70,"RegWrite", false,-1);
    tracep->declBit(c+71,"MemRead", false,-1);
    tracep->declBit(c+72,"MemWrite", false,-1);
    tracep->declBus(c+73,"MemSize", false,-1, 2,0);
    tracep->declBus(c+69,"branch", false,-1, 2,0);
    tracep->declBus(c+80,"ALU_ctrl", false,-1, 3,0);
    tracep->declBit(c+81,"ALU_SrcA", false,-1);
    tracep->declBit(c+82,"ALU_SrcB", false,-1);
    tracep->declBus(c+74,"mux3", false,-1, 1,0);
    tracep->declBit(c+75,"is_csr", false,-1);
    tracep->declBus(c+76,"csr_op", false,-1, 1,0);
    tracep->declBit(c+77,"is_m_ext", false,-1);
    tracep->declBit(c+78,"is_mret", false,-1);
    tracep->declBit(c+79,"is_ecall", false,-1);
    tracep->declBus(c+87,"opcode", false,-1, 6,0);
    tracep->declBus(c+88,"func7", false,-1, 6,0);
    tracep->declBus(c+85,"func3", false,-1, 2,0);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("data_memory0 ");
    tracep->declBit(c+158,"clk", false,-1);
    tracep->declBit(c+159,"rst", false,-1);
    tracep->declBit(c+72,"mem_write", false,-1);
    tracep->declBit(c+71,"mem_read", false,-1);
    tracep->declBus(c+138,"addr", false,-1, 31,0);
    tracep->declBus(c+134,"write_data", false,-1, 31,0);
    tracep->declBus(c+73,"mem_size", false,-1, 2,0);
    tracep->declBus(c+139,"read_data", false,-1, 31,0);
    tracep->declBus(c+153,"raw_data", false,-1, 31,0);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("imm0 ");
    tracep->declBus(c+68,"inst", false,-1, 31,0);
    tracep->declBus(c+83,"inst_out", false,-1, 31,0);
    tracep->declBus(c+87,"opcode", false,-1, 6,0);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("m0 ");
    tracep->declBus(c+160,"NR_KEY", false,-1, 31,0);
    tracep->declBus(c+161,"KEY_LEN", false,-1, 31,0);
    tracep->declBus(c+162,"DATA_LEN", false,-1, 31,0);
    tracep->declBus(c+136,"out", false,-1, 31,0);
    tracep->declBus(c+81,"key", false,-1, 0,0);
    tracep->declArray(c+98,"lut", false,-1, 65,0);
    tracep->pushNamePrefix("i0 ");
    tracep->declBus(c+160,"NR_KEY", false,-1, 31,0);
    tracep->declBus(c+161,"KEY_LEN", false,-1, 31,0);
    tracep->declBus(c+162,"DATA_LEN", false,-1, 31,0);
    tracep->declBus(c+163,"HAS_DEFAULT", false,-1, 31,0);
    tracep->declBus(c+136,"out", false,-1, 31,0);
    tracep->declBus(c+81,"key", false,-1, 0,0);
    tracep->declBus(c+164,"default_out", false,-1, 31,0);
    tracep->declArray(c+98,"lut", false,-1, 65,0);
    tracep->declBus(c+165,"PAIR_LEN", false,-1, 31,0);
    for (int i = 0; i < 2; ++i) {
        tracep->declQuad(c+101+i*2,"pair_list", true,(i+0), 32,0);
    }
    for (int i = 0; i < 2; ++i) {
        tracep->declBus(c+1+i*1,"key_list", true,(i+0), 0,0);
    }
    for (int i = 0; i < 2; ++i) {
        tracep->declBus(c+105+i*1,"data_list", true,(i+0), 31,0);
    }
    tracep->declBus(c+154,"lut_out", false,-1, 31,0);
    tracep->declBit(c+89,"hit", false,-1);
    tracep->declBus(c+166,"i", false,-1, 31,0);
    tracep->popNamePrefix(2);
    tracep->pushNamePrefix("m1 ");
    tracep->declBus(c+160,"NR_KEY", false,-1, 31,0);
    tracep->declBus(c+161,"KEY_LEN", false,-1, 31,0);
    tracep->declBus(c+162,"DATA_LEN", false,-1, 31,0);
    tracep->declBus(c+137,"out", false,-1, 31,0);
    tracep->declBus(c+82,"key", false,-1, 0,0);
    tracep->declArray(c+107,"lut", false,-1, 65,0);
    tracep->pushNamePrefix("i0 ");
    tracep->declBus(c+160,"NR_KEY", false,-1, 31,0);
    tracep->declBus(c+161,"KEY_LEN", false,-1, 31,0);
    tracep->declBus(c+162,"DATA_LEN", false,-1, 31,0);
    tracep->declBus(c+163,"HAS_DEFAULT", false,-1, 31,0);
    tracep->declBus(c+137,"out", false,-1, 31,0);
    tracep->declBus(c+82,"key", false,-1, 0,0);
    tracep->declBus(c+164,"default_out", false,-1, 31,0);
    tracep->declArray(c+107,"lut", false,-1, 65,0);
    tracep->declBus(c+165,"PAIR_LEN", false,-1, 31,0);
    for (int i = 0; i < 2; ++i) {
        tracep->declQuad(c+110+i*2,"pair_list", true,(i+0), 32,0);
    }
    for (int i = 0; i < 2; ++i) {
        tracep->declBus(c+3+i*1,"key_list", true,(i+0), 0,0);
    }
    for (int i = 0; i < 2; ++i) {
        tracep->declBus(c+114+i*1,"data_list", true,(i+0), 31,0);
    }
    tracep->declBus(c+155,"lut_out", false,-1, 31,0);
    tracep->declBit(c+90,"hit", false,-1);
    tracep->declBus(c+166,"i", false,-1, 31,0);
    tracep->popNamePrefix(2);
    tracep->pushNamePrefix("m2 ");
    tracep->declBus(c+167,"NR_KEY", false,-1, 31,0);
    tracep->declBus(c+160,"KEY_LEN", false,-1, 31,0);
    tracep->declBus(c+162,"DATA_LEN", false,-1, 31,0);
    tracep->declBus(c+135,"out", false,-1, 31,0);
    tracep->declBus(c+74,"key", false,-1, 1,0);
    tracep->declArray(c+116,"lut", false,-1, 135,0);
    tracep->pushNamePrefix("i0 ");
    tracep->declBus(c+167,"NR_KEY", false,-1, 31,0);
    tracep->declBus(c+160,"KEY_LEN", false,-1, 31,0);
    tracep->declBus(c+162,"DATA_LEN", false,-1, 31,0);
    tracep->declBus(c+163,"HAS_DEFAULT", false,-1, 31,0);
    tracep->declBus(c+135,"out", false,-1, 31,0);
    tracep->declBus(c+74,"key", false,-1, 1,0);
    tracep->declBus(c+164,"default_out", false,-1, 31,0);
    tracep->declArray(c+116,"lut", false,-1, 135,0);
    tracep->declBus(c+168,"PAIR_LEN", false,-1, 31,0);
    for (int i = 0; i < 4; ++i) {
        tracep->declQuad(c+121+i*2,"pair_list", true,(i+0), 33,0);
    }
    for (int i = 0; i < 4; ++i) {
        tracep->declBus(c+5+i*1,"key_list", true,(i+0), 1,0);
    }
    for (int i = 0; i < 4; ++i) {
        tracep->declBus(c+129+i*1,"data_list", true,(i+0), 31,0);
    }
    tracep->declBus(c+156,"lut_out", false,-1, 31,0);
    tracep->declBit(c+91,"hit", false,-1);
    tracep->declBus(c+169,"i", false,-1, 31,0);
    tracep->popNamePrefix(2);
    tracep->pushNamePrefix("m_dnpc ");
    tracep->declBus(c+170,"NR_KEY", false,-1, 31,0);
    tracep->declBus(c+160,"KEY_LEN", false,-1, 31,0);
    tracep->declBus(c+162,"DATA_LEN", false,-1, 31,0);
    tracep->declBus(c+141,"out", false,-1, 31,0);
    tracep->declBus(c+84,"key", false,-1, 1,0);
    tracep->declArray(c+52,"lut", false,-1, 101,0);
    tracep->pushNamePrefix("i0 ");
    tracep->declBus(c+170,"NR_KEY", false,-1, 31,0);
    tracep->declBus(c+160,"KEY_LEN", false,-1, 31,0);
    tracep->declBus(c+162,"DATA_LEN", false,-1, 31,0);
    tracep->declBus(c+163,"HAS_DEFAULT", false,-1, 31,0);
    tracep->declBus(c+141,"out", false,-1, 31,0);
    tracep->declBus(c+84,"key", false,-1, 1,0);
    tracep->declBus(c+164,"default_out", false,-1, 31,0);
    tracep->declArray(c+52,"lut", false,-1, 101,0);
    tracep->declBus(c+168,"PAIR_LEN", false,-1, 31,0);
    for (int i = 0; i < 3; ++i) {
        tracep->declQuad(c+56+i*2,"pair_list", true,(i+0), 33,0);
    }
    for (int i = 0; i < 3; ++i) {
        tracep->declBus(c+9+i*1,"key_list", true,(i+0), 1,0);
    }
    for (int i = 0; i < 3; ++i) {
        tracep->declBus(c+62+i*1,"data_list", true,(i+0), 31,0);
    }
    tracep->declBus(c+157,"lut_out", false,-1, 31,0);
    tracep->declBit(c+92,"hit", false,-1);
    tracep->declBus(c+171,"i", false,-1, 31,0);
    tracep->popNamePrefix(2);
    tracep->pushNamePrefix("mem_inst0 ");
    tracep->declBus(c+65,"inst_addr", false,-1, 31,0);
    tracep->declBus(c+68,"inst_dout", false,-1, 31,0);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("reg_file0 ");
    tracep->declBit(c+158,"clk", false,-1);
    tracep->declBus(c+93,"waddr", false,-1, 4,0);
    tracep->declBus(c+135,"wdata", false,-1, 31,0);
    tracep->declBit(c+70,"Reg_Write", false,-1);
    tracep->declBus(c+94,"raddr_1", false,-1, 4,0);
    tracep->declBus(c+95,"raddr_2", false,-1, 4,0);
    tracep->declBus(c+133,"rdata_1", false,-1, 31,0);
    tracep->declBus(c+134,"rdata_2", false,-1, 31,0);
    for (int i = 0; i < 32; ++i) {
        tracep->declBus(c+20+i*1,"rf", true,(i+0), 31,0);
    }
    tracep->pushNamePrefix("unnamedblk1 ");
    tracep->declBus(c+12,"i", false,-1, 31,0);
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
    VlWide<4>/*127:0*/ __Vtemp_hb686bde7__0;
    VlWide<3>/*95:0*/ __Vtemp_h8035f4aa__0;
    VlWide<3>/*95:0*/ __Vtemp_h81ecd989__0;
    VlWide<5>/*159:0*/ __Vtemp_h1f0a90d9__0;
    // Body
    bufp->fullBit(oldp+1,(vlSelf->ysyx_23060319_top__DOT__m0__DOT__i0__DOT__key_list[0]));
    bufp->fullBit(oldp+2,(vlSelf->ysyx_23060319_top__DOT__m0__DOT__i0__DOT__key_list[1]));
    bufp->fullBit(oldp+3,(vlSelf->ysyx_23060319_top__DOT__m1__DOT__i0__DOT__key_list[0]));
    bufp->fullBit(oldp+4,(vlSelf->ysyx_23060319_top__DOT__m1__DOT__i0__DOT__key_list[1]));
    bufp->fullCData(oldp+5,(vlSelf->ysyx_23060319_top__DOT__m2__DOT__i0__DOT__key_list[0]),2);
    bufp->fullCData(oldp+6,(vlSelf->ysyx_23060319_top__DOT__m2__DOT__i0__DOT__key_list[1]),2);
    bufp->fullCData(oldp+7,(vlSelf->ysyx_23060319_top__DOT__m2__DOT__i0__DOT__key_list[2]),2);
    bufp->fullCData(oldp+8,(vlSelf->ysyx_23060319_top__DOT__m2__DOT__i0__DOT__key_list[3]),2);
    bufp->fullCData(oldp+9,(vlSelf->ysyx_23060319_top__DOT__m_dnpc__DOT__i0__DOT__key_list[0]),2);
    bufp->fullCData(oldp+10,(vlSelf->ysyx_23060319_top__DOT__m_dnpc__DOT__i0__DOT__key_list[1]),2);
    bufp->fullCData(oldp+11,(vlSelf->ysyx_23060319_top__DOT__m_dnpc__DOT__i0__DOT__key_list[2]),2);
    bufp->fullIData(oldp+12,(vlSelf->ysyx_23060319_top__DOT__reg_file0__DOT__unnamedblk1__DOT__i),32);
    bufp->fullIData(oldp+13,(vlSelf->ysyx_23060319_top__DOT__csr0__DOT__mepc),32);
    bufp->fullIData(oldp+14,(vlSelf->ysyx_23060319_top__DOT__csr0__DOT__mtvec),32);
    bufp->fullIData(oldp+15,(vlSelf->ysyx_23060319_top__DOT__csr0__DOT__mstatus),32);
    bufp->fullIData(oldp+16,(vlSelf->ysyx_23060319_top__DOT__csr0__DOT__mcause),32);
    bufp->fullIData(oldp+17,(vlSelf->ysyx_23060319_top__DOT__csr0__DOT__mie),32);
    bufp->fullIData(oldp+18,(vlSelf->ysyx_23060319_top__DOT__csr0__DOT__mip),32);
    bufp->fullIData(oldp+19,(vlSelf->ysyx_23060319_top__DOT__csr0__DOT__mscratch),32);
    bufp->fullIData(oldp+20,(vlSelf->ysyx_23060319_top__DOT__reg_file0__DOT__rf[0]),32);
    bufp->fullIData(oldp+21,(vlSelf->ysyx_23060319_top__DOT__reg_file0__DOT__rf[1]),32);
    bufp->fullIData(oldp+22,(vlSelf->ysyx_23060319_top__DOT__reg_file0__DOT__rf[2]),32);
    bufp->fullIData(oldp+23,(vlSelf->ysyx_23060319_top__DOT__reg_file0__DOT__rf[3]),32);
    bufp->fullIData(oldp+24,(vlSelf->ysyx_23060319_top__DOT__reg_file0__DOT__rf[4]),32);
    bufp->fullIData(oldp+25,(vlSelf->ysyx_23060319_top__DOT__reg_file0__DOT__rf[5]),32);
    bufp->fullIData(oldp+26,(vlSelf->ysyx_23060319_top__DOT__reg_file0__DOT__rf[6]),32);
    bufp->fullIData(oldp+27,(vlSelf->ysyx_23060319_top__DOT__reg_file0__DOT__rf[7]),32);
    bufp->fullIData(oldp+28,(vlSelf->ysyx_23060319_top__DOT__reg_file0__DOT__rf[8]),32);
    bufp->fullIData(oldp+29,(vlSelf->ysyx_23060319_top__DOT__reg_file0__DOT__rf[9]),32);
    bufp->fullIData(oldp+30,(vlSelf->ysyx_23060319_top__DOT__reg_file0__DOT__rf[10]),32);
    bufp->fullIData(oldp+31,(vlSelf->ysyx_23060319_top__DOT__reg_file0__DOT__rf[11]),32);
    bufp->fullIData(oldp+32,(vlSelf->ysyx_23060319_top__DOT__reg_file0__DOT__rf[12]),32);
    bufp->fullIData(oldp+33,(vlSelf->ysyx_23060319_top__DOT__reg_file0__DOT__rf[13]),32);
    bufp->fullIData(oldp+34,(vlSelf->ysyx_23060319_top__DOT__reg_file0__DOT__rf[14]),32);
    bufp->fullIData(oldp+35,(vlSelf->ysyx_23060319_top__DOT__reg_file0__DOT__rf[15]),32);
    bufp->fullIData(oldp+36,(vlSelf->ysyx_23060319_top__DOT__reg_file0__DOT__rf[16]),32);
    bufp->fullIData(oldp+37,(vlSelf->ysyx_23060319_top__DOT__reg_file0__DOT__rf[17]),32);
    bufp->fullIData(oldp+38,(vlSelf->ysyx_23060319_top__DOT__reg_file0__DOT__rf[18]),32);
    bufp->fullIData(oldp+39,(vlSelf->ysyx_23060319_top__DOT__reg_file0__DOT__rf[19]),32);
    bufp->fullIData(oldp+40,(vlSelf->ysyx_23060319_top__DOT__reg_file0__DOT__rf[20]),32);
    bufp->fullIData(oldp+41,(vlSelf->ysyx_23060319_top__DOT__reg_file0__DOT__rf[21]),32);
    bufp->fullIData(oldp+42,(vlSelf->ysyx_23060319_top__DOT__reg_file0__DOT__rf[22]),32);
    bufp->fullIData(oldp+43,(vlSelf->ysyx_23060319_top__DOT__reg_file0__DOT__rf[23]),32);
    bufp->fullIData(oldp+44,(vlSelf->ysyx_23060319_top__DOT__reg_file0__DOT__rf[24]),32);
    bufp->fullIData(oldp+45,(vlSelf->ysyx_23060319_top__DOT__reg_file0__DOT__rf[25]),32);
    bufp->fullIData(oldp+46,(vlSelf->ysyx_23060319_top__DOT__reg_file0__DOT__rf[26]),32);
    bufp->fullIData(oldp+47,(vlSelf->ysyx_23060319_top__DOT__reg_file0__DOT__rf[27]),32);
    bufp->fullIData(oldp+48,(vlSelf->ysyx_23060319_top__DOT__reg_file0__DOT__rf[28]),32);
    bufp->fullIData(oldp+49,(vlSelf->ysyx_23060319_top__DOT__reg_file0__DOT__rf[29]),32);
    bufp->fullIData(oldp+50,(vlSelf->ysyx_23060319_top__DOT__reg_file0__DOT__rf[30]),32);
    bufp->fullIData(oldp+51,(vlSelf->ysyx_23060319_top__DOT__reg_file0__DOT__rf[31]),32);
    __Vtemp_hb686bde7__0[0U] = (IData)((0x200000000ULL 
                                        | (QData)((IData)(vlSelf->ysyx_23060319_top__DOT__csr0__DOT__mtvec))));
    __Vtemp_hb686bde7__0[1U] = ((vlSelf->ysyx_23060319_top__DOT__csr0__DOT__mepc 
                                 << 2U) | (IData)((
                                                   (0x200000000ULL 
                                                    | (QData)((IData)(vlSelf->ysyx_23060319_top__DOT__csr0__DOT__mtvec))) 
                                                   >> 0x20U)));
    __Vtemp_hb686bde7__0[2U] = (4U | (((IData)((QData)((IData)(vlSelf->ysyx_23060319_top__DOT__ALU_out))) 
                                       << 4U) | (vlSelf->ysyx_23060319_top__DOT__csr0__DOT__mepc 
                                                 >> 0x1eU)));
    __Vtemp_hb686bde7__0[3U] = (((IData)((QData)((IData)(vlSelf->ysyx_23060319_top__DOT__ALU_out))) 
                                 >> 0x1cU) | ((IData)(
                                                      ((QData)((IData)(vlSelf->ysyx_23060319_top__DOT__ALU_out)) 
                                                       >> 0x20U)) 
                                              << 4U));
    bufp->fullWData(oldp+52,(__Vtemp_hb686bde7__0),102);
    bufp->fullQData(oldp+56,(vlSelf->ysyx_23060319_top__DOT__m_dnpc__DOT__i0__DOT__pair_list[0]),34);
    bufp->fullQData(oldp+58,(vlSelf->ysyx_23060319_top__DOT__m_dnpc__DOT__i0__DOT__pair_list[1]),34);
    bufp->fullQData(oldp+60,(vlSelf->ysyx_23060319_top__DOT__m_dnpc__DOT__i0__DOT__pair_list[2]),34);
    bufp->fullIData(oldp+62,(vlSelf->ysyx_23060319_top__DOT__m_dnpc__DOT__i0__DOT__data_list[0]),32);
    bufp->fullIData(oldp+63,(vlSelf->ysyx_23060319_top__DOT__m_dnpc__DOT__i0__DOT__data_list[1]),32);
    bufp->fullIData(oldp+64,(vlSelf->ysyx_23060319_top__DOT__m_dnpc__DOT__i0__DOT__data_list[2]),32);
    bufp->fullIData(oldp+65,(vlSelf->ysyx_23060319_top__DOT__pc),32);
    bufp->fullBit(oldp+66,(vlSelf->ysyx_23060319_top__DOT__do_JUMP));
    bufp->fullIData(oldp+67,(((IData)(4U) + vlSelf->ysyx_23060319_top__DOT__pc)),32);
    bufp->fullIData(oldp+68,(vlSelf->ysyx_23060319_top__DOT__inst),32);
    bufp->fullCData(oldp+69,(vlSelf->ysyx_23060319_top__DOT__branch),3);
    bufp->fullBit(oldp+70,(vlSelf->ysyx_23060319_top__DOT__RegWrite));
    bufp->fullBit(oldp+71,(vlSelf->ysyx_23060319_top__DOT__MemRead));
    bufp->fullBit(oldp+72,(vlSelf->ysyx_23060319_top__DOT__MemWrite));
    bufp->fullCData(oldp+73,(vlSelf->ysyx_23060319_top__DOT__MemSize),3);
    bufp->fullCData(oldp+74,(vlSelf->ysyx_23060319_top__DOT__mux3),2);
    bufp->fullBit(oldp+75,(vlSelf->ysyx_23060319_top__DOT__is_csr));
    bufp->fullCData(oldp+76,(vlSelf->ysyx_23060319_top__DOT__csr_op),2);
    bufp->fullBit(oldp+77,(vlSelf->ysyx_23060319_top__DOT__is_m_ext));
    bufp->fullBit(oldp+78,(vlSelf->ysyx_23060319_top__DOT__is_mret));
    bufp->fullBit(oldp+79,(vlSelf->ysyx_23060319_top__DOT__is_ecall));
    bufp->fullCData(oldp+80,(vlSelf->ysyx_23060319_top__DOT__ALU_ctrl),4);
    bufp->fullBit(oldp+81,(vlSelf->ysyx_23060319_top__DOT__ALU_SrcA));
    bufp->fullBit(oldp+82,(vlSelf->ysyx_23060319_top__DOT__ALU_SrcB));
    bufp->fullIData(oldp+83,(vlSelf->ysyx_23060319_top__DOT__imm),32);
    bufp->fullCData(oldp+84,(vlSelf->ysyx_23060319_top__DOT__dnpc_sel),2);
    bufp->fullCData(oldp+85,((7U & (vlSelf->ysyx_23060319_top__DOT__inst 
                                    >> 0xcU))),3);
    bufp->fullSData(oldp+86,((vlSelf->ysyx_23060319_top__DOT__inst 
                              >> 0x14U)),12);
    bufp->fullCData(oldp+87,((0x7fU & vlSelf->ysyx_23060319_top__DOT__inst)),7);
    bufp->fullCData(oldp+88,((vlSelf->ysyx_23060319_top__DOT__inst 
                              >> 0x19U)),7);
    bufp->fullBit(oldp+89,(vlSelf->ysyx_23060319_top__DOT__m0__DOT__i0__DOT__hit));
    bufp->fullBit(oldp+90,(vlSelf->ysyx_23060319_top__DOT__m1__DOT__i0__DOT__hit));
    bufp->fullBit(oldp+91,(vlSelf->ysyx_23060319_top__DOT__m2__DOT__i0__DOT__hit));
    bufp->fullBit(oldp+92,(vlSelf->ysyx_23060319_top__DOT__m_dnpc__DOT__i0__DOT__hit));
    bufp->fullCData(oldp+93,((0x1fU & (vlSelf->ysyx_23060319_top__DOT__inst 
                                       >> 7U))),5);
    bufp->fullCData(oldp+94,((0x1fU & (vlSelf->ysyx_23060319_top__DOT__inst 
                                       >> 0xfU))),5);
    bufp->fullCData(oldp+95,((0x1fU & (vlSelf->ysyx_23060319_top__DOT__inst 
                                       >> 0x14U))),5);
    bufp->fullBit(oldp+96,((1U & (((4U & (IData)(vlSelf->ysyx_23060319_top__DOT__branch))
                                    ? ((2U & (IData)(vlSelf->ysyx_23060319_top__DOT__branch))
                                        ? ((1U & (IData)(vlSelf->ysyx_23060319_top__DOT__branch))
                                            ? ((vlSelf->ysyx_23060319_top__DOT__branch0__DOT__signed_REG1 
                                                >> 0x1fU)
                                                ? (
                                                   (~ 
                                                    (vlSelf->ysyx_23060319_top__DOT__branch0__DOT__signed_REG2 
                                                     >> 0x1fU)) 
                                                   | (IData)(vlSelf->ysyx_23060319_top__DOT__branch0__DOT____VdfgExtracted_h27b9220a__0))
                                                : (
                                                   (~ 
                                                    (vlSelf->ysyx_23060319_top__DOT__branch0__DOT__signed_REG2 
                                                     >> 0x1fU)) 
                                                   & (IData)(vlSelf->ysyx_23060319_top__DOT__branch0__DOT____VdfgExtracted_h27b9220a__0)))
                                            : ((vlSelf->ysyx_23060319_top__DOT__branch0__DOT__signed_REG1 
                                                >> 0x1fU)
                                                ? (
                                                   (vlSelf->ysyx_23060319_top__DOT__branch0__DOT__signed_REG2 
                                                    >> 0x1fU) 
                                                   & (IData)(vlSelf->ysyx_23060319_top__DOT__branch0__DOT____VdfgExtracted_h2387256d__0))
                                                : (
                                                   (vlSelf->ysyx_23060319_top__DOT__branch0__DOT__signed_REG2 
                                                    >> 0x1fU) 
                                                   | (IData)(vlSelf->ysyx_23060319_top__DOT__branch0__DOT____VdfgExtracted_h2387256d__0))))
                                        : ((1U & (IData)(vlSelf->ysyx_23060319_top__DOT__branch))
                                            ? (IData)(vlSelf->ysyx_23060319_top__DOT__branch0__DOT____VdfgExtracted_h27b9220a__0)
                                            : (IData)(vlSelf->ysyx_23060319_top__DOT__branch0__DOT____VdfgExtracted_h2387256d__0)))
                                    : ((~ ((IData)(vlSelf->ysyx_23060319_top__DOT__branch) 
                                           >> 1U)) 
                                       & ((1U & (IData)(vlSelf->ysyx_23060319_top__DOT__branch))
                                           ? (vlSelf->ysyx_23060319_top__DOT__branch0__DOT__signed_REG1 
                                              != vlSelf->ysyx_23060319_top__DOT__branch0__DOT__signed_REG2)
                                           : (vlSelf->ysyx_23060319_top__DOT__branch0__DOT__signed_REG1 
                                              == vlSelf->ysyx_23060319_top__DOT__branch0__DOT__signed_REG2)))) 
                                  | (IData)(vlSelf->ysyx_23060319_top__DOT__do_JUMP)))));
    bufp->fullBit(oldp+97,((1U & ((4U & (IData)(vlSelf->ysyx_23060319_top__DOT__branch))
                                   ? ((2U & (IData)(vlSelf->ysyx_23060319_top__DOT__branch))
                                       ? ((1U & (IData)(vlSelf->ysyx_23060319_top__DOT__branch))
                                           ? ((vlSelf->ysyx_23060319_top__DOT__branch0__DOT__signed_REG1 
                                               >> 0x1fU)
                                               ? ((~ 
                                                   (vlSelf->ysyx_23060319_top__DOT__branch0__DOT__signed_REG2 
                                                    >> 0x1fU)) 
                                                  | (IData)(vlSelf->ysyx_23060319_top__DOT__branch0__DOT____VdfgExtracted_h27b9220a__0))
                                               : ((~ 
                                                   (vlSelf->ysyx_23060319_top__DOT__branch0__DOT__signed_REG2 
                                                    >> 0x1fU)) 
                                                  & (IData)(vlSelf->ysyx_23060319_top__DOT__branch0__DOT____VdfgExtracted_h27b9220a__0)))
                                           : ((vlSelf->ysyx_23060319_top__DOT__branch0__DOT__signed_REG1 
                                               >> 0x1fU)
                                               ? ((vlSelf->ysyx_23060319_top__DOT__branch0__DOT__signed_REG2 
                                                   >> 0x1fU) 
                                                  & (IData)(vlSelf->ysyx_23060319_top__DOT__branch0__DOT____VdfgExtracted_h2387256d__0))
                                               : ((vlSelf->ysyx_23060319_top__DOT__branch0__DOT__signed_REG2 
                                                   >> 0x1fU) 
                                                  | (IData)(vlSelf->ysyx_23060319_top__DOT__branch0__DOT____VdfgExtracted_h2387256d__0))))
                                       : ((1U & (IData)(vlSelf->ysyx_23060319_top__DOT__branch))
                                           ? (IData)(vlSelf->ysyx_23060319_top__DOT__branch0__DOT____VdfgExtracted_h27b9220a__0)
                                           : (IData)(vlSelf->ysyx_23060319_top__DOT__branch0__DOT____VdfgExtracted_h2387256d__0)))
                                   : ((~ ((IData)(vlSelf->ysyx_23060319_top__DOT__branch) 
                                          >> 1U)) & 
                                      ((1U & (IData)(vlSelf->ysyx_23060319_top__DOT__branch))
                                        ? (vlSelf->ysyx_23060319_top__DOT__branch0__DOT__signed_REG1 
                                           != vlSelf->ysyx_23060319_top__DOT__branch0__DOT__signed_REG2)
                                        : (vlSelf->ysyx_23060319_top__DOT__branch0__DOT__signed_REG1 
                                           == vlSelf->ysyx_23060319_top__DOT__branch0__DOT__signed_REG2)))))));
    __Vtemp_h8035f4aa__0[0U] = (IData)((0x100000000ULL 
                                        | (QData)((IData)(vlSelf->ysyx_23060319_top__DOT__branch0__DOT__signed_REG1))));
    __Vtemp_h8035f4aa__0[1U] = ((vlSelf->ysyx_23060319_top__DOT__pc 
                                 << 1U) | (IData)((
                                                   (0x100000000ULL 
                                                    | (QData)((IData)(vlSelf->ysyx_23060319_top__DOT__branch0__DOT__signed_REG1))) 
                                                   >> 0x20U)));
    __Vtemp_h8035f4aa__0[2U] = (vlSelf->ysyx_23060319_top__DOT__pc 
                                >> 0x1fU);
    bufp->fullWData(oldp+98,(__Vtemp_h8035f4aa__0),66);
    bufp->fullQData(oldp+101,(vlSelf->ysyx_23060319_top__DOT__m0__DOT__i0__DOT__pair_list[0]),33);
    bufp->fullQData(oldp+103,(vlSelf->ysyx_23060319_top__DOT__m0__DOT__i0__DOT__pair_list[1]),33);
    bufp->fullIData(oldp+105,(vlSelf->ysyx_23060319_top__DOT__m0__DOT__i0__DOT__data_list[0]),32);
    bufp->fullIData(oldp+106,(vlSelf->ysyx_23060319_top__DOT__m0__DOT__i0__DOT__data_list[1]),32);
    __Vtemp_h81ecd989__0[0U] = (IData)((0x100000000ULL 
                                        | (QData)((IData)(vlSelf->ysyx_23060319_top__DOT__imm))));
    __Vtemp_h81ecd989__0[1U] = ((vlSelf->ysyx_23060319_top__DOT__branch0__DOT__signed_REG2 
                                 << 1U) | (IData)((
                                                   (0x100000000ULL 
                                                    | (QData)((IData)(vlSelf->ysyx_23060319_top__DOT__imm))) 
                                                   >> 0x20U)));
    __Vtemp_h81ecd989__0[2U] = (vlSelf->ysyx_23060319_top__DOT__branch0__DOT__signed_REG2 
                                >> 0x1fU);
    bufp->fullWData(oldp+107,(__Vtemp_h81ecd989__0),66);
    bufp->fullQData(oldp+110,(vlSelf->ysyx_23060319_top__DOT__m1__DOT__i0__DOT__pair_list[0]),33);
    bufp->fullQData(oldp+112,(vlSelf->ysyx_23060319_top__DOT__m1__DOT__i0__DOT__pair_list[1]),33);
    bufp->fullIData(oldp+114,(vlSelf->ysyx_23060319_top__DOT__m1__DOT__i0__DOT__data_list[0]),32);
    bufp->fullIData(oldp+115,(vlSelf->ysyx_23060319_top__DOT__m1__DOT__i0__DOT__data_list[1]),32);
    __Vtemp_h1f0a90d9__0[0U] = (IData)((0x300000000ULL 
                                        | (QData)((IData)(vlSelf->ysyx_23060319_top__DOT__csr_rdata))));
    __Vtemp_h1f0a90d9__0[1U] = ((((IData)(4U) + vlSelf->ysyx_23060319_top__DOT__pc) 
                                 << 2U) | (IData)((
                                                   (0x300000000ULL 
                                                    | (QData)((IData)(vlSelf->ysyx_23060319_top__DOT__csr_rdata))) 
                                                   >> 0x20U)));
    __Vtemp_h1f0a90d9__0[2U] = (8U | ((vlSelf->ysyx_23060319_top__DOT__MemOut 
                                       << 4U) | (((IData)(4U) 
                                                  + vlSelf->ysyx_23060319_top__DOT__pc) 
                                                 >> 0x1eU)));
    __Vtemp_h1f0a90d9__0[3U] = (0x10U | (((IData)((QData)((IData)(vlSelf->ysyx_23060319_top__DOT__ALU_out))) 
                                          << 6U) | 
                                         (vlSelf->ysyx_23060319_top__DOT__MemOut 
                                          >> 0x1cU)));
    __Vtemp_h1f0a90d9__0[4U] = (((IData)((QData)((IData)(vlSelf->ysyx_23060319_top__DOT__ALU_out))) 
                                 >> 0x1aU) | ((IData)(
                                                      ((QData)((IData)(vlSelf->ysyx_23060319_top__DOT__ALU_out)) 
                                                       >> 0x20U)) 
                                              << 6U));
    bufp->fullWData(oldp+116,(__Vtemp_h1f0a90d9__0),136);
    bufp->fullQData(oldp+121,(vlSelf->ysyx_23060319_top__DOT__m2__DOT__i0__DOT__pair_list[0]),34);
    bufp->fullQData(oldp+123,(vlSelf->ysyx_23060319_top__DOT__m2__DOT__i0__DOT__pair_list[1]),34);
    bufp->fullQData(oldp+125,(vlSelf->ysyx_23060319_top__DOT__m2__DOT__i0__DOT__pair_list[2]),34);
    bufp->fullQData(oldp+127,(vlSelf->ysyx_23060319_top__DOT__m2__DOT__i0__DOT__pair_list[3]),34);
    bufp->fullIData(oldp+129,(vlSelf->ysyx_23060319_top__DOT__m2__DOT__i0__DOT__data_list[0]),32);
    bufp->fullIData(oldp+130,(vlSelf->ysyx_23060319_top__DOT__m2__DOT__i0__DOT__data_list[1]),32);
    bufp->fullIData(oldp+131,(vlSelf->ysyx_23060319_top__DOT__m2__DOT__i0__DOT__data_list[2]),32);
    bufp->fullIData(oldp+132,(vlSelf->ysyx_23060319_top__DOT__m2__DOT__i0__DOT__data_list[3]),32);
    bufp->fullIData(oldp+133,(vlSelf->ysyx_23060319_top__DOT__branch0__DOT__signed_REG1),32);
    bufp->fullIData(oldp+134,(vlSelf->ysyx_23060319_top__DOT__branch0__DOT__signed_REG2),32);
    bufp->fullIData(oldp+135,(vlSelf->ysyx_23060319_top__DOT__reg_din),32);
    bufp->fullIData(oldp+136,(vlSelf->ysyx_23060319_top__DOT__op1),32);
    bufp->fullIData(oldp+137,(vlSelf->ysyx_23060319_top__DOT__op2),32);
    bufp->fullIData(oldp+138,(vlSelf->ysyx_23060319_top__DOT__ALU_out),32);
    bufp->fullIData(oldp+139,(vlSelf->ysyx_23060319_top__DOT__MemOut),32);
    bufp->fullIData(oldp+140,(vlSelf->ysyx_23060319_top__DOT__csr_rdata),32);
    bufp->fullIData(oldp+141,(vlSelf->ysyx_23060319_top__DOT__dnpc),32);
    bufp->fullQData(oldp+142,(vlSelf->ysyx_23060319_top__DOT__alu0__DOT__mul_signed),64);
    bufp->fullQData(oldp+144,(VL_MULS_QQQ(64, VL_EXTENDS_QI(64,32, vlSelf->ysyx_23060319_top__DOT__op1), 
                                          VL_EXTENDS_QQ(64,33, (QData)((IData)(vlSelf->ysyx_23060319_top__DOT__op2))))),64);
    bufp->fullQData(oldp+146,(((QData)((IData)(vlSelf->ysyx_23060319_top__DOT__op1)) 
                               * (QData)((IData)(vlSelf->ysyx_23060319_top__DOT__op2)))),64);
    bufp->fullIData(oldp+148,(VL_DIVS_III(32, vlSelf->ysyx_23060319_top__DOT__op1, vlSelf->ysyx_23060319_top__DOT__op2)),32);
    bufp->fullIData(oldp+149,(VL_DIV_III(32, vlSelf->ysyx_23060319_top__DOT__op1, vlSelf->ysyx_23060319_top__DOT__op2)),32);
    bufp->fullIData(oldp+150,(VL_MODDIVS_III(32, vlSelf->ysyx_23060319_top__DOT__op1, vlSelf->ysyx_23060319_top__DOT__op2)),32);
    bufp->fullIData(oldp+151,(VL_MODDIV_III(32, vlSelf->ysyx_23060319_top__DOT__op1, vlSelf->ysyx_23060319_top__DOT__op2)),32);
    bufp->fullBit(oldp+152,(vlSelf->ysyx_23060319_top__DOT__alu0__DOT__div_overflow));
    bufp->fullIData(oldp+153,(vlSelf->ysyx_23060319_top__DOT__data_memory0__DOT__raw_data),32);
    bufp->fullIData(oldp+154,(vlSelf->ysyx_23060319_top__DOT__m0__DOT__i0__DOT__lut_out),32);
    bufp->fullIData(oldp+155,(vlSelf->ysyx_23060319_top__DOT__m1__DOT__i0__DOT__lut_out),32);
    bufp->fullIData(oldp+156,(vlSelf->ysyx_23060319_top__DOT__m2__DOT__i0__DOT__lut_out),32);
    bufp->fullIData(oldp+157,(vlSelf->ysyx_23060319_top__DOT__m_dnpc__DOT__i0__DOT__lut_out),32);
    bufp->fullBit(oldp+158,(vlSelf->clk));
    bufp->fullBit(oldp+159,(vlSelf->rst));
    bufp->fullIData(oldp+160,(2U),32);
    bufp->fullIData(oldp+161,(1U),32);
    bufp->fullIData(oldp+162,(0x20U),32);
    bufp->fullIData(oldp+163,(0U),32);
    bufp->fullIData(oldp+164,(0U),32);
    bufp->fullIData(oldp+165,(0x21U),32);
    bufp->fullIData(oldp+166,(2U),32);
    bufp->fullIData(oldp+167,(4U),32);
    bufp->fullIData(oldp+168,(0x22U),32);
    bufp->fullIData(oldp+169,(4U),32);
    bufp->fullIData(oldp+170,(3U),32);
    bufp->fullIData(oldp+171,(3U),32);
}
