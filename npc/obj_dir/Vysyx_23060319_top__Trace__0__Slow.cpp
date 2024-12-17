// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Tracing implementation internals
#include "verilated_vcd_c.h"
#include "Vysyx_23060319_top__Syms.h"


VL_ATTR_COLD void Vysyx_23060319_top___024root__trace_init_sub__TOP__0(Vysyx_23060319_top___024root* vlSelf, VerilatedVcd* tracep) {
    (void)vlSelf;  // Prevent unused variable warning
    Vysyx_23060319_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vysyx_23060319_top___024root__trace_init_sub__TOP__0\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+109,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+110,0,"rst",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->pushPrefix("ysyx_23060319_top", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBit(c+109,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+110,0,"rst",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+10,0,"pc",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+66,0,"JUMP",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+72,0,"do_JUMP",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+67,0,"BrE",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+11,0,"snpc",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+68,0,"Reg1",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+73,0,"Reg2",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+74,0,"reg_din",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+75,0,"inst",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+76,0,"branch",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBit(c+77,0,"RegWrite",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+78,0,"MemRead",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+79,0,"MemWrite",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+80,0,"MemSize",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBus(c+81,0,"mux3",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 1,0);
    tracep->declBus(c+82,0,"ALU_ctrl",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBit(c+83,0,"ALU_SrcA",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+84,0,"op1",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+85,0,"ALU_SrcB",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+86,0,"op2",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+87,0,"ALU_out",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+88,0,"imm",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+33,0,"MemOut",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->pushPrefix("PC_0", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBit(c+109,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+110,0,"rst",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+66,0,"JUMP",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+87,0,"dnpc",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+10,0,"pc",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+11,0,"snpc",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->popPrefix();
    tracep->pushPrefix("alu0", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+84,0,"SrcA",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+86,0,"SrcB",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+82,0,"ALU_ctrl",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBus(c+87,0,"ALU_out",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+84,0,"signed_a",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+86,0,"signed_b",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->popPrefix();
    tracep->pushPrefix("branch0", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+68,0,"REG1",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+73,0,"REG2",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+76,0,"func3",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBit(c+67,0,"BrE",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+89,0,"signed_REG1",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+90,0,"signed_REG2",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->popPrefix();
    tracep->pushPrefix("ctrl0", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+75,0,"inst",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+72,0,"do_JUMP",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+77,0,"RegWrite",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+78,0,"MemRead",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+79,0,"MemWrite",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+80,0,"MemSize",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBus(c+76,0,"branch",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBus(c+82,0,"ALU_ctrl",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBit(c+83,0,"ALU_SrcA",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+85,0,"ALU_SrcB",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+81,0,"mux3",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 1,0);
    tracep->declBus(c+91,0,"opcode",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 6,0);
    tracep->declBus(c+92,0,"func7",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 6,0);
    tracep->declBus(c+93,0,"func3",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->popPrefix();
    tracep->pushPrefix("data_memory0", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBit(c+109,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+110,0,"rst",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+79,0,"mem_write",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+78,0,"mem_read",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+87,0,"addr",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+73,0,"write_data",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+80,0,"mem_size",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBus(c+33,0,"read_data",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->pushPrefix("unnamedblk1", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+12,0,"i",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, false,-1, 31,0);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("imm0", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+75,0,"inst",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+88,0,"inst_out",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+91,0,"opcode",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 6,0);
    tracep->popPrefix();
    tracep->pushPrefix("m0", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+117,0,"NR_KEY",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+118,0,"KEY_LEN",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+119,0,"DATA_LEN",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+84,0,"out",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+83,0,"key",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 0,0);
    tracep->declArray(c+13,0,"lut",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 65,0);
    tracep->pushPrefix("i0", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+117,0,"NR_KEY",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+118,0,"KEY_LEN",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+119,0,"DATA_LEN",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+120,0,"HAS_DEFAULT",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+84,0,"out",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+83,0,"key",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 0,0);
    tracep->declBus(c+121,0,"default_out",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declArray(c+13,0,"lut",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 65,0);
    tracep->declBus(c+122,0,"PAIR_LEN",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->pushPrefix("pair_list", VerilatedTracePrefixType::ARRAY_UNPACKED);
    for (int i = 0; i < 2; ++i) {
        tracep->declQuad(c+111+i*2,0,"",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, true,(i+0), 32,0);
    }
    tracep->popPrefix();
    tracep->pushPrefix("key_list", VerilatedTracePrefixType::ARRAY_UNPACKED);
    for (int i = 0; i < 2; ++i) {
        tracep->declBus(c+1+i*1,0,"",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, true,(i+0), 0,0);
    }
    tracep->popPrefix();
    tracep->pushPrefix("data_list", VerilatedTracePrefixType::ARRAY_UNPACKED);
    for (int i = 0; i < 2; ++i) {
        tracep->declBus(c+115+i*1,0,"",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, true,(i+0), 31,0);
    }
    tracep->popPrefix();
    tracep->declBus(c+94,0,"lut_out",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+95,0,"hit",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+123,0,"i",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, false,-1, 31,0);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("m1", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+117,0,"NR_KEY",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+118,0,"KEY_LEN",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+119,0,"DATA_LEN",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+86,0,"out",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+85,0,"key",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 0,0);
    tracep->declArray(c+69,0,"lut",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 65,0);
    tracep->pushPrefix("i0", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+117,0,"NR_KEY",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+118,0,"KEY_LEN",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+119,0,"DATA_LEN",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+120,0,"HAS_DEFAULT",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+86,0,"out",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+85,0,"key",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 0,0);
    tracep->declBus(c+121,0,"default_out",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declArray(c+69,0,"lut",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 65,0);
    tracep->declBus(c+122,0,"PAIR_LEN",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->pushPrefix("pair_list", VerilatedTracePrefixType::ARRAY_UNPACKED);
    for (int i = 0; i < 2; ++i) {
        tracep->declQuad(c+96+i*2,0,"",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, true,(i+0), 32,0);
    }
    tracep->popPrefix();
    tracep->pushPrefix("key_list", VerilatedTracePrefixType::ARRAY_UNPACKED);
    for (int i = 0; i < 2; ++i) {
        tracep->declBus(c+3+i*1,0,"",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, true,(i+0), 0,0);
    }
    tracep->popPrefix();
    tracep->pushPrefix("data_list", VerilatedTracePrefixType::ARRAY_UNPACKED);
    for (int i = 0; i < 2; ++i) {
        tracep->declBus(c+100+i*1,0,"",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, true,(i+0), 31,0);
    }
    tracep->popPrefix();
    tracep->declBus(c+102,0,"lut_out",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+103,0,"hit",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+123,0,"i",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, false,-1, 31,0);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("m2", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+124,0,"NR_KEY",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+117,0,"KEY_LEN",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+119,0,"DATA_LEN",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+74,0,"out",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+81,0,"key",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 1,0);
    tracep->declArray(c+16,0,"lut",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 135,0);
    tracep->pushPrefix("i0", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+124,0,"NR_KEY",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+117,0,"KEY_LEN",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+119,0,"DATA_LEN",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+120,0,"HAS_DEFAULT",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+74,0,"out",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+81,0,"key",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 1,0);
    tracep->declBus(c+121,0,"default_out",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declArray(c+16,0,"lut",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 135,0);
    tracep->declBus(c+125,0,"PAIR_LEN",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->pushPrefix("pair_list", VerilatedTracePrefixType::ARRAY_UNPACKED);
    for (int i = 0; i < 4; ++i) {
        tracep->declQuad(c+21+i*2,0,"",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, true,(i+0), 33,0);
    }
    tracep->popPrefix();
    tracep->pushPrefix("key_list", VerilatedTracePrefixType::ARRAY_UNPACKED);
    for (int i = 0; i < 4; ++i) {
        tracep->declBus(c+5+i*1,0,"",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, true,(i+0), 1,0);
    }
    tracep->popPrefix();
    tracep->pushPrefix("data_list", VerilatedTracePrefixType::ARRAY_UNPACKED);
    for (int i = 0; i < 4; ++i) {
        tracep->declBus(c+29+i*1,0,"",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, true,(i+0), 31,0);
    }
    tracep->popPrefix();
    tracep->declBus(c+104,0,"lut_out",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+105,0,"hit",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+126,0,"i",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, false,-1, 31,0);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("mem_inst0", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+10,0,"inst_addr",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+75,0,"inst_dout",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->popPrefix();
    tracep->pushPrefix("reg_file0", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBit(c+109,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+106,0,"waddr",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+74,0,"wdata",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+77,0,"Reg_Write",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+107,0,"raddr_1",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+108,0,"raddr_2",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+68,0,"rdata_1",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+73,0,"rdata_2",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->pushPrefix("rf", VerilatedTracePrefixType::ARRAY_UNPACKED);
    for (int i = 0; i < 32; ++i) {
        tracep->declBus(c+34+i*1,0,"",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, true,(i+0), 31,0);
    }
    tracep->popPrefix();
    tracep->pushPrefix("unnamedblk1", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+9,0,"i",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, false,-1, 31,0);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->popPrefix();
}

VL_ATTR_COLD void Vysyx_23060319_top___024root__trace_init_top(Vysyx_23060319_top___024root* vlSelf, VerilatedVcd* tracep) {
    (void)vlSelf;  // Prevent unused variable warning
    Vysyx_23060319_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vysyx_23060319_top___024root__trace_init_top\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Vysyx_23060319_top___024root__trace_init_sub__TOP__0(vlSelf, tracep);
}

VL_ATTR_COLD void Vysyx_23060319_top___024root__trace_const_0(void* voidSelf, VerilatedVcd::Buffer* bufp);
VL_ATTR_COLD void Vysyx_23060319_top___024root__trace_full_0(void* voidSelf, VerilatedVcd::Buffer* bufp);
void Vysyx_23060319_top___024root__trace_chg_0(void* voidSelf, VerilatedVcd::Buffer* bufp);
void Vysyx_23060319_top___024root__trace_cleanup(void* voidSelf, VerilatedVcd* /*unused*/);

VL_ATTR_COLD void Vysyx_23060319_top___024root__trace_register(Vysyx_23060319_top___024root* vlSelf, VerilatedVcd* tracep) {
    (void)vlSelf;  // Prevent unused variable warning
    Vysyx_23060319_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vysyx_23060319_top___024root__trace_register\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    tracep->addConstCb(&Vysyx_23060319_top___024root__trace_const_0, 0U, vlSelf);
    tracep->addFullCb(&Vysyx_23060319_top___024root__trace_full_0, 0U, vlSelf);
    tracep->addChgCb(&Vysyx_23060319_top___024root__trace_chg_0, 0U, vlSelf);
    tracep->addCleanupCb(&Vysyx_23060319_top___024root__trace_cleanup, vlSelf);
}

VL_ATTR_COLD void Vysyx_23060319_top___024root__trace_const_0_sub_0(Vysyx_23060319_top___024root* vlSelf, VerilatedVcd::Buffer* bufp);

VL_ATTR_COLD void Vysyx_23060319_top___024root__trace_const_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vysyx_23060319_top___024root__trace_const_0\n"); );
    // Init
    Vysyx_23060319_top___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vysyx_23060319_top___024root*>(voidSelf);
    Vysyx_23060319_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    // Body
    Vysyx_23060319_top___024root__trace_const_0_sub_0((&vlSymsp->TOP), bufp);
}

VL_ATTR_COLD void Vysyx_23060319_top___024root__trace_const_0_sub_0(Vysyx_23060319_top___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    (void)vlSelf;  // Prevent unused variable warning
    Vysyx_23060319_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vysyx_23060319_top___024root__trace_const_0_sub_0\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode);
    // Body
    bufp->fullIData(oldp+117,(2U),32);
    bufp->fullIData(oldp+118,(1U),32);
    bufp->fullIData(oldp+119,(0x20U),32);
    bufp->fullIData(oldp+120,(0U),32);
    bufp->fullIData(oldp+121,(0U),32);
    bufp->fullIData(oldp+122,(0x21U),32);
    bufp->fullIData(oldp+123,(2U),32);
    bufp->fullIData(oldp+124,(4U),32);
    bufp->fullIData(oldp+125,(0x22U),32);
    bufp->fullIData(oldp+126,(4U),32);
}

VL_ATTR_COLD void Vysyx_23060319_top___024root__trace_full_0_sub_0(Vysyx_23060319_top___024root* vlSelf, VerilatedVcd::Buffer* bufp);

VL_ATTR_COLD void Vysyx_23060319_top___024root__trace_full_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vysyx_23060319_top___024root__trace_full_0\n"); );
    // Init
    Vysyx_23060319_top___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vysyx_23060319_top___024root*>(voidSelf);
    Vysyx_23060319_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    // Body
    Vysyx_23060319_top___024root__trace_full_0_sub_0((&vlSymsp->TOP), bufp);
}

VL_ATTR_COLD void Vysyx_23060319_top___024root__trace_full_0_sub_0(Vysyx_23060319_top___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    (void)vlSelf;  // Prevent unused variable warning
    Vysyx_23060319_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vysyx_23060319_top___024root__trace_full_0_sub_0\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode);
    VlWide<3>/*95:0*/ __Vtemp_2;
    VlWide<5>/*159:0*/ __Vtemp_7;
    VlWide<3>/*95:0*/ __Vtemp_9;
    // Body
    bufp->fullBit(oldp+1,(vlSelfRef.ysyx_23060319_top__DOT__m0__DOT__i0__DOT__key_list[0]));
    bufp->fullBit(oldp+2,(vlSelfRef.ysyx_23060319_top__DOT__m0__DOT__i0__DOT__key_list[1]));
    bufp->fullBit(oldp+3,(vlSelfRef.ysyx_23060319_top__DOT__m1__DOT__i0__DOT__key_list[0]));
    bufp->fullBit(oldp+4,(vlSelfRef.ysyx_23060319_top__DOT__m1__DOT__i0__DOT__key_list[1]));
    bufp->fullCData(oldp+5,(vlSelfRef.ysyx_23060319_top__DOT__m2__DOT__i0__DOT__key_list[0]),2);
    bufp->fullCData(oldp+6,(vlSelfRef.ysyx_23060319_top__DOT__m2__DOT__i0__DOT__key_list[1]),2);
    bufp->fullCData(oldp+7,(vlSelfRef.ysyx_23060319_top__DOT__m2__DOT__i0__DOT__key_list[2]),2);
    bufp->fullCData(oldp+8,(vlSelfRef.ysyx_23060319_top__DOT__m2__DOT__i0__DOT__key_list[3]),2);
    bufp->fullIData(oldp+9,(vlSelfRef.ysyx_23060319_top__DOT__reg_file0__DOT__unnamedblk1__DOT__i),32);
    bufp->fullIData(oldp+10,(vlSelfRef.ysyx_23060319_top__DOT__pc),32);
    bufp->fullIData(oldp+11,(((IData)(4U) + vlSelfRef.ysyx_23060319_top__DOT__pc)),32);
    bufp->fullIData(oldp+12,(vlSelfRef.ysyx_23060319_top__DOT__data_memory0__DOT__unnamedblk1__DOT__i),32);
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
    bufp->fullWData(oldp+13,(__Vtemp_2),66);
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
    bufp->fullWData(oldp+16,(__Vtemp_7),136);
    bufp->fullQData(oldp+21,(vlSelfRef.ysyx_23060319_top__DOT__m2__DOT__i0__DOT__pair_list[0]),34);
    bufp->fullQData(oldp+23,(vlSelfRef.ysyx_23060319_top__DOT__m2__DOT__i0__DOT__pair_list[1]),34);
    bufp->fullQData(oldp+25,(vlSelfRef.ysyx_23060319_top__DOT__m2__DOT__i0__DOT__pair_list[2]),34);
    bufp->fullQData(oldp+27,(vlSelfRef.ysyx_23060319_top__DOT__m2__DOT__i0__DOT__pair_list[3]),34);
    bufp->fullIData(oldp+29,(vlSelfRef.ysyx_23060319_top__DOT__m2__DOT__i0__DOT__data_list[0]),32);
    bufp->fullIData(oldp+30,(vlSelfRef.ysyx_23060319_top__DOT__m2__DOT__i0__DOT__data_list[1]),32);
    bufp->fullIData(oldp+31,(vlSelfRef.ysyx_23060319_top__DOT__m2__DOT__i0__DOT__data_list[2]),32);
    bufp->fullIData(oldp+32,(vlSelfRef.ysyx_23060319_top__DOT__m2__DOT__i0__DOT__data_list[3]),32);
    bufp->fullIData(oldp+33,(vlSelfRef.ysyx_23060319_top__DOT__MemOut),32);
    bufp->fullIData(oldp+34,(vlSelfRef.ysyx_23060319_top__DOT__reg_file0__DOT__rf[0]),32);
    bufp->fullIData(oldp+35,(vlSelfRef.ysyx_23060319_top__DOT__reg_file0__DOT__rf[1]),32);
    bufp->fullIData(oldp+36,(vlSelfRef.ysyx_23060319_top__DOT__reg_file0__DOT__rf[2]),32);
    bufp->fullIData(oldp+37,(vlSelfRef.ysyx_23060319_top__DOT__reg_file0__DOT__rf[3]),32);
    bufp->fullIData(oldp+38,(vlSelfRef.ysyx_23060319_top__DOT__reg_file0__DOT__rf[4]),32);
    bufp->fullIData(oldp+39,(vlSelfRef.ysyx_23060319_top__DOT__reg_file0__DOT__rf[5]),32);
    bufp->fullIData(oldp+40,(vlSelfRef.ysyx_23060319_top__DOT__reg_file0__DOT__rf[6]),32);
    bufp->fullIData(oldp+41,(vlSelfRef.ysyx_23060319_top__DOT__reg_file0__DOT__rf[7]),32);
    bufp->fullIData(oldp+42,(vlSelfRef.ysyx_23060319_top__DOT__reg_file0__DOT__rf[8]),32);
    bufp->fullIData(oldp+43,(vlSelfRef.ysyx_23060319_top__DOT__reg_file0__DOT__rf[9]),32);
    bufp->fullIData(oldp+44,(vlSelfRef.ysyx_23060319_top__DOT__reg_file0__DOT__rf[10]),32);
    bufp->fullIData(oldp+45,(vlSelfRef.ysyx_23060319_top__DOT__reg_file0__DOT__rf[11]),32);
    bufp->fullIData(oldp+46,(vlSelfRef.ysyx_23060319_top__DOT__reg_file0__DOT__rf[12]),32);
    bufp->fullIData(oldp+47,(vlSelfRef.ysyx_23060319_top__DOT__reg_file0__DOT__rf[13]),32);
    bufp->fullIData(oldp+48,(vlSelfRef.ysyx_23060319_top__DOT__reg_file0__DOT__rf[14]),32);
    bufp->fullIData(oldp+49,(vlSelfRef.ysyx_23060319_top__DOT__reg_file0__DOT__rf[15]),32);
    bufp->fullIData(oldp+50,(vlSelfRef.ysyx_23060319_top__DOT__reg_file0__DOT__rf[16]),32);
    bufp->fullIData(oldp+51,(vlSelfRef.ysyx_23060319_top__DOT__reg_file0__DOT__rf[17]),32);
    bufp->fullIData(oldp+52,(vlSelfRef.ysyx_23060319_top__DOT__reg_file0__DOT__rf[18]),32);
    bufp->fullIData(oldp+53,(vlSelfRef.ysyx_23060319_top__DOT__reg_file0__DOT__rf[19]),32);
    bufp->fullIData(oldp+54,(vlSelfRef.ysyx_23060319_top__DOT__reg_file0__DOT__rf[20]),32);
    bufp->fullIData(oldp+55,(vlSelfRef.ysyx_23060319_top__DOT__reg_file0__DOT__rf[21]),32);
    bufp->fullIData(oldp+56,(vlSelfRef.ysyx_23060319_top__DOT__reg_file0__DOT__rf[22]),32);
    bufp->fullIData(oldp+57,(vlSelfRef.ysyx_23060319_top__DOT__reg_file0__DOT__rf[23]),32);
    bufp->fullIData(oldp+58,(vlSelfRef.ysyx_23060319_top__DOT__reg_file0__DOT__rf[24]),32);
    bufp->fullIData(oldp+59,(vlSelfRef.ysyx_23060319_top__DOT__reg_file0__DOT__rf[25]),32);
    bufp->fullIData(oldp+60,(vlSelfRef.ysyx_23060319_top__DOT__reg_file0__DOT__rf[26]),32);
    bufp->fullIData(oldp+61,(vlSelfRef.ysyx_23060319_top__DOT__reg_file0__DOT__rf[27]),32);
    bufp->fullIData(oldp+62,(vlSelfRef.ysyx_23060319_top__DOT__reg_file0__DOT__rf[28]),32);
    bufp->fullIData(oldp+63,(vlSelfRef.ysyx_23060319_top__DOT__reg_file0__DOT__rf[29]),32);
    bufp->fullIData(oldp+64,(vlSelfRef.ysyx_23060319_top__DOT__reg_file0__DOT__rf[30]),32);
    bufp->fullIData(oldp+65,(vlSelfRef.ysyx_23060319_top__DOT__reg_file0__DOT__rf[31]),32);
    bufp->fullBit(oldp+66,((((4U & (IData)(vlSelfRef.ysyx_23060319_top__DOT__branch))
                              ? ((2U & (IData)(vlSelfRef.ysyx_23060319_top__DOT__branch))
                                  ? ((1U & (IData)(vlSelfRef.ysyx_23060319_top__DOT__branch))
                                      ? ((vlSelfRef.ysyx_23060319_top__DOT__branch0__DOT__signed_REG1 
                                          >> 0x1fU)
                                          ? ((1U & 
                                              (~ (vlSelfRef.ysyx_23060319_top__DOT__branch0__DOT__signed_REG2 
                                                  >> 0x1fU))) 
                                             || (IData)(vlSelfRef.ysyx_23060319_top__DOT__branch0__DOT____VdfgExtracted_h2b32fe2e__0))
                                          : ((1U & 
                                              (~ (vlSelfRef.ysyx_23060319_top__DOT__branch0__DOT__signed_REG2 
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
                                         [(0x1fU & 
                                           (vlSelfRef.ysyx_23060319_top__DOT__inst 
                                            >> 0xfU))] 
                                         != vlSelfRef.ysyx_23060319_top__DOT__reg_file0__DOT__rf
                                         [(0x1fU & 
                                           (vlSelfRef.ysyx_23060319_top__DOT__inst 
                                            >> 0x14U))])
                                      : (vlSelfRef.ysyx_23060319_top__DOT__reg_file0__DOT__rf
                                         [(0x1fU & 
                                           (vlSelfRef.ysyx_23060319_top__DOT__inst 
                                            >> 0xfU))] 
                                         == vlSelfRef.ysyx_23060319_top__DOT__reg_file0__DOT__rf
                                         [(0x1fU & 
                                           (vlSelfRef.ysyx_23060319_top__DOT__inst 
                                            >> 0x14U))])))) 
                            | (IData)(vlSelfRef.ysyx_23060319_top__DOT__do_JUMP))));
    bufp->fullBit(oldp+67,(((4U & (IData)(vlSelfRef.ysyx_23060319_top__DOT__branch))
                             ? ((2U & (IData)(vlSelfRef.ysyx_23060319_top__DOT__branch))
                                 ? ((1U & (IData)(vlSelfRef.ysyx_23060319_top__DOT__branch))
                                     ? ((vlSelfRef.ysyx_23060319_top__DOT__branch0__DOT__signed_REG1 
                                         >> 0x1fU) ? 
                                        ((1U & (~ (vlSelfRef.ysyx_23060319_top__DOT__branch0__DOT__signed_REG2 
                                                   >> 0x1fU))) 
                                         || (IData)(vlSelfRef.ysyx_23060319_top__DOT__branch0__DOT____VdfgExtracted_h2b32fe2e__0))
                                         : ((1U & (~ 
                                                   (vlSelfRef.ysyx_23060319_top__DOT__branch0__DOT__signed_REG2 
                                                    >> 0x1fU))) 
                                            && (IData)(vlSelfRef.ysyx_23060319_top__DOT__branch0__DOT____VdfgExtracted_h2b32fe2e__0)))
                                     : ((vlSelfRef.ysyx_23060319_top__DOT__branch0__DOT__signed_REG1 
                                         >> 0x1fU) ? 
                                        ((vlSelfRef.ysyx_23060319_top__DOT__branch0__DOT__signed_REG2 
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
                                        [(0x1fU & (vlSelfRef.ysyx_23060319_top__DOT__inst 
                                                   >> 0xfU))] 
                                        != vlSelfRef.ysyx_23060319_top__DOT__reg_file0__DOT__rf
                                        [(0x1fU & (vlSelfRef.ysyx_23060319_top__DOT__inst 
                                                   >> 0x14U))])
                                     : (vlSelfRef.ysyx_23060319_top__DOT__reg_file0__DOT__rf
                                        [(0x1fU & (vlSelfRef.ysyx_23060319_top__DOT__inst 
                                                   >> 0xfU))] 
                                        == vlSelfRef.ysyx_23060319_top__DOT__reg_file0__DOT__rf
                                        [(0x1fU & (vlSelfRef.ysyx_23060319_top__DOT__inst 
                                                   >> 0x14U))]))))));
    bufp->fullIData(oldp+68,(vlSelfRef.ysyx_23060319_top__DOT__reg_file0__DOT__rf
                             [(0x1fU & (vlSelfRef.ysyx_23060319_top__DOT__inst 
                                        >> 0xfU))]),32);
    __Vtemp_9[0U] = (IData)((0x100000000ULL | (QData)((IData)(vlSelfRef.ysyx_23060319_top__DOT__imm))));
    __Vtemp_9[1U] = ((vlSelfRef.ysyx_23060319_top__DOT__reg_file0__DOT__rf
                      [(0x1fU & (vlSelfRef.ysyx_23060319_top__DOT__inst 
                                 >> 0x14U))] << 1U) 
                     | (IData)(((0x100000000ULL | (QData)((IData)(vlSelfRef.ysyx_23060319_top__DOT__imm))) 
                                >> 0x20U)));
    __Vtemp_9[2U] = (vlSelfRef.ysyx_23060319_top__DOT__reg_file0__DOT__rf
                     [(0x1fU & (vlSelfRef.ysyx_23060319_top__DOT__inst 
                                >> 0x14U))] >> 0x1fU);
    bufp->fullWData(oldp+69,(__Vtemp_9),66);
    bufp->fullBit(oldp+72,(vlSelfRef.ysyx_23060319_top__DOT__do_JUMP));
    bufp->fullIData(oldp+73,(vlSelfRef.ysyx_23060319_top__DOT__Reg2),32);
    bufp->fullIData(oldp+74,(vlSelfRef.ysyx_23060319_top__DOT__reg_din),32);
    bufp->fullIData(oldp+75,(vlSelfRef.ysyx_23060319_top__DOT__inst),32);
    bufp->fullCData(oldp+76,(vlSelfRef.ysyx_23060319_top__DOT__branch),3);
    bufp->fullBit(oldp+77,(vlSelfRef.ysyx_23060319_top__DOT__RegWrite));
    bufp->fullBit(oldp+78,(vlSelfRef.ysyx_23060319_top__DOT__MemRead));
    bufp->fullBit(oldp+79,(vlSelfRef.ysyx_23060319_top__DOT__MemWrite));
    bufp->fullCData(oldp+80,(vlSelfRef.ysyx_23060319_top__DOT__MemSize),3);
    bufp->fullCData(oldp+81,(vlSelfRef.ysyx_23060319_top__DOT__mux3),2);
    bufp->fullCData(oldp+82,(vlSelfRef.ysyx_23060319_top__DOT__ALU_ctrl),4);
    bufp->fullBit(oldp+83,(vlSelfRef.ysyx_23060319_top__DOT__ALU_SrcA));
    bufp->fullIData(oldp+84,(vlSelfRef.ysyx_23060319_top__DOT__op1),32);
    bufp->fullBit(oldp+85,(vlSelfRef.ysyx_23060319_top__DOT__ALU_SrcB));
    bufp->fullIData(oldp+86,(vlSelfRef.ysyx_23060319_top__DOT__op2),32);
    bufp->fullIData(oldp+87,(vlSelfRef.ysyx_23060319_top__DOT__ALU_out),32);
    bufp->fullIData(oldp+88,(vlSelfRef.ysyx_23060319_top__DOT__imm),32);
    bufp->fullIData(oldp+89,(vlSelfRef.ysyx_23060319_top__DOT__branch0__DOT__signed_REG1),32);
    bufp->fullIData(oldp+90,(vlSelfRef.ysyx_23060319_top__DOT__branch0__DOT__signed_REG2),32);
    bufp->fullCData(oldp+91,((0x7fU & vlSelfRef.ysyx_23060319_top__DOT__inst)),7);
    bufp->fullCData(oldp+92,((vlSelfRef.ysyx_23060319_top__DOT__inst 
                              >> 0x19U)),7);
    bufp->fullCData(oldp+93,((7U & (vlSelfRef.ysyx_23060319_top__DOT__inst 
                                    >> 0xcU))),3);
    bufp->fullIData(oldp+94,(vlSelfRef.ysyx_23060319_top__DOT__m0__DOT__i0__DOT__lut_out),32);
    bufp->fullBit(oldp+95,(vlSelfRef.ysyx_23060319_top__DOT__m0__DOT__i0__DOT__hit));
    bufp->fullQData(oldp+96,(vlSelfRef.ysyx_23060319_top__DOT__m1__DOT__i0__DOT__pair_list[0]),33);
    bufp->fullQData(oldp+98,(vlSelfRef.ysyx_23060319_top__DOT__m1__DOT__i0__DOT__pair_list[1]),33);
    bufp->fullIData(oldp+100,(vlSelfRef.ysyx_23060319_top__DOT__m1__DOT__i0__DOT__data_list[0]),32);
    bufp->fullIData(oldp+101,(vlSelfRef.ysyx_23060319_top__DOT__m1__DOT__i0__DOT__data_list[1]),32);
    bufp->fullIData(oldp+102,(vlSelfRef.ysyx_23060319_top__DOT__m1__DOT__i0__DOT__lut_out),32);
    bufp->fullBit(oldp+103,(vlSelfRef.ysyx_23060319_top__DOT__m1__DOT__i0__DOT__hit));
    bufp->fullIData(oldp+104,(vlSelfRef.ysyx_23060319_top__DOT__m2__DOT__i0__DOT__lut_out),32);
    bufp->fullBit(oldp+105,(vlSelfRef.ysyx_23060319_top__DOT__m2__DOT__i0__DOT__hit));
    bufp->fullCData(oldp+106,((0x1fU & (vlSelfRef.ysyx_23060319_top__DOT__inst 
                                        >> 7U))),5);
    bufp->fullCData(oldp+107,((0x1fU & (vlSelfRef.ysyx_23060319_top__DOT__inst 
                                        >> 0xfU))),5);
    bufp->fullCData(oldp+108,((0x1fU & (vlSelfRef.ysyx_23060319_top__DOT__inst 
                                        >> 0x14U))),5);
    bufp->fullBit(oldp+109,(vlSelfRef.clk));
    bufp->fullBit(oldp+110,(vlSelfRef.rst));
    bufp->fullQData(oldp+111,(vlSelfRef.ysyx_23060319_top__DOT__m0__DOT__i0__DOT__pair_list[0]),33);
    bufp->fullQData(oldp+113,(vlSelfRef.ysyx_23060319_top__DOT__m0__DOT__i0__DOT__pair_list[1]),33);
    bufp->fullIData(oldp+115,(vlSelfRef.ysyx_23060319_top__DOT__m0__DOT__i0__DOT__data_list[0]),32);
    bufp->fullIData(oldp+116,(vlSelfRef.ysyx_23060319_top__DOT__m0__DOT__i0__DOT__data_list[1]),32);
}
