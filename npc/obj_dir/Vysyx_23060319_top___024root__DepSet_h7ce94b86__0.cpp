// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vysyx_23060319_top.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "Vysyx_23060319_top___024root.h"

void Vysyx_23060319_top___024root___eval_act(Vysyx_23060319_top___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vysyx_23060319_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vysyx_23060319_top___024root___eval_act\n"); );
}

void Vysyx_23060319_top___024root____Vdpiimwrap_ysyx_23060319_top__DOT__data_memory0__DOT__pmem_write_dpi_TOP(IData/*31:0*/ addr, IData/*31:0*/ len, IData/*31:0*/ data);

VL_INLINE_OPT void Vysyx_23060319_top___024root___nba_sequent__TOP__0(Vysyx_23060319_top___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vysyx_23060319_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vysyx_23060319_top___024root___nba_sequent__TOP__0\n"); );
    // Init
    IData/*31:0*/ __Vdly__ysyx_23060319_top__DOT__csr0__DOT__mstatus;
    __Vdly__ysyx_23060319_top__DOT__csr0__DOT__mstatus = 0;
    IData/*31:0*/ __Vdly__ysyx_23060319_top__DOT__csr0__DOT__mtvec;
    __Vdly__ysyx_23060319_top__DOT__csr0__DOT__mtvec = 0;
    IData/*31:0*/ __Vdly__ysyx_23060319_top__DOT__csr0__DOT__mepc;
    __Vdly__ysyx_23060319_top__DOT__csr0__DOT__mepc = 0;
    IData/*31:0*/ __Vdly__ysyx_23060319_top__DOT__csr0__DOT__mie;
    __Vdly__ysyx_23060319_top__DOT__csr0__DOT__mie = 0;
    IData/*31:0*/ __Vdly__ysyx_23060319_top__DOT__csr0__DOT__mcause;
    __Vdly__ysyx_23060319_top__DOT__csr0__DOT__mcause = 0;
    IData/*31:0*/ __Vdly__ysyx_23060319_top__DOT__csr0__DOT__mip;
    __Vdly__ysyx_23060319_top__DOT__csr0__DOT__mip = 0;
    IData/*31:0*/ __Vdly__ysyx_23060319_top__DOT__csr0__DOT__mscratch;
    __Vdly__ysyx_23060319_top__DOT__csr0__DOT__mscratch = 0;
    // Body
    if (((~ (IData)(vlSelf->rst)) & (IData)(vlSelf->ysyx_23060319_top__DOT__MemWrite))) {
        if ((0U == (IData)(vlSelf->ysyx_23060319_top__DOT__MemSize))) {
            Vysyx_23060319_top___024root____Vdpiimwrap_ysyx_23060319_top__DOT__data_memory0__DOT__pmem_write_dpi_TOP(vlSelf->ysyx_23060319_top__DOT__ALU_out, 1U, 
                                                                                (0xffU 
                                                                                & vlSelf->ysyx_23060319_top__DOT__branch0__DOT__signed_REG2));
        } else if ((1U == (IData)(vlSelf->ysyx_23060319_top__DOT__MemSize))) {
            Vysyx_23060319_top___024root____Vdpiimwrap_ysyx_23060319_top__DOT__data_memory0__DOT__pmem_write_dpi_TOP(vlSelf->ysyx_23060319_top__DOT__ALU_out, 2U, 
                                                                                (0xffffU 
                                                                                & vlSelf->ysyx_23060319_top__DOT__branch0__DOT__signed_REG2));
        } else if ((2U == (IData)(vlSelf->ysyx_23060319_top__DOT__MemSize))) {
            Vysyx_23060319_top___024root____Vdpiimwrap_ysyx_23060319_top__DOT__data_memory0__DOT__pmem_write_dpi_TOP(vlSelf->ysyx_23060319_top__DOT__ALU_out, 4U, vlSelf->ysyx_23060319_top__DOT__branch0__DOT__signed_REG2);
        }
    }
    __Vdly__ysyx_23060319_top__DOT__csr0__DOT__mscratch 
        = vlSelf->ysyx_23060319_top__DOT__csr0__DOT__mscratch;
    __Vdly__ysyx_23060319_top__DOT__csr0__DOT__mip 
        = vlSelf->ysyx_23060319_top__DOT__csr0__DOT__mip;
    __Vdly__ysyx_23060319_top__DOT__csr0__DOT__mcause 
        = vlSelf->ysyx_23060319_top__DOT__csr0__DOT__mcause;
    __Vdly__ysyx_23060319_top__DOT__csr0__DOT__mie 
        = vlSelf->ysyx_23060319_top__DOT__csr0__DOT__mie;
    __Vdly__ysyx_23060319_top__DOT__csr0__DOT__mstatus 
        = vlSelf->ysyx_23060319_top__DOT__csr0__DOT__mstatus;
    __Vdly__ysyx_23060319_top__DOT__csr0__DOT__mtvec 
        = vlSelf->ysyx_23060319_top__DOT__csr0__DOT__mtvec;
    __Vdly__ysyx_23060319_top__DOT__csr0__DOT__mepc 
        = vlSelf->ysyx_23060319_top__DOT__csr0__DOT__mepc;
    if (((IData)(vlSelf->ysyx_23060319_top__DOT__RegWrite) 
         & (0U != (0x1fU & (vlSelf->ysyx_23060319_top__DOT__inst 
                            >> 7U))))) {
        vlSelf->ysyx_23060319_top__DOT__reg_file0__DOT__rf[(0x1fU 
                                                            & (vlSelf->ysyx_23060319_top__DOT__inst 
                                                               >> 7U))] 
            = vlSelf->ysyx_23060319_top__DOT__reg_din;
    }
    if (vlSelf->rst) {
        __Vdly__ysyx_23060319_top__DOT__csr0__DOT__mscratch = 0U;
        __Vdly__ysyx_23060319_top__DOT__csr0__DOT__mip = 0U;
        __Vdly__ysyx_23060319_top__DOT__csr0__DOT__mcause = 0U;
        __Vdly__ysyx_23060319_top__DOT__csr0__DOT__mie = 0U;
        __Vdly__ysyx_23060319_top__DOT__csr0__DOT__mstatus = 0x1800U;
        __Vdly__ysyx_23060319_top__DOT__csr0__DOT__mtvec = 0U;
        __Vdly__ysyx_23060319_top__DOT__csr0__DOT__mepc = 0U;
    } else {
        if ((1U & (~ (IData)(vlSelf->ysyx_23060319_top__DOT__is_ecall)))) {
            if ((1U & (~ (IData)(vlSelf->ysyx_23060319_top__DOT__is_mret)))) {
                if (vlSelf->ysyx_23060319_top__DOT__is_csr) {
                    if ((1U == (IData)(vlSelf->ysyx_23060319_top__DOT__csr_op))) {
                        if ((0x300U != (vlSelf->ysyx_23060319_top__DOT__inst 
                                        >> 0x14U))) {
                            if ((0x304U != (vlSelf->ysyx_23060319_top__DOT__inst 
                                            >> 0x14U))) {
                                if ((0x305U != (vlSelf->ysyx_23060319_top__DOT__inst 
                                                >> 0x14U))) {
                                    if ((0x340U == 
                                         (vlSelf->ysyx_23060319_top__DOT__inst 
                                          >> 0x14U))) {
                                        __Vdly__ysyx_23060319_top__DOT__csr0__DOT__mscratch 
                                            = vlSelf->ysyx_23060319_top__DOT__branch0__DOT__signed_REG1;
                                    }
                                    if ((0x340U != 
                                         (vlSelf->ysyx_23060319_top__DOT__inst 
                                          >> 0x14U))) {
                                        if ((0x341U 
                                             != (vlSelf->ysyx_23060319_top__DOT__inst 
                                                 >> 0x14U))) {
                                            if ((0x342U 
                                                 != 
                                                 (vlSelf->ysyx_23060319_top__DOT__inst 
                                                  >> 0x14U))) {
                                                if (
                                                    (0x344U 
                                                     == 
                                                     (vlSelf->ysyx_23060319_top__DOT__inst 
                                                      >> 0x14U))) {
                                                    __Vdly__ysyx_23060319_top__DOT__csr0__DOT__mip 
                                                        = vlSelf->ysyx_23060319_top__DOT__branch0__DOT__signed_REG1;
                                                }
                                            }
                                        }
                                    }
                                }
                                if ((0x305U == (vlSelf->ysyx_23060319_top__DOT__inst 
                                                >> 0x14U))) {
                                    __Vdly__ysyx_23060319_top__DOT__csr0__DOT__mtvec 
                                        = vlSelf->ysyx_23060319_top__DOT__branch0__DOT__signed_REG1;
                                }
                            }
                            if ((0x304U == (vlSelf->ysyx_23060319_top__DOT__inst 
                                            >> 0x14U))) {
                                __Vdly__ysyx_23060319_top__DOT__csr0__DOT__mie 
                                    = vlSelf->ysyx_23060319_top__DOT__branch0__DOT__signed_REG1;
                            }
                        }
                    } else if ((2U == (IData)(vlSelf->ysyx_23060319_top__DOT__csr_op))) {
                        if ((0x300U != (vlSelf->ysyx_23060319_top__DOT__inst 
                                        >> 0x14U))) {
                            if ((0x304U != (vlSelf->ysyx_23060319_top__DOT__inst 
                                            >> 0x14U))) {
                                if ((0x305U != (vlSelf->ysyx_23060319_top__DOT__inst 
                                                >> 0x14U))) {
                                    if ((0x340U == 
                                         (vlSelf->ysyx_23060319_top__DOT__inst 
                                          >> 0x14U))) {
                                        __Vdly__ysyx_23060319_top__DOT__csr0__DOT__mscratch 
                                            = (vlSelf->ysyx_23060319_top__DOT__csr0__DOT__mscratch 
                                               | vlSelf->ysyx_23060319_top__DOT__branch0__DOT__signed_REG1);
                                    }
                                    if ((0x340U != 
                                         (vlSelf->ysyx_23060319_top__DOT__inst 
                                          >> 0x14U))) {
                                        if ((0x341U 
                                             != (vlSelf->ysyx_23060319_top__DOT__inst 
                                                 >> 0x14U))) {
                                            if ((0x342U 
                                                 != 
                                                 (vlSelf->ysyx_23060319_top__DOT__inst 
                                                  >> 0x14U))) {
                                                if (
                                                    (0x344U 
                                                     == 
                                                     (vlSelf->ysyx_23060319_top__DOT__inst 
                                                      >> 0x14U))) {
                                                    __Vdly__ysyx_23060319_top__DOT__csr0__DOT__mip 
                                                        = 
                                                        (vlSelf->ysyx_23060319_top__DOT__csr0__DOT__mip 
                                                         | vlSelf->ysyx_23060319_top__DOT__branch0__DOT__signed_REG1);
                                                }
                                            }
                                        }
                                    }
                                }
                                if ((0x305U == (vlSelf->ysyx_23060319_top__DOT__inst 
                                                >> 0x14U))) {
                                    __Vdly__ysyx_23060319_top__DOT__csr0__DOT__mtvec 
                                        = (vlSelf->ysyx_23060319_top__DOT__csr0__DOT__mtvec 
                                           | vlSelf->ysyx_23060319_top__DOT__branch0__DOT__signed_REG1);
                                }
                            }
                            if ((0x304U == (vlSelf->ysyx_23060319_top__DOT__inst 
                                            >> 0x14U))) {
                                __Vdly__ysyx_23060319_top__DOT__csr0__DOT__mie 
                                    = (vlSelf->ysyx_23060319_top__DOT__csr0__DOT__mie 
                                       | vlSelf->ysyx_23060319_top__DOT__branch0__DOT__signed_REG1);
                            }
                        }
                    } else if ((3U == (IData)(vlSelf->ysyx_23060319_top__DOT__csr_op))) {
                        if ((0x300U != (vlSelf->ysyx_23060319_top__DOT__inst 
                                        >> 0x14U))) {
                            if ((0x304U != (vlSelf->ysyx_23060319_top__DOT__inst 
                                            >> 0x14U))) {
                                if ((0x305U != (vlSelf->ysyx_23060319_top__DOT__inst 
                                                >> 0x14U))) {
                                    if ((0x340U == 
                                         (vlSelf->ysyx_23060319_top__DOT__inst 
                                          >> 0x14U))) {
                                        __Vdly__ysyx_23060319_top__DOT__csr0__DOT__mscratch 
                                            = (vlSelf->ysyx_23060319_top__DOT__csr0__DOT__mscratch 
                                               & (~ vlSelf->ysyx_23060319_top__DOT__branch0__DOT__signed_REG1));
                                    }
                                    if ((0x340U != 
                                         (vlSelf->ysyx_23060319_top__DOT__inst 
                                          >> 0x14U))) {
                                        if ((0x341U 
                                             != (vlSelf->ysyx_23060319_top__DOT__inst 
                                                 >> 0x14U))) {
                                            if ((0x342U 
                                                 != 
                                                 (vlSelf->ysyx_23060319_top__DOT__inst 
                                                  >> 0x14U))) {
                                                if (
                                                    (0x344U 
                                                     == 
                                                     (vlSelf->ysyx_23060319_top__DOT__inst 
                                                      >> 0x14U))) {
                                                    __Vdly__ysyx_23060319_top__DOT__csr0__DOT__mip 
                                                        = 
                                                        (vlSelf->ysyx_23060319_top__DOT__csr0__DOT__mip 
                                                         & (~ vlSelf->ysyx_23060319_top__DOT__branch0__DOT__signed_REG1));
                                                }
                                            }
                                        }
                                    }
                                }
                                if ((0x305U == (vlSelf->ysyx_23060319_top__DOT__inst 
                                                >> 0x14U))) {
                                    __Vdly__ysyx_23060319_top__DOT__csr0__DOT__mtvec 
                                        = (vlSelf->ysyx_23060319_top__DOT__csr0__DOT__mtvec 
                                           & (~ vlSelf->ysyx_23060319_top__DOT__branch0__DOT__signed_REG1));
                                }
                            }
                            if ((0x304U == (vlSelf->ysyx_23060319_top__DOT__inst 
                                            >> 0x14U))) {
                                __Vdly__ysyx_23060319_top__DOT__csr0__DOT__mie 
                                    = (vlSelf->ysyx_23060319_top__DOT__csr0__DOT__mie 
                                       & (~ vlSelf->ysyx_23060319_top__DOT__branch0__DOT__signed_REG1));
                            }
                        }
                    }
                }
            }
        }
        if (vlSelf->ysyx_23060319_top__DOT__is_ecall) {
            __Vdly__ysyx_23060319_top__DOT__csr0__DOT__mcause = 0xbU;
            __Vdly__ysyx_23060319_top__DOT__csr0__DOT__mstatus 
                = ((0xffffff7fU & __Vdly__ysyx_23060319_top__DOT__csr0__DOT__mstatus) 
                   | (0x80U & (vlSelf->ysyx_23060319_top__DOT__csr0__DOT__mstatus 
                               << 4U)));
            __Vdly__ysyx_23060319_top__DOT__csr0__DOT__mstatus 
                = (0xfffffff7U & __Vdly__ysyx_23060319_top__DOT__csr0__DOT__mstatus);
            __Vdly__ysyx_23060319_top__DOT__csr0__DOT__mstatus 
                = (0x1800U | __Vdly__ysyx_23060319_top__DOT__csr0__DOT__mstatus);
            __Vdly__ysyx_23060319_top__DOT__csr0__DOT__mepc 
                = vlSelf->ysyx_23060319_top__DOT__pc;
        } else {
            if ((1U & (~ (IData)(vlSelf->ysyx_23060319_top__DOT__is_mret)))) {
                if (vlSelf->ysyx_23060319_top__DOT__is_csr) {
                    if ((1U == (IData)(vlSelf->ysyx_23060319_top__DOT__csr_op))) {
                        if ((0x300U != (vlSelf->ysyx_23060319_top__DOT__inst 
                                        >> 0x14U))) {
                            if ((0x304U != (vlSelf->ysyx_23060319_top__DOT__inst 
                                            >> 0x14U))) {
                                if ((0x305U != (vlSelf->ysyx_23060319_top__DOT__inst 
                                                >> 0x14U))) {
                                    if ((0x340U != 
                                         (vlSelf->ysyx_23060319_top__DOT__inst 
                                          >> 0x14U))) {
                                        if ((0x341U 
                                             != (vlSelf->ysyx_23060319_top__DOT__inst 
                                                 >> 0x14U))) {
                                            if ((0x342U 
                                                 == 
                                                 (vlSelf->ysyx_23060319_top__DOT__inst 
                                                  >> 0x14U))) {
                                                __Vdly__ysyx_23060319_top__DOT__csr0__DOT__mcause 
                                                    = vlSelf->ysyx_23060319_top__DOT__branch0__DOT__signed_REG1;
                                            }
                                        }
                                        if ((0x341U 
                                             == (vlSelf->ysyx_23060319_top__DOT__inst 
                                                 >> 0x14U))) {
                                            __Vdly__ysyx_23060319_top__DOT__csr0__DOT__mepc 
                                                = vlSelf->ysyx_23060319_top__DOT__branch0__DOT__signed_REG1;
                                        }
                                    }
                                }
                            }
                        }
                    } else if ((2U == (IData)(vlSelf->ysyx_23060319_top__DOT__csr_op))) {
                        if ((0x300U != (vlSelf->ysyx_23060319_top__DOT__inst 
                                        >> 0x14U))) {
                            if ((0x304U != (vlSelf->ysyx_23060319_top__DOT__inst 
                                            >> 0x14U))) {
                                if ((0x305U != (vlSelf->ysyx_23060319_top__DOT__inst 
                                                >> 0x14U))) {
                                    if ((0x340U != 
                                         (vlSelf->ysyx_23060319_top__DOT__inst 
                                          >> 0x14U))) {
                                        if ((0x341U 
                                             != (vlSelf->ysyx_23060319_top__DOT__inst 
                                                 >> 0x14U))) {
                                            if ((0x342U 
                                                 == 
                                                 (vlSelf->ysyx_23060319_top__DOT__inst 
                                                  >> 0x14U))) {
                                                __Vdly__ysyx_23060319_top__DOT__csr0__DOT__mcause 
                                                    = 
                                                    (vlSelf->ysyx_23060319_top__DOT__csr0__DOT__mcause 
                                                     | vlSelf->ysyx_23060319_top__DOT__branch0__DOT__signed_REG1);
                                            }
                                        }
                                        if ((0x341U 
                                             == (vlSelf->ysyx_23060319_top__DOT__inst 
                                                 >> 0x14U))) {
                                            __Vdly__ysyx_23060319_top__DOT__csr0__DOT__mepc 
                                                = (vlSelf->ysyx_23060319_top__DOT__csr0__DOT__mepc 
                                                   | vlSelf->ysyx_23060319_top__DOT__branch0__DOT__signed_REG1);
                                        }
                                    }
                                }
                            }
                        }
                    } else if ((3U == (IData)(vlSelf->ysyx_23060319_top__DOT__csr_op))) {
                        if ((0x300U != (vlSelf->ysyx_23060319_top__DOT__inst 
                                        >> 0x14U))) {
                            if ((0x304U != (vlSelf->ysyx_23060319_top__DOT__inst 
                                            >> 0x14U))) {
                                if ((0x305U != (vlSelf->ysyx_23060319_top__DOT__inst 
                                                >> 0x14U))) {
                                    if ((0x340U != 
                                         (vlSelf->ysyx_23060319_top__DOT__inst 
                                          >> 0x14U))) {
                                        if ((0x341U 
                                             != (vlSelf->ysyx_23060319_top__DOT__inst 
                                                 >> 0x14U))) {
                                            if ((0x342U 
                                                 == 
                                                 (vlSelf->ysyx_23060319_top__DOT__inst 
                                                  >> 0x14U))) {
                                                __Vdly__ysyx_23060319_top__DOT__csr0__DOT__mcause 
                                                    = 
                                                    (vlSelf->ysyx_23060319_top__DOT__csr0__DOT__mcause 
                                                     & (~ vlSelf->ysyx_23060319_top__DOT__branch0__DOT__signed_REG1));
                                            }
                                        }
                                        if ((0x341U 
                                             == (vlSelf->ysyx_23060319_top__DOT__inst 
                                                 >> 0x14U))) {
                                            __Vdly__ysyx_23060319_top__DOT__csr0__DOT__mepc 
                                                = (vlSelf->ysyx_23060319_top__DOT__csr0__DOT__mepc 
                                                   & (~ vlSelf->ysyx_23060319_top__DOT__branch0__DOT__signed_REG1));
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
            if (vlSelf->ysyx_23060319_top__DOT__is_mret) {
                __Vdly__ysyx_23060319_top__DOT__csr0__DOT__mstatus 
                    = ((0xfffffff7U & __Vdly__ysyx_23060319_top__DOT__csr0__DOT__mstatus) 
                       | (8U & (vlSelf->ysyx_23060319_top__DOT__csr0__DOT__mstatus 
                                >> 4U)));
                __Vdly__ysyx_23060319_top__DOT__csr0__DOT__mstatus 
                    = (0x80U | __Vdly__ysyx_23060319_top__DOT__csr0__DOT__mstatus);
                __Vdly__ysyx_23060319_top__DOT__csr0__DOT__mstatus 
                    = (0xffffe7ffU & __Vdly__ysyx_23060319_top__DOT__csr0__DOT__mstatus);
            } else if (vlSelf->ysyx_23060319_top__DOT__is_csr) {
                if ((1U == (IData)(vlSelf->ysyx_23060319_top__DOT__csr_op))) {
                    if ((0x300U == (vlSelf->ysyx_23060319_top__DOT__inst 
                                    >> 0x14U))) {
                        __Vdly__ysyx_23060319_top__DOT__csr0__DOT__mstatus 
                            = vlSelf->ysyx_23060319_top__DOT__branch0__DOT__signed_REG1;
                    }
                } else if ((2U == (IData)(vlSelf->ysyx_23060319_top__DOT__csr_op))) {
                    if ((0x300U == (vlSelf->ysyx_23060319_top__DOT__inst 
                                    >> 0x14U))) {
                        __Vdly__ysyx_23060319_top__DOT__csr0__DOT__mstatus 
                            = (vlSelf->ysyx_23060319_top__DOT__csr0__DOT__mstatus 
                               | vlSelf->ysyx_23060319_top__DOT__branch0__DOT__signed_REG1);
                    }
                } else if ((3U == (IData)(vlSelf->ysyx_23060319_top__DOT__csr_op))) {
                    if ((0x300U == (vlSelf->ysyx_23060319_top__DOT__inst 
                                    >> 0x14U))) {
                        __Vdly__ysyx_23060319_top__DOT__csr0__DOT__mstatus 
                            = (vlSelf->ysyx_23060319_top__DOT__csr0__DOT__mstatus 
                               & (~ vlSelf->ysyx_23060319_top__DOT__branch0__DOT__signed_REG1));
                    }
                }
            }
        }
    }
    vlSelf->ysyx_23060319_top__DOT__csr0__DOT__mscratch 
        = __Vdly__ysyx_23060319_top__DOT__csr0__DOT__mscratch;
    vlSelf->ysyx_23060319_top__DOT__csr0__DOT__mip 
        = __Vdly__ysyx_23060319_top__DOT__csr0__DOT__mip;
    vlSelf->ysyx_23060319_top__DOT__csr0__DOT__mcause 
        = __Vdly__ysyx_23060319_top__DOT__csr0__DOT__mcause;
    vlSelf->ysyx_23060319_top__DOT__csr0__DOT__mie 
        = __Vdly__ysyx_23060319_top__DOT__csr0__DOT__mie;
    vlSelf->ysyx_23060319_top__DOT__csr0__DOT__mstatus 
        = __Vdly__ysyx_23060319_top__DOT__csr0__DOT__mstatus;
    vlSelf->ysyx_23060319_top__DOT__csr0__DOT__mtvec 
        = __Vdly__ysyx_23060319_top__DOT__csr0__DOT__mtvec;
    vlSelf->ysyx_23060319_top__DOT__csr0__DOT__mepc 
        = __Vdly__ysyx_23060319_top__DOT__csr0__DOT__mepc;
    vlSelf->ysyx_23060319_top__DOT__m_dnpc__DOT__i0__DOT__pair_list[0U] 
        = (0x200000000ULL | (QData)((IData)(vlSelf->ysyx_23060319_top__DOT__csr0__DOT__mtvec)));
    vlSelf->ysyx_23060319_top__DOT__m_dnpc__DOT__i0__DOT__data_list[0U] 
        = vlSelf->ysyx_23060319_top__DOT__csr0__DOT__mtvec;
    vlSelf->ysyx_23060319_top__DOT__m_dnpc__DOT__i0__DOT__pair_list[1U] 
        = (0x100000000ULL | (QData)((IData)(vlSelf->ysyx_23060319_top__DOT__csr0__DOT__mepc)));
    vlSelf->ysyx_23060319_top__DOT__m_dnpc__DOT__i0__DOT__data_list[1U] 
        = vlSelf->ysyx_23060319_top__DOT__csr0__DOT__mepc;
}

void Vysyx_23060319_top___024root____Vdpiimwrap_ysyx_23060319_top__DOT__mem_inst0__DOT__pc_read_TOP(IData/*31:0*/ pc, IData/*31:0*/ &pc_read__Vfuncrtn);
void Vysyx_23060319_top___024root____Vdpiimwrap_ysyx_23060319_top__DOT__mem_inst0__DOT__ebreak_TOP(IData/*31:0*/ inst, IData/*31:0*/ &ebreak__Vfuncrtn);

VL_INLINE_OPT void Vysyx_23060319_top___024root___nba_sequent__TOP__1(Vysyx_23060319_top___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vysyx_23060319_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vysyx_23060319_top___024root___nba_sequent__TOP__1\n"); );
    // Body
    vlSelf->ysyx_23060319_top__DOT__pc = ((IData)(vlSelf->rst)
                                           ? 0x80000000U
                                           : ((1U & 
                                               (((4U 
                                                  & (IData)(vlSelf->ysyx_23060319_top__DOT__branch))
                                                  ? 
                                                 ((2U 
                                                   & (IData)(vlSelf->ysyx_23060319_top__DOT__branch))
                                                   ? 
                                                  ((1U 
                                                    & (IData)(vlSelf->ysyx_23060319_top__DOT__branch))
                                                    ? 
                                                   ((vlSelf->ysyx_23060319_top__DOT__branch0__DOT__signed_REG1 
                                                     >> 0x1fU)
                                                     ? 
                                                    ((~ 
                                                      (vlSelf->ysyx_23060319_top__DOT__branch0__DOT__signed_REG2 
                                                       >> 0x1fU)) 
                                                     | (IData)(vlSelf->ysyx_23060319_top__DOT__branch0__DOT____VdfgExtracted_h27b9220a__0))
                                                     : 
                                                    ((~ 
                                                      (vlSelf->ysyx_23060319_top__DOT__branch0__DOT__signed_REG2 
                                                       >> 0x1fU)) 
                                                     & (IData)(vlSelf->ysyx_23060319_top__DOT__branch0__DOT____VdfgExtracted_h27b9220a__0)))
                                                    : 
                                                   ((vlSelf->ysyx_23060319_top__DOT__branch0__DOT__signed_REG1 
                                                     >> 0x1fU)
                                                     ? 
                                                    ((vlSelf->ysyx_23060319_top__DOT__branch0__DOT__signed_REG2 
                                                      >> 0x1fU) 
                                                     & (IData)(vlSelf->ysyx_23060319_top__DOT__branch0__DOT____VdfgExtracted_h2387256d__0))
                                                     : 
                                                    ((vlSelf->ysyx_23060319_top__DOT__branch0__DOT__signed_REG2 
                                                      >> 0x1fU) 
                                                     | (IData)(vlSelf->ysyx_23060319_top__DOT__branch0__DOT____VdfgExtracted_h2387256d__0))))
                                                   : 
                                                  ((1U 
                                                    & (IData)(vlSelf->ysyx_23060319_top__DOT__branch))
                                                    ? (IData)(vlSelf->ysyx_23060319_top__DOT__branch0__DOT____VdfgExtracted_h27b9220a__0)
                                                    : (IData)(vlSelf->ysyx_23060319_top__DOT__branch0__DOT____VdfgExtracted_h2387256d__0)))
                                                  : 
                                                 ((~ 
                                                   ((IData)(vlSelf->ysyx_23060319_top__DOT__branch) 
                                                    >> 1U)) 
                                                  & ((1U 
                                                      & (IData)(vlSelf->ysyx_23060319_top__DOT__branch))
                                                      ? 
                                                     (vlSelf->ysyx_23060319_top__DOT__branch0__DOT__signed_REG1 
                                                      != vlSelf->ysyx_23060319_top__DOT__branch0__DOT__signed_REG2)
                                                      : 
                                                     (vlSelf->ysyx_23060319_top__DOT__branch0__DOT__signed_REG1 
                                                      == vlSelf->ysyx_23060319_top__DOT__branch0__DOT__signed_REG2)))) 
                                                | (IData)(vlSelf->ysyx_23060319_top__DOT__do_JUMP)))
                                               ? vlSelf->ysyx_23060319_top__DOT__dnpc
                                               : vlSelf->ysyx_23060319_top__DOT__PC_0__DOT__snpc));
    vlSelf->ysyx_23060319_top__DOT__PC_0__DOT__snpc 
        = ((IData)(4U) + vlSelf->ysyx_23060319_top__DOT__pc);
    vlSelf->ysyx_23060319_top__DOT__m0__DOT__i0__DOT__pair_list[1U] 
        = (QData)((IData)(vlSelf->ysyx_23060319_top__DOT__pc));
    vlSelf->ysyx_23060319_top__DOT__m2__DOT__i0__DOT__pair_list[1U] 
        = (0x200000000ULL | (QData)((IData)(((IData)(4U) 
                                             + vlSelf->ysyx_23060319_top__DOT__pc))));
    vlSelf->ysyx_23060319_top__DOT__m2__DOT__i0__DOT__data_list[1U] 
        = ((IData)(4U) + vlSelf->ysyx_23060319_top__DOT__pc);
    vlSelf->ysyx_23060319_top__DOT__m0__DOT__i0__DOT__data_list[1U] 
        = vlSelf->ysyx_23060319_top__DOT__pc;
    Vysyx_23060319_top___024root____Vdpiimwrap_ysyx_23060319_top__DOT__mem_inst0__DOT__pc_read_TOP(vlSelf->ysyx_23060319_top__DOT__pc, vlSelf->__Vfunc_ysyx_23060319_top__DOT__mem_inst0__DOT__pc_read__0__Vfuncout);
    vlSelf->ysyx_23060319_top__DOT__inst = vlSelf->__Vfunc_ysyx_23060319_top__DOT__mem_inst0__DOT__pc_read__0__Vfuncout;
    Vysyx_23060319_top___024root____Vdpiimwrap_ysyx_23060319_top__DOT__mem_inst0__DOT__ebreak_TOP(vlSelf->ysyx_23060319_top__DOT__inst, vlSelf->__Vfunc_ysyx_23060319_top__DOT__mem_inst0__DOT__ebreak__1__Vfuncout);
    vlSelf->ysyx_23060319_top__DOT__MemWrite = 0U;
    vlSelf->ysyx_23060319_top__DOT__csr_op = 0U;
    vlSelf->ysyx_23060319_top__DOT__is_csr = 0U;
    vlSelf->ysyx_23060319_top__DOT__branch = 2U;
    vlSelf->ysyx_23060319_top__DOT__do_JUMP = 0U;
    vlSelf->ysyx_23060319_top__DOT__RegWrite = 0U;
    vlSelf->ysyx_23060319_top__DOT__mux3 = 0U;
    vlSelf->ysyx_23060319_top__DOT__is_mret = 0U;
    vlSelf->ysyx_23060319_top__DOT__is_ecall = 0U;
    vlSelf->ysyx_23060319_top__DOT__MemSize = 7U;
    vlSelf->ysyx_23060319_top__DOT__MemRead = 0U;
    vlSelf->ysyx_23060319_top__DOT__ALU_ctrl = ((0x33U 
                                                 == 
                                                 (0x7fU 
                                                  & vlSelf->ysyx_23060319_top__DOT__inst))
                                                 ? 
                                                ((1U 
                                                  == 
                                                  (vlSelf->ysyx_23060319_top__DOT__inst 
                                                   >> 0x19U))
                                                  ? 
                                                 ((0x4000U 
                                                   & vlSelf->ysyx_23060319_top__DOT__inst)
                                                   ? 0xbU
                                                   : 
                                                  ((0x2000U 
                                                    & vlSelf->ysyx_23060319_top__DOT__inst)
                                                    ? 
                                                   ((0x1000U 
                                                     & vlSelf->ysyx_23060319_top__DOT__inst)
                                                     ? 0xeU
                                                     : 0xdU)
                                                    : 
                                                   ((0x1000U 
                                                     & vlSelf->ysyx_23060319_top__DOT__inst)
                                                     ? 0xcU
                                                     : 0xbU)))
                                                  : 
                                                 (((((((((0U 
                                                          == 
                                                          ((0x3f8U 
                                                            & (vlSelf->ysyx_23060319_top__DOT__inst 
                                                               >> 0x16U)) 
                                                           | (7U 
                                                              & (vlSelf->ysyx_23060319_top__DOT__inst 
                                                                 >> 0xcU)))) 
                                                         | (0x100U 
                                                            == 
                                                            ((0x3f8U 
                                                              & (vlSelf->ysyx_23060319_top__DOT__inst 
                                                                 >> 0x16U)) 
                                                             | (7U 
                                                                & (vlSelf->ysyx_23060319_top__DOT__inst 
                                                                   >> 0xcU))))) 
                                                        | (1U 
                                                           == 
                                                           ((0x3f8U 
                                                             & (vlSelf->ysyx_23060319_top__DOT__inst 
                                                                >> 0x16U)) 
                                                            | (7U 
                                                               & (vlSelf->ysyx_23060319_top__DOT__inst 
                                                                  >> 0xcU))))) 
                                                       | (2U 
                                                          == 
                                                          ((0x3f8U 
                                                            & (vlSelf->ysyx_23060319_top__DOT__inst 
                                                               >> 0x16U)) 
                                                           | (7U 
                                                              & (vlSelf->ysyx_23060319_top__DOT__inst 
                                                                 >> 0xcU))))) 
                                                      | (3U 
                                                         == 
                                                         ((0x3f8U 
                                                           & (vlSelf->ysyx_23060319_top__DOT__inst 
                                                              >> 0x16U)) 
                                                          | (7U 
                                                             & (vlSelf->ysyx_23060319_top__DOT__inst 
                                                                >> 0xcU))))) 
                                                     | (4U 
                                                        == 
                                                        ((0x3f8U 
                                                          & (vlSelf->ysyx_23060319_top__DOT__inst 
                                                             >> 0x16U)) 
                                                         | (7U 
                                                            & (vlSelf->ysyx_23060319_top__DOT__inst 
                                                               >> 0xcU))))) 
                                                    | (5U 
                                                       == 
                                                       ((0x3f8U 
                                                         & (vlSelf->ysyx_23060319_top__DOT__inst 
                                                            >> 0x16U)) 
                                                        | (7U 
                                                           & (vlSelf->ysyx_23060319_top__DOT__inst 
                                                              >> 0xcU))))) 
                                                   | (0x105U 
                                                      == 
                                                      ((0x3f8U 
                                                        & (vlSelf->ysyx_23060319_top__DOT__inst 
                                                           >> 0x16U)) 
                                                       | (7U 
                                                          & (vlSelf->ysyx_23060319_top__DOT__inst 
                                                             >> 0xcU)))))
                                                   ? 
                                                  ((0U 
                                                    == 
                                                    ((0x3f8U 
                                                      & (vlSelf->ysyx_23060319_top__DOT__inst 
                                                         >> 0x16U)) 
                                                     | (7U 
                                                        & (vlSelf->ysyx_23060319_top__DOT__inst 
                                                           >> 0xcU))))
                                                    ? 0U
                                                    : 
                                                   ((0x100U 
                                                     == 
                                                     ((0x3f8U 
                                                       & (vlSelf->ysyx_23060319_top__DOT__inst 
                                                          >> 0x16U)) 
                                                      | (7U 
                                                         & (vlSelf->ysyx_23060319_top__DOT__inst 
                                                            >> 0xcU))))
                                                     ? 1U
                                                     : 
                                                    ((1U 
                                                      == 
                                                      ((0x3f8U 
                                                        & (vlSelf->ysyx_23060319_top__DOT__inst 
                                                           >> 0x16U)) 
                                                       | (7U 
                                                          & (vlSelf->ysyx_23060319_top__DOT__inst 
                                                             >> 0xcU))))
                                                      ? 2U
                                                      : 
                                                     ((2U 
                                                       == 
                                                       ((0x3f8U 
                                                         & (vlSelf->ysyx_23060319_top__DOT__inst 
                                                            >> 0x16U)) 
                                                        | (7U 
                                                           & (vlSelf->ysyx_23060319_top__DOT__inst 
                                                              >> 0xcU))))
                                                       ? 3U
                                                       : 
                                                      ((3U 
                                                        == 
                                                        ((0x3f8U 
                                                          & (vlSelf->ysyx_23060319_top__DOT__inst 
                                                             >> 0x16U)) 
                                                         | (7U 
                                                            & (vlSelf->ysyx_23060319_top__DOT__inst 
                                                               >> 0xcU))))
                                                        ? 4U
                                                        : 
                                                       ((4U 
                                                         == 
                                                         ((0x3f8U 
                                                           & (vlSelf->ysyx_23060319_top__DOT__inst 
                                                              >> 0x16U)) 
                                                          | (7U 
                                                             & (vlSelf->ysyx_23060319_top__DOT__inst 
                                                                >> 0xcU))))
                                                         ? 5U
                                                         : 
                                                        ((5U 
                                                          == 
                                                          ((0x3f8U 
                                                            & (vlSelf->ysyx_23060319_top__DOT__inst 
                                                               >> 0x16U)) 
                                                           | (7U 
                                                              & (vlSelf->ysyx_23060319_top__DOT__inst 
                                                                 >> 0xcU))))
                                                          ? 6U
                                                          : 7U)))))))
                                                   : 
                                                  ((6U 
                                                    == 
                                                    ((0x3f8U 
                                                      & (vlSelf->ysyx_23060319_top__DOT__inst 
                                                         >> 0x16U)) 
                                                     | (7U 
                                                        & (vlSelf->ysyx_23060319_top__DOT__inst 
                                                           >> 0xcU))))
                                                    ? 8U
                                                    : 
                                                   ((7U 
                                                     == 
                                                     ((0x3f8U 
                                                       & (vlSelf->ysyx_23060319_top__DOT__inst 
                                                          >> 0x16U)) 
                                                      | (7U 
                                                         & (vlSelf->ysyx_23060319_top__DOT__inst 
                                                            >> 0xcU))))
                                                     ? 9U
                                                     : 0xfU))))
                                                 : 
                                                ((0x13U 
                                                  == 
                                                  (0x7fU 
                                                   & vlSelf->ysyx_23060319_top__DOT__inst))
                                                  ? 
                                                 ((0x4000U 
                                                   & vlSelf->ysyx_23060319_top__DOT__inst)
                                                   ? 
                                                  ((0x2000U 
                                                    & vlSelf->ysyx_23060319_top__DOT__inst)
                                                    ? 
                                                   ((0x1000U 
                                                     & vlSelf->ysyx_23060319_top__DOT__inst)
                                                     ? 9U
                                                     : 8U)
                                                    : 
                                                   ((0x1000U 
                                                     & vlSelf->ysyx_23060319_top__DOT__inst)
                                                     ? 
                                                    ((0U 
                                                      == 
                                                      (vlSelf->ysyx_23060319_top__DOT__inst 
                                                       >> 0x19U))
                                                      ? 6U
                                                      : 
                                                     ((0x20U 
                                                       == 
                                                       (vlSelf->ysyx_23060319_top__DOT__inst 
                                                        >> 0x19U))
                                                       ? 7U
                                                       : 0xfU))
                                                     : 5U))
                                                   : 
                                                  ((0x2000U 
                                                    & vlSelf->ysyx_23060319_top__DOT__inst)
                                                    ? 
                                                   ((0x1000U 
                                                     & vlSelf->ysyx_23060319_top__DOT__inst)
                                                     ? 4U
                                                     : 3U)
                                                    : 
                                                   ((0x1000U 
                                                     & vlSelf->ysyx_23060319_top__DOT__inst)
                                                     ? 2U
                                                     : 0U)))
                                                  : 
                                                 (((0x6fU 
                                                    == 
                                                    (0x7fU 
                                                     & vlSelf->ysyx_23060319_top__DOT__inst)) 
                                                   | (IData)(
                                                             (0x67U 
                                                              == 
                                                              (0x707fU 
                                                               & vlSelf->ysyx_23060319_top__DOT__inst))))
                                                   ? 0U
                                                   : 
                                                  ((0x17U 
                                                    == 
                                                    (0x7fU 
                                                     & vlSelf->ysyx_23060319_top__DOT__inst))
                                                    ? 0U
                                                    : 
                                                   ((0x37U 
                                                     == 
                                                     (0x7fU 
                                                      & vlSelf->ysyx_23060319_top__DOT__inst))
                                                     ? 0xaU
                                                     : 
                                                    ((0x63U 
                                                      == 
                                                      (0x7fU 
                                                       & vlSelf->ysyx_23060319_top__DOT__inst))
                                                      ? 0U
                                                      : 
                                                     ((3U 
                                                       == 
                                                       (0x7fU 
                                                        & vlSelf->ysyx_23060319_top__DOT__inst))
                                                       ? 0U
                                                       : 
                                                      ((0x23U 
                                                        == 
                                                        (0x7fU 
                                                         & vlSelf->ysyx_23060319_top__DOT__inst))
                                                        ? 0U
                                                        : 0xfU))))))));
    vlSelf->ysyx_23060319_top__DOT__is_m_ext = 0U;
    if ((1U & (~ (vlSelf->ysyx_23060319_top__DOT__inst 
                  >> 6U)))) {
        if ((0x20U & vlSelf->ysyx_23060319_top__DOT__inst)) {
            if ((1U & (~ (vlSelf->ysyx_23060319_top__DOT__inst 
                          >> 4U)))) {
                if ((1U & (~ (vlSelf->ysyx_23060319_top__DOT__inst 
                              >> 3U)))) {
                    if ((1U & (~ (vlSelf->ysyx_23060319_top__DOT__inst 
                                  >> 2U)))) {
                        if ((2U & vlSelf->ysyx_23060319_top__DOT__inst)) {
                            if ((1U & vlSelf->ysyx_23060319_top__DOT__inst)) {
                                vlSelf->ysyx_23060319_top__DOT__MemWrite = 1U;
                                vlSelf->ysyx_23060319_top__DOT__MemSize 
                                    = (7U & (vlSelf->ysyx_23060319_top__DOT__inst 
                                             >> 0xcU));
                            }
                        }
                    }
                }
            }
            if ((0x10U & vlSelf->ysyx_23060319_top__DOT__inst)) {
                if ((1U & (~ (vlSelf->ysyx_23060319_top__DOT__inst 
                              >> 3U)))) {
                    if ((1U & (~ (vlSelf->ysyx_23060319_top__DOT__inst 
                                  >> 2U)))) {
                        if ((2U & vlSelf->ysyx_23060319_top__DOT__inst)) {
                            if ((1U & vlSelf->ysyx_23060319_top__DOT__inst)) {
                                vlSelf->ysyx_23060319_top__DOT__is_m_ext 
                                    = (1U == (vlSelf->ysyx_23060319_top__DOT__inst 
                                              >> 0x19U));
                            }
                        }
                    }
                }
            }
        } else if ((1U & (~ (vlSelf->ysyx_23060319_top__DOT__inst 
                             >> 4U)))) {
            if ((1U & (~ (vlSelf->ysyx_23060319_top__DOT__inst 
                          >> 3U)))) {
                if ((1U & (~ (vlSelf->ysyx_23060319_top__DOT__inst 
                              >> 2U)))) {
                    if ((2U & vlSelf->ysyx_23060319_top__DOT__inst)) {
                        if ((1U & vlSelf->ysyx_23060319_top__DOT__inst)) {
                            vlSelf->ysyx_23060319_top__DOT__MemSize 
                                = ((0x4000U & vlSelf->ysyx_23060319_top__DOT__inst)
                                    ? ((0x2000U & vlSelf->ysyx_23060319_top__DOT__inst)
                                        ? 7U : ((0x1000U 
                                                 & vlSelf->ysyx_23060319_top__DOT__inst)
                                                 ? 5U
                                                 : 4U))
                                    : ((0x2000U & vlSelf->ysyx_23060319_top__DOT__inst)
                                        ? ((0x1000U 
                                            & vlSelf->ysyx_23060319_top__DOT__inst)
                                            ? 7U : 2U)
                                        : ((0x1000U 
                                            & vlSelf->ysyx_23060319_top__DOT__inst)
                                            ? 1U : 0U)));
                        }
                    }
                }
            }
        }
        if ((1U & (~ (vlSelf->ysyx_23060319_top__DOT__inst 
                      >> 5U)))) {
            if ((1U & (~ (vlSelf->ysyx_23060319_top__DOT__inst 
                          >> 4U)))) {
                if ((1U & (~ (vlSelf->ysyx_23060319_top__DOT__inst 
                              >> 3U)))) {
                    if ((1U & (~ (vlSelf->ysyx_23060319_top__DOT__inst 
                                  >> 2U)))) {
                        if ((2U & vlSelf->ysyx_23060319_top__DOT__inst)) {
                            if ((1U & vlSelf->ysyx_23060319_top__DOT__inst)) {
                                vlSelf->ysyx_23060319_top__DOT__MemRead = 1U;
                            }
                        }
                    }
                }
            }
        }
    }
    vlSelf->ysyx_23060319_top__DOT__ALU_SrcB = 0U;
    vlSelf->ysyx_23060319_top__DOT__ALU_SrcA = 1U;
    if ((0x40U & vlSelf->ysyx_23060319_top__DOT__inst)) {
        if ((0x20U & vlSelf->ysyx_23060319_top__DOT__inst)) {
            if ((0x10U & vlSelf->ysyx_23060319_top__DOT__inst)) {
                if ((1U & (~ (vlSelf->ysyx_23060319_top__DOT__inst 
                              >> 3U)))) {
                    if ((1U & (~ (vlSelf->ysyx_23060319_top__DOT__inst 
                                  >> 2U)))) {
                        if ((2U & vlSelf->ysyx_23060319_top__DOT__inst)) {
                            if ((1U & vlSelf->ysyx_23060319_top__DOT__inst)) {
                                if ((0x4000U & vlSelf->ysyx_23060319_top__DOT__inst)) {
                                    if ((0x2000U & vlSelf->ysyx_23060319_top__DOT__inst)) {
                                        vlSelf->ysyx_23060319_top__DOT__csr_op 
                                            = ((0x1000U 
                                                & vlSelf->ysyx_23060319_top__DOT__inst)
                                                ? 3U
                                                : 2U);
                                        vlSelf->ysyx_23060319_top__DOT__is_csr = 1U;
                                        vlSelf->ysyx_23060319_top__DOT__RegWrite = 1U;
                                        vlSelf->ysyx_23060319_top__DOT__mux3 = 3U;
                                    } else if ((0x1000U 
                                                & vlSelf->ysyx_23060319_top__DOT__inst)) {
                                        vlSelf->ysyx_23060319_top__DOT__csr_op = 1U;
                                        vlSelf->ysyx_23060319_top__DOT__is_csr = 1U;
                                        vlSelf->ysyx_23060319_top__DOT__RegWrite = 1U;
                                        vlSelf->ysyx_23060319_top__DOT__mux3 = 3U;
                                    }
                                } else if ((0x2000U 
                                            & vlSelf->ysyx_23060319_top__DOT__inst)) {
                                    vlSelf->ysyx_23060319_top__DOT__csr_op 
                                        = ((0x1000U 
                                            & vlSelf->ysyx_23060319_top__DOT__inst)
                                            ? 3U : 2U);
                                    vlSelf->ysyx_23060319_top__DOT__is_csr = 1U;
                                    vlSelf->ysyx_23060319_top__DOT__RegWrite = 1U;
                                    vlSelf->ysyx_23060319_top__DOT__mux3 = 3U;
                                } else if ((0x1000U 
                                            & vlSelf->ysyx_23060319_top__DOT__inst)) {
                                    vlSelf->ysyx_23060319_top__DOT__csr_op = 1U;
                                    vlSelf->ysyx_23060319_top__DOT__is_csr = 1U;
                                    vlSelf->ysyx_23060319_top__DOT__RegWrite = 1U;
                                    vlSelf->ysyx_23060319_top__DOT__mux3 = 3U;
                                }
                                if ((1U & (~ (vlSelf->ysyx_23060319_top__DOT__inst 
                                              >> 0xeU)))) {
                                    if ((1U & (~ (vlSelf->ysyx_23060319_top__DOT__inst 
                                                  >> 0xdU)))) {
                                        if ((1U & (~ 
                                                   (vlSelf->ysyx_23060319_top__DOT__inst 
                                                    >> 0xcU)))) {
                                            if ((0x302U 
                                                 == 
                                                 (vlSelf->ysyx_23060319_top__DOT__inst 
                                                  >> 0x14U))) {
                                                vlSelf->ysyx_23060319_top__DOT__do_JUMP = 1U;
                                                vlSelf->ysyx_23060319_top__DOT__is_mret = 1U;
                                            } else if (
                                                       (0U 
                                                        == 
                                                        (vlSelf->ysyx_23060319_top__DOT__inst 
                                                         >> 0x14U))) {
                                                vlSelf->ysyx_23060319_top__DOT__do_JUMP = 1U;
                                            }
                                            if ((0x302U 
                                                 != 
                                                 (vlSelf->ysyx_23060319_top__DOT__inst 
                                                  >> 0x14U))) {
                                                if (
                                                    (0U 
                                                     == 
                                                     (vlSelf->ysyx_23060319_top__DOT__inst 
                                                      >> 0x14U))) {
                                                    vlSelf->ysyx_23060319_top__DOT__is_ecall = 1U;
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
                vlSelf->ysyx_23060319_top__DOT__imm = 0U;
            } else if ((8U & vlSelf->ysyx_23060319_top__DOT__inst)) {
                if ((4U & vlSelf->ysyx_23060319_top__DOT__inst)) {
                    if ((2U & vlSelf->ysyx_23060319_top__DOT__inst)) {
                        if ((1U & vlSelf->ysyx_23060319_top__DOT__inst)) {
                            vlSelf->ysyx_23060319_top__DOT__do_JUMP = 1U;
                            vlSelf->ysyx_23060319_top__DOT__RegWrite = 1U;
                            vlSelf->ysyx_23060319_top__DOT__mux3 = 2U;
                            vlSelf->ysyx_23060319_top__DOT__imm 
                                = ((0xfffff000U & vlSelf->ysyx_23060319_top__DOT__imm) 
                                   | ((0x800U & (vlSelf->ysyx_23060319_top__DOT__inst 
                                                 >> 9U)) 
                                      | (0x7feU & (vlSelf->ysyx_23060319_top__DOT__inst 
                                                   >> 0x14U))));
                            vlSelf->ysyx_23060319_top__DOT__imm 
                                = ((0xfffU & vlSelf->ysyx_23060319_top__DOT__imm) 
                                   | (((- (IData)((vlSelf->ysyx_23060319_top__DOT__inst 
                                                   >> 0x1fU))) 
                                       << 0x15U) | 
                                      ((0x100000U & 
                                        (vlSelf->ysyx_23060319_top__DOT__inst 
                                         >> 0xbU)) 
                                       | (0xff000U 
                                          & vlSelf->ysyx_23060319_top__DOT__inst))));
                        } else {
                            vlSelf->ysyx_23060319_top__DOT__imm = 0U;
                        }
                    } else {
                        vlSelf->ysyx_23060319_top__DOT__imm = 0U;
                    }
                } else {
                    vlSelf->ysyx_23060319_top__DOT__imm = 0U;
                }
            } else if ((4U & vlSelf->ysyx_23060319_top__DOT__inst)) {
                if ((2U & vlSelf->ysyx_23060319_top__DOT__inst)) {
                    if ((1U & vlSelf->ysyx_23060319_top__DOT__inst)) {
                        vlSelf->ysyx_23060319_top__DOT__do_JUMP = 1U;
                        vlSelf->ysyx_23060319_top__DOT__RegWrite = 1U;
                        vlSelf->ysyx_23060319_top__DOT__mux3 = 2U;
                        vlSelf->ysyx_23060319_top__DOT__imm 
                            = (((- (IData)((vlSelf->ysyx_23060319_top__DOT__inst 
                                            >> 0x1fU))) 
                                << 0xcU) | (vlSelf->ysyx_23060319_top__DOT__inst 
                                            >> 0x14U));
                    } else {
                        vlSelf->ysyx_23060319_top__DOT__imm = 0U;
                    }
                } else {
                    vlSelf->ysyx_23060319_top__DOT__imm = 0U;
                }
            } else if ((2U & vlSelf->ysyx_23060319_top__DOT__inst)) {
                if ((1U & vlSelf->ysyx_23060319_top__DOT__inst)) {
                    vlSelf->ysyx_23060319_top__DOT__imm 
                        = ((0xffffe01fU & vlSelf->ysyx_23060319_top__DOT__imm) 
                           | ((0x1000U & (vlSelf->ysyx_23060319_top__DOT__inst 
                                          >> 0x13U)) 
                              | ((0x800U & (vlSelf->ysyx_23060319_top__DOT__inst 
                                            << 4U)) 
                                 | (0x7e0U & (vlSelf->ysyx_23060319_top__DOT__inst 
                                              >> 0x14U)))));
                    vlSelf->ysyx_23060319_top__DOT__imm 
                        = ((0xffffffe0U & vlSelf->ysyx_23060319_top__DOT__imm) 
                           | (0x1eU & (vlSelf->ysyx_23060319_top__DOT__inst 
                                       >> 7U)));
                    vlSelf->ysyx_23060319_top__DOT__imm 
                        = ((0x1fffU & vlSelf->ysyx_23060319_top__DOT__imm) 
                           | ((- (IData)((vlSelf->ysyx_23060319_top__DOT__inst 
                                          >> 0x1fU))) 
                              << 0xdU));
                } else {
                    vlSelf->ysyx_23060319_top__DOT__imm = 0U;
                }
            } else {
                vlSelf->ysyx_23060319_top__DOT__imm = 0U;
            }
            if ((1U & (~ (vlSelf->ysyx_23060319_top__DOT__inst 
                          >> 4U)))) {
                if ((1U & (~ (vlSelf->ysyx_23060319_top__DOT__inst 
                              >> 3U)))) {
                    if ((1U & (~ (vlSelf->ysyx_23060319_top__DOT__inst 
                                  >> 2U)))) {
                        if ((2U & vlSelf->ysyx_23060319_top__DOT__inst)) {
                            if ((1U & vlSelf->ysyx_23060319_top__DOT__inst)) {
                                vlSelf->ysyx_23060319_top__DOT__branch 
                                    = (7U & (vlSelf->ysyx_23060319_top__DOT__inst 
                                             >> 0xcU));
                            }
                        }
                    }
                }
                if ((8U & vlSelf->ysyx_23060319_top__DOT__inst)) {
                    if ((4U & vlSelf->ysyx_23060319_top__DOT__inst)) {
                        if ((2U & vlSelf->ysyx_23060319_top__DOT__inst)) {
                            if ((1U & vlSelf->ysyx_23060319_top__DOT__inst)) {
                                vlSelf->ysyx_23060319_top__DOT__ALU_SrcB = 1U;
                                vlSelf->ysyx_23060319_top__DOT__ALU_SrcA = 0U;
                            }
                        }
                    }
                } else if ((4U & vlSelf->ysyx_23060319_top__DOT__inst)) {
                    if ((2U & vlSelf->ysyx_23060319_top__DOT__inst)) {
                        if ((1U & vlSelf->ysyx_23060319_top__DOT__inst)) {
                            vlSelf->ysyx_23060319_top__DOT__ALU_SrcB = 1U;
                            vlSelf->ysyx_23060319_top__DOT__ALU_SrcA = 1U;
                        }
                    }
                } else if ((2U & vlSelf->ysyx_23060319_top__DOT__inst)) {
                    if ((1U & vlSelf->ysyx_23060319_top__DOT__inst)) {
                        vlSelf->ysyx_23060319_top__DOT__ALU_SrcB = 1U;
                        vlSelf->ysyx_23060319_top__DOT__ALU_SrcA = 0U;
                    }
                }
            }
        } else {
            vlSelf->ysyx_23060319_top__DOT__imm = 0U;
        }
    } else if ((0x20U & vlSelf->ysyx_23060319_top__DOT__inst)) {
        if ((0x10U & vlSelf->ysyx_23060319_top__DOT__inst)) {
            if ((1U & (~ (vlSelf->ysyx_23060319_top__DOT__inst 
                          >> 3U)))) {
                if ((4U & vlSelf->ysyx_23060319_top__DOT__inst)) {
                    if ((2U & vlSelf->ysyx_23060319_top__DOT__inst)) {
                        if ((1U & vlSelf->ysyx_23060319_top__DOT__inst)) {
                            vlSelf->ysyx_23060319_top__DOT__RegWrite = 1U;
                            vlSelf->ysyx_23060319_top__DOT__mux3 = 0U;
                            vlSelf->ysyx_23060319_top__DOT__ALU_SrcB = 1U;
                            vlSelf->ysyx_23060319_top__DOT__ALU_SrcA = 0U;
                        }
                    }
                } else if ((2U & vlSelf->ysyx_23060319_top__DOT__inst)) {
                    if ((1U & vlSelf->ysyx_23060319_top__DOT__inst)) {
                        vlSelf->ysyx_23060319_top__DOT__RegWrite = 1U;
                        vlSelf->ysyx_23060319_top__DOT__mux3 = 0U;
                        vlSelf->ysyx_23060319_top__DOT__ALU_SrcB = 0U;
                        vlSelf->ysyx_23060319_top__DOT__ALU_SrcA = 1U;
                    }
                }
            }
            vlSelf->ysyx_23060319_top__DOT__imm = (
                                                   (8U 
                                                    & vlSelf->ysyx_23060319_top__DOT__inst)
                                                    ? 0U
                                                    : 
                                                   ((4U 
                                                     & vlSelf->ysyx_23060319_top__DOT__inst)
                                                     ? 
                                                    ((2U 
                                                      & vlSelf->ysyx_23060319_top__DOT__inst)
                                                      ? 
                                                     ((1U 
                                                       & vlSelf->ysyx_23060319_top__DOT__inst)
                                                       ? 
                                                      (0xfffff000U 
                                                       & vlSelf->ysyx_23060319_top__DOT__inst)
                                                       : 0U)
                                                      : 0U)
                                                     : 0U));
        } else {
            if ((1U & (~ (vlSelf->ysyx_23060319_top__DOT__inst 
                          >> 3U)))) {
                if ((1U & (~ (vlSelf->ysyx_23060319_top__DOT__inst 
                              >> 2U)))) {
                    if ((2U & vlSelf->ysyx_23060319_top__DOT__inst)) {
                        if ((1U & vlSelf->ysyx_23060319_top__DOT__inst)) {
                            vlSelf->ysyx_23060319_top__DOT__ALU_SrcB = 1U;
                            vlSelf->ysyx_23060319_top__DOT__ALU_SrcA = 1U;
                        }
                    }
                }
            }
            vlSelf->ysyx_23060319_top__DOT__imm = (
                                                   (8U 
                                                    & vlSelf->ysyx_23060319_top__DOT__inst)
                                                    ? 0U
                                                    : 
                                                   ((4U 
                                                     & vlSelf->ysyx_23060319_top__DOT__inst)
                                                     ? 0U
                                                     : 
                                                    ((2U 
                                                      & vlSelf->ysyx_23060319_top__DOT__inst)
                                                      ? 
                                                     ((1U 
                                                       & vlSelf->ysyx_23060319_top__DOT__inst)
                                                       ? 
                                                      (((- (IData)(
                                                                   (vlSelf->ysyx_23060319_top__DOT__inst 
                                                                    >> 0x1fU))) 
                                                        << 0xcU) 
                                                       | ((0xfe0U 
                                                           & (vlSelf->ysyx_23060319_top__DOT__inst 
                                                              >> 0x14U)) 
                                                          | (0x1fU 
                                                             & (vlSelf->ysyx_23060319_top__DOT__inst 
                                                                >> 7U))))
                                                       : 0U)
                                                      : 0U)));
        }
    } else if ((0x10U & vlSelf->ysyx_23060319_top__DOT__inst)) {
        if ((1U & (~ (vlSelf->ysyx_23060319_top__DOT__inst 
                      >> 3U)))) {
            if ((4U & vlSelf->ysyx_23060319_top__DOT__inst)) {
                if ((2U & vlSelf->ysyx_23060319_top__DOT__inst)) {
                    if ((1U & vlSelf->ysyx_23060319_top__DOT__inst)) {
                        vlSelf->ysyx_23060319_top__DOT__RegWrite = 1U;
                        vlSelf->ysyx_23060319_top__DOT__mux3 = 0U;
                        vlSelf->ysyx_23060319_top__DOT__ALU_SrcB = 1U;
                        vlSelf->ysyx_23060319_top__DOT__ALU_SrcA = 0U;
                    }
                }
            } else if ((2U & vlSelf->ysyx_23060319_top__DOT__inst)) {
                if ((1U & vlSelf->ysyx_23060319_top__DOT__inst)) {
                    vlSelf->ysyx_23060319_top__DOT__RegWrite = 1U;
                    vlSelf->ysyx_23060319_top__DOT__mux3 = 0U;
                    vlSelf->ysyx_23060319_top__DOT__ALU_SrcB = 1U;
                    vlSelf->ysyx_23060319_top__DOT__ALU_SrcA = 1U;
                }
            }
        }
        vlSelf->ysyx_23060319_top__DOT__imm = ((8U 
                                                & vlSelf->ysyx_23060319_top__DOT__inst)
                                                ? 0U
                                                : (
                                                   (4U 
                                                    & vlSelf->ysyx_23060319_top__DOT__inst)
                                                    ? 
                                                   ((2U 
                                                     & vlSelf->ysyx_23060319_top__DOT__inst)
                                                     ? 
                                                    ((1U 
                                                      & vlSelf->ysyx_23060319_top__DOT__inst)
                                                      ? 
                                                     (0xfffff000U 
                                                      & vlSelf->ysyx_23060319_top__DOT__inst)
                                                      : 0U)
                                                     : 0U)
                                                    : 
                                                   ((2U 
                                                     & vlSelf->ysyx_23060319_top__DOT__inst)
                                                     ? 
                                                    ((1U 
                                                      & vlSelf->ysyx_23060319_top__DOT__inst)
                                                      ? 
                                                     (((- (IData)(
                                                                  (vlSelf->ysyx_23060319_top__DOT__inst 
                                                                   >> 0x1fU))) 
                                                       << 0xcU) 
                                                      | (vlSelf->ysyx_23060319_top__DOT__inst 
                                                         >> 0x14U))
                                                      : 0U)
                                                     : 0U)));
    } else {
        if ((1U & (~ (vlSelf->ysyx_23060319_top__DOT__inst 
                      >> 3U)))) {
            if ((1U & (~ (vlSelf->ysyx_23060319_top__DOT__inst 
                          >> 2U)))) {
                if ((2U & vlSelf->ysyx_23060319_top__DOT__inst)) {
                    if ((1U & vlSelf->ysyx_23060319_top__DOT__inst)) {
                        vlSelf->ysyx_23060319_top__DOT__RegWrite = 1U;
                        vlSelf->ysyx_23060319_top__DOT__mux3 = 1U;
                        vlSelf->ysyx_23060319_top__DOT__ALU_SrcB = 1U;
                        vlSelf->ysyx_23060319_top__DOT__ALU_SrcA = 1U;
                    }
                }
            }
        }
        vlSelf->ysyx_23060319_top__DOT__imm = ((8U 
                                                & vlSelf->ysyx_23060319_top__DOT__inst)
                                                ? 0U
                                                : (
                                                   (4U 
                                                    & vlSelf->ysyx_23060319_top__DOT__inst)
                                                    ? 0U
                                                    : 
                                                   ((2U 
                                                     & vlSelf->ysyx_23060319_top__DOT__inst)
                                                     ? 
                                                    ((1U 
                                                      & vlSelf->ysyx_23060319_top__DOT__inst)
                                                      ? 
                                                     (((- (IData)(
                                                                  (vlSelf->ysyx_23060319_top__DOT__inst 
                                                                   >> 0x1fU))) 
                                                       << 0xcU) 
                                                      | (vlSelf->ysyx_23060319_top__DOT__inst 
                                                         >> 0x14U))
                                                      : 0U)
                                                     : 0U)));
    }
    vlSelf->ysyx_23060319_top__DOT__m2__DOT__i0__DOT__hit 
        = ((IData)(vlSelf->ysyx_23060319_top__DOT__mux3) 
           == vlSelf->ysyx_23060319_top__DOT__m2__DOT__i0__DOT__key_list
           [0U]);
    vlSelf->ysyx_23060319_top__DOT__m2__DOT__i0__DOT__hit 
        = ((IData)(vlSelf->ysyx_23060319_top__DOT__m2__DOT__i0__DOT__hit) 
           | ((IData)(vlSelf->ysyx_23060319_top__DOT__mux3) 
              == vlSelf->ysyx_23060319_top__DOT__m2__DOT__i0__DOT__key_list
              [1U]));
    vlSelf->ysyx_23060319_top__DOT__m2__DOT__i0__DOT__hit 
        = ((IData)(vlSelf->ysyx_23060319_top__DOT__m2__DOT__i0__DOT__hit) 
           | ((IData)(vlSelf->ysyx_23060319_top__DOT__mux3) 
              == vlSelf->ysyx_23060319_top__DOT__m2__DOT__i0__DOT__key_list
              [2U]));
    vlSelf->ysyx_23060319_top__DOT__m2__DOT__i0__DOT__hit 
        = ((IData)(vlSelf->ysyx_23060319_top__DOT__m2__DOT__i0__DOT__hit) 
           | ((IData)(vlSelf->ysyx_23060319_top__DOT__mux3) 
              == vlSelf->ysyx_23060319_top__DOT__m2__DOT__i0__DOT__key_list
              [3U]));
    vlSelf->ysyx_23060319_top__DOT__dnpc_sel = ((IData)(vlSelf->ysyx_23060319_top__DOT__is_mret)
                                                 ? 1U
                                                 : 
                                                ((IData)(vlSelf->ysyx_23060319_top__DOT__is_ecall)
                                                  ? 2U
                                                  : 0U));
    vlSelf->ysyx_23060319_top__DOT__m1__DOT__i0__DOT__hit 
        = ((IData)(vlSelf->ysyx_23060319_top__DOT__ALU_SrcB) 
           == vlSelf->ysyx_23060319_top__DOT__m1__DOT__i0__DOT__key_list
           [0U]);
    vlSelf->ysyx_23060319_top__DOT__m1__DOT__i0__DOT__hit 
        = ((IData)(vlSelf->ysyx_23060319_top__DOT__m1__DOT__i0__DOT__hit) 
           | ((IData)(vlSelf->ysyx_23060319_top__DOT__ALU_SrcB) 
              == vlSelf->ysyx_23060319_top__DOT__m1__DOT__i0__DOT__key_list
              [1U]));
    vlSelf->ysyx_23060319_top__DOT__m0__DOT__i0__DOT__hit 
        = ((IData)(vlSelf->ysyx_23060319_top__DOT__ALU_SrcA) 
           == vlSelf->ysyx_23060319_top__DOT__m0__DOT__i0__DOT__key_list
           [0U]);
    vlSelf->ysyx_23060319_top__DOT__m0__DOT__i0__DOT__hit 
        = ((IData)(vlSelf->ysyx_23060319_top__DOT__m0__DOT__i0__DOT__hit) 
           | ((IData)(vlSelf->ysyx_23060319_top__DOT__ALU_SrcA) 
              == vlSelf->ysyx_23060319_top__DOT__m0__DOT__i0__DOT__key_list
              [1U]));
    vlSelf->ysyx_23060319_top__DOT__m1__DOT__i0__DOT__pair_list[0U] 
        = (0x100000000ULL | (QData)((IData)(vlSelf->ysyx_23060319_top__DOT__imm)));
    vlSelf->ysyx_23060319_top__DOT__m1__DOT__i0__DOT__data_list[0U] 
        = vlSelf->ysyx_23060319_top__DOT__imm;
    vlSelf->ysyx_23060319_top__DOT__m_dnpc__DOT__i0__DOT__hit 
        = ((IData)(vlSelf->ysyx_23060319_top__DOT__dnpc_sel) 
           == vlSelf->ysyx_23060319_top__DOT__m_dnpc__DOT__i0__DOT__key_list
           [0U]);
    vlSelf->ysyx_23060319_top__DOT__m_dnpc__DOT__i0__DOT__hit 
        = ((IData)(vlSelf->ysyx_23060319_top__DOT__m_dnpc__DOT__i0__DOT__hit) 
           | ((IData)(vlSelf->ysyx_23060319_top__DOT__dnpc_sel) 
              == vlSelf->ysyx_23060319_top__DOT__m_dnpc__DOT__i0__DOT__key_list
              [1U]));
    vlSelf->ysyx_23060319_top__DOT__m_dnpc__DOT__i0__DOT__hit 
        = ((IData)(vlSelf->ysyx_23060319_top__DOT__m_dnpc__DOT__i0__DOT__hit) 
           | ((IData)(vlSelf->ysyx_23060319_top__DOT__dnpc_sel) 
              == vlSelf->ysyx_23060319_top__DOT__m_dnpc__DOT__i0__DOT__key_list
              [2U]));
}

void Vysyx_23060319_top___024root____Vdpiimwrap_ysyx_23060319_top__DOT__data_memory0__DOT__pmem_read_dpi_TOP(IData/*31:0*/ addr, IData/*31:0*/ len, IData/*31:0*/ &pmem_read_dpi__Vfuncrtn);

VL_INLINE_OPT void Vysyx_23060319_top___024root___nba_comb__TOP__0(Vysyx_23060319_top___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vysyx_23060319_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vysyx_23060319_top___024root___nba_comb__TOP__0\n"); );
    // Body
    vlSelf->ysyx_23060319_top__DOT__branch0__DOT__signed_REG1 
        = vlSelf->ysyx_23060319_top__DOT__reg_file0__DOT__rf
        [(0x1fU & (vlSelf->ysyx_23060319_top__DOT__inst 
                   >> 0xfU))];
    vlSelf->ysyx_23060319_top__DOT__branch0__DOT__signed_REG2 
        = vlSelf->ysyx_23060319_top__DOT__reg_file0__DOT__rf
        [(0x1fU & (vlSelf->ysyx_23060319_top__DOT__inst 
                   >> 0x14U))];
    vlSelf->ysyx_23060319_top__DOT__csr_rdata = ((0x300U 
                                                  == 
                                                  (vlSelf->ysyx_23060319_top__DOT__inst 
                                                   >> 0x14U))
                                                  ? vlSelf->ysyx_23060319_top__DOT__csr0__DOT__mstatus
                                                  : 
                                                 ((0x304U 
                                                   == 
                                                   (vlSelf->ysyx_23060319_top__DOT__inst 
                                                    >> 0x14U))
                                                   ? vlSelf->ysyx_23060319_top__DOT__csr0__DOT__mie
                                                   : 
                                                  ((0x305U 
                                                    == 
                                                    (vlSelf->ysyx_23060319_top__DOT__inst 
                                                     >> 0x14U))
                                                    ? vlSelf->ysyx_23060319_top__DOT__csr0__DOT__mtvec
                                                    : 
                                                   ((0x340U 
                                                     == 
                                                     (vlSelf->ysyx_23060319_top__DOT__inst 
                                                      >> 0x14U))
                                                     ? vlSelf->ysyx_23060319_top__DOT__csr0__DOT__mscratch
                                                     : 
                                                    ((0x341U 
                                                      == 
                                                      (vlSelf->ysyx_23060319_top__DOT__inst 
                                                       >> 0x14U))
                                                      ? vlSelf->ysyx_23060319_top__DOT__csr0__DOT__mepc
                                                      : 
                                                     ((0x342U 
                                                       == 
                                                       (vlSelf->ysyx_23060319_top__DOT__inst 
                                                        >> 0x14U))
                                                       ? vlSelf->ysyx_23060319_top__DOT__csr0__DOT__mcause
                                                       : 
                                                      ((0x344U 
                                                        == 
                                                        (vlSelf->ysyx_23060319_top__DOT__inst 
                                                         >> 0x14U))
                                                        ? vlSelf->ysyx_23060319_top__DOT__csr0__DOT__mip
                                                        : 0U)))))));
    vlSelf->ysyx_23060319_top__DOT__m0__DOT__i0__DOT__data_list[0U] 
        = vlSelf->ysyx_23060319_top__DOT__reg_file0__DOT__rf
        [(0x1fU & (vlSelf->ysyx_23060319_top__DOT__inst 
                   >> 0xfU))];
    vlSelf->ysyx_23060319_top__DOT__m1__DOT__i0__DOT__data_list[1U] 
        = vlSelf->ysyx_23060319_top__DOT__reg_file0__DOT__rf
        [(0x1fU & (vlSelf->ysyx_23060319_top__DOT__inst 
                   >> 0x14U))];
    vlSelf->ysyx_23060319_top__DOT__m0__DOT__i0__DOT__pair_list[0U] 
        = (0x100000000ULL | (QData)((IData)(vlSelf->ysyx_23060319_top__DOT__branch0__DOT__signed_REG1)));
    vlSelf->ysyx_23060319_top__DOT__branch0__DOT____VdfgExtracted_h2387256d__0 
        = VL_LTS_III(32, vlSelf->ysyx_23060319_top__DOT__branch0__DOT__signed_REG1, vlSelf->ysyx_23060319_top__DOT__branch0__DOT__signed_REG2);
    vlSelf->ysyx_23060319_top__DOT__branch0__DOT____VdfgExtracted_h27b9220a__0 
        = VL_GTES_III(32, vlSelf->ysyx_23060319_top__DOT__branch0__DOT__signed_REG1, vlSelf->ysyx_23060319_top__DOT__branch0__DOT__signed_REG2);
    vlSelf->ysyx_23060319_top__DOT__m1__DOT__i0__DOT__pair_list[1U] 
        = (QData)((IData)(vlSelf->ysyx_23060319_top__DOT__branch0__DOT__signed_REG2));
    vlSelf->ysyx_23060319_top__DOT__m2__DOT__i0__DOT__pair_list[0U] 
        = (0x300000000ULL | (QData)((IData)(vlSelf->ysyx_23060319_top__DOT__csr_rdata)));
    vlSelf->ysyx_23060319_top__DOT__m2__DOT__i0__DOT__data_list[0U] 
        = vlSelf->ysyx_23060319_top__DOT__csr_rdata;
    vlSelf->ysyx_23060319_top__DOT__m0__DOT__i0__DOT__lut_out 
        = ((- (IData)(((IData)(vlSelf->ysyx_23060319_top__DOT__ALU_SrcA) 
                       == vlSelf->ysyx_23060319_top__DOT__m0__DOT__i0__DOT__key_list
                       [0U]))) & vlSelf->ysyx_23060319_top__DOT__m0__DOT__i0__DOT__data_list
           [0U]);
    vlSelf->ysyx_23060319_top__DOT__m0__DOT__i0__DOT__lut_out 
        = (vlSelf->ysyx_23060319_top__DOT__m0__DOT__i0__DOT__lut_out 
           | ((- (IData)(((IData)(vlSelf->ysyx_23060319_top__DOT__ALU_SrcA) 
                          == vlSelf->ysyx_23060319_top__DOT__m0__DOT__i0__DOT__key_list
                          [1U]))) & vlSelf->ysyx_23060319_top__DOT__m0__DOT__i0__DOT__data_list
              [1U]));
    vlSelf->ysyx_23060319_top__DOT__op1 = vlSelf->ysyx_23060319_top__DOT__m0__DOT__i0__DOT__lut_out;
    vlSelf->ysyx_23060319_top__DOT__m1__DOT__i0__DOT__lut_out 
        = ((- (IData)(((IData)(vlSelf->ysyx_23060319_top__DOT__ALU_SrcB) 
                       == vlSelf->ysyx_23060319_top__DOT__m1__DOT__i0__DOT__key_list
                       [0U]))) & vlSelf->ysyx_23060319_top__DOT__m1__DOT__i0__DOT__data_list
           [0U]);
    vlSelf->ysyx_23060319_top__DOT__m1__DOT__i0__DOT__lut_out 
        = (vlSelf->ysyx_23060319_top__DOT__m1__DOT__i0__DOT__lut_out 
           | ((- (IData)(((IData)(vlSelf->ysyx_23060319_top__DOT__ALU_SrcB) 
                          == vlSelf->ysyx_23060319_top__DOT__m1__DOT__i0__DOT__key_list
                          [1U]))) & vlSelf->ysyx_23060319_top__DOT__m1__DOT__i0__DOT__data_list
              [1U]));
    vlSelf->ysyx_23060319_top__DOT__op2 = vlSelf->ysyx_23060319_top__DOT__m1__DOT__i0__DOT__lut_out;
    vlSelf->ysyx_23060319_top__DOT__alu0__DOT__div_overflow 
        = ((0x80000000U == vlSelf->ysyx_23060319_top__DOT__op1) 
           & (0xffffffffU == vlSelf->ysyx_23060319_top__DOT__op2));
    vlSelf->ysyx_23060319_top__DOT__alu0__DOT__mul_signed 
        = VL_MULS_QQQ(64, VL_EXTENDS_QI(64,32, vlSelf->ysyx_23060319_top__DOT__op1), 
                      VL_EXTENDS_QI(64,32, vlSelf->ysyx_23060319_top__DOT__op2));
    vlSelf->ysyx_23060319_top__DOT__ALU_out = ((IData)(vlSelf->ysyx_23060319_top__DOT__is_m_ext)
                                                ? (
                                                   (0x4000U 
                                                    & vlSelf->ysyx_23060319_top__DOT__inst)
                                                    ? 
                                                   ((0x2000U 
                                                     & vlSelf->ysyx_23060319_top__DOT__inst)
                                                     ? 
                                                    ((0x1000U 
                                                      & vlSelf->ysyx_23060319_top__DOT__inst)
                                                      ? 
                                                     ((0U 
                                                       == vlSelf->ysyx_23060319_top__DOT__op2)
                                                       ? vlSelf->ysyx_23060319_top__DOT__op1
                                                       : 
                                                      VL_MODDIV_III(32, vlSelf->ysyx_23060319_top__DOT__op1, vlSelf->ysyx_23060319_top__DOT__op2))
                                                      : 
                                                     ((0U 
                                                       == vlSelf->ysyx_23060319_top__DOT__op2)
                                                       ? vlSelf->ysyx_23060319_top__DOT__op1
                                                       : 
                                                      ((IData)(vlSelf->ysyx_23060319_top__DOT__alu0__DOT__div_overflow)
                                                        ? 0U
                                                        : 
                                                       VL_MODDIVS_III(32, vlSelf->ysyx_23060319_top__DOT__op1, vlSelf->ysyx_23060319_top__DOT__op2))))
                                                     : 
                                                    ((0x1000U 
                                                      & vlSelf->ysyx_23060319_top__DOT__inst)
                                                      ? 
                                                     ((0U 
                                                       == vlSelf->ysyx_23060319_top__DOT__op2)
                                                       ? 0xffffffffU
                                                       : 
                                                      VL_DIV_III(32, vlSelf->ysyx_23060319_top__DOT__op1, vlSelf->ysyx_23060319_top__DOT__op2))
                                                      : 
                                                     ((0U 
                                                       == vlSelf->ysyx_23060319_top__DOT__op2)
                                                       ? 0xffffffffU
                                                       : 
                                                      ((IData)(vlSelf->ysyx_23060319_top__DOT__alu0__DOT__div_overflow)
                                                        ? 0x80000000U
                                                        : 
                                                       VL_DIVS_III(32, vlSelf->ysyx_23060319_top__DOT__op1, vlSelf->ysyx_23060319_top__DOT__op2)))))
                                                    : 
                                                   ((0x2000U 
                                                     & vlSelf->ysyx_23060319_top__DOT__inst)
                                                     ? 
                                                    ((0x1000U 
                                                      & vlSelf->ysyx_23060319_top__DOT__inst)
                                                      ? (IData)(
                                                                (((QData)((IData)(vlSelf->ysyx_23060319_top__DOT__op1)) 
                                                                  * (QData)((IData)(vlSelf->ysyx_23060319_top__DOT__op2))) 
                                                                 >> 0x20U))
                                                      : (IData)(
                                                                (VL_MULS_QQQ(64, 
                                                                             VL_EXTENDS_QI(64,32, vlSelf->ysyx_23060319_top__DOT__op1), 
                                                                             VL_EXTENDS_QQ(64,33, (QData)((IData)(vlSelf->ysyx_23060319_top__DOT__op2)))) 
                                                                 >> 0x20U)))
                                                     : 
                                                    ((0x1000U 
                                                      & vlSelf->ysyx_23060319_top__DOT__inst)
                                                      ? (IData)(
                                                                (vlSelf->ysyx_23060319_top__DOT__alu0__DOT__mul_signed 
                                                                 >> 0x20U))
                                                      : (IData)(vlSelf->ysyx_23060319_top__DOT__alu0__DOT__mul_signed))))
                                                : (
                                                   (8U 
                                                    & (IData)(vlSelf->ysyx_23060319_top__DOT__ALU_ctrl))
                                                    ? 
                                                   ((4U 
                                                     & (IData)(vlSelf->ysyx_23060319_top__DOT__ALU_ctrl))
                                                     ? 0U
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelf->ysyx_23060319_top__DOT__ALU_ctrl))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelf->ysyx_23060319_top__DOT__ALU_ctrl))
                                                       ? 0U
                                                       : vlSelf->ysyx_23060319_top__DOT__op2)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelf->ysyx_23060319_top__DOT__ALU_ctrl))
                                                       ? 
                                                      (vlSelf->ysyx_23060319_top__DOT__op1 
                                                       & vlSelf->ysyx_23060319_top__DOT__op2)
                                                       : 
                                                      (vlSelf->ysyx_23060319_top__DOT__op1 
                                                       | vlSelf->ysyx_23060319_top__DOT__op2))))
                                                    : 
                                                   ((4U 
                                                     & (IData)(vlSelf->ysyx_23060319_top__DOT__ALU_ctrl))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelf->ysyx_23060319_top__DOT__ALU_ctrl))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelf->ysyx_23060319_top__DOT__ALU_ctrl))
                                                       ? 
                                                      VL_SHIFTRS_III(32,32,5, vlSelf->ysyx_23060319_top__DOT__op1, 
                                                                     (0x1fU 
                                                                      & vlSelf->ysyx_23060319_top__DOT__op2))
                                                       : 
                                                      (vlSelf->ysyx_23060319_top__DOT__op1 
                                                       >> 
                                                       (0x1fU 
                                                        & vlSelf->ysyx_23060319_top__DOT__op2)))
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelf->ysyx_23060319_top__DOT__ALU_ctrl))
                                                       ? 
                                                      (vlSelf->ysyx_23060319_top__DOT__op1 
                                                       ^ vlSelf->ysyx_23060319_top__DOT__op2)
                                                       : 
                                                      ((vlSelf->ysyx_23060319_top__DOT__op1 
                                                        < vlSelf->ysyx_23060319_top__DOT__op2)
                                                        ? 1U
                                                        : 0U)))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelf->ysyx_23060319_top__DOT__ALU_ctrl))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelf->ysyx_23060319_top__DOT__ALU_ctrl))
                                                       ? 
                                                      (VL_LTS_III(32, vlSelf->ysyx_23060319_top__DOT__op1, vlSelf->ysyx_23060319_top__DOT__op2)
                                                        ? 1U
                                                        : 0U)
                                                       : 
                                                      (vlSelf->ysyx_23060319_top__DOT__op1 
                                                       << 
                                                       (0x1fU 
                                                        & vlSelf->ysyx_23060319_top__DOT__op2)))
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelf->ysyx_23060319_top__DOT__ALU_ctrl))
                                                       ? 
                                                      (vlSelf->ysyx_23060319_top__DOT__op1 
                                                       - vlSelf->ysyx_23060319_top__DOT__op2)
                                                       : 
                                                      (vlSelf->ysyx_23060319_top__DOT__op1 
                                                       + vlSelf->ysyx_23060319_top__DOT__op2))))));
    vlSelf->ysyx_23060319_top__DOT__m_dnpc__DOT__i0__DOT__pair_list[2U] 
        = (QData)((IData)(vlSelf->ysyx_23060319_top__DOT__ALU_out));
    vlSelf->ysyx_23060319_top__DOT__m2__DOT__i0__DOT__pair_list[3U] 
        = (QData)((IData)(vlSelf->ysyx_23060319_top__DOT__ALU_out));
    vlSelf->ysyx_23060319_top__DOT__m_dnpc__DOT__i0__DOT__data_list[2U] 
        = vlSelf->ysyx_23060319_top__DOT__ALU_out;
    vlSelf->ysyx_23060319_top__DOT__m2__DOT__i0__DOT__data_list[3U] 
        = vlSelf->ysyx_23060319_top__DOT__ALU_out;
    if (vlSelf->ysyx_23060319_top__DOT__MemRead) {
        Vysyx_23060319_top___024root____Vdpiimwrap_ysyx_23060319_top__DOT__data_memory0__DOT__pmem_read_dpi_TOP(vlSelf->ysyx_23060319_top__DOT__ALU_out, 4U, vlSelf->__Vfunc_ysyx_23060319_top__DOT__data_memory0__DOT__pmem_read_dpi__5__Vfuncout);
        vlSelf->ysyx_23060319_top__DOT__data_memory0__DOT__raw_data 
            = vlSelf->__Vfunc_ysyx_23060319_top__DOT__data_memory0__DOT__pmem_read_dpi__5__Vfuncout;
        vlSelf->ysyx_23060319_top__DOT__MemOut = ((4U 
                                                   & (IData)(vlSelf->ysyx_23060319_top__DOT__MemSize))
                                                   ? 
                                                  ((2U 
                                                    & (IData)(vlSelf->ysyx_23060319_top__DOT__MemSize))
                                                    ? 0U
                                                    : 
                                                   ((1U 
                                                     & (IData)(vlSelf->ysyx_23060319_top__DOT__MemSize))
                                                     ? 
                                                    (0xffffU 
                                                     & vlSelf->ysyx_23060319_top__DOT__data_memory0__DOT__raw_data)
                                                     : 
                                                    (0xffU 
                                                     & vlSelf->ysyx_23060319_top__DOT__data_memory0__DOT__raw_data)))
                                                   : 
                                                  ((2U 
                                                    & (IData)(vlSelf->ysyx_23060319_top__DOT__MemSize))
                                                    ? 
                                                   ((1U 
                                                     & (IData)(vlSelf->ysyx_23060319_top__DOT__MemSize))
                                                     ? 0U
                                                     : vlSelf->ysyx_23060319_top__DOT__data_memory0__DOT__raw_data)
                                                    : 
                                                   ((1U 
                                                     & (IData)(vlSelf->ysyx_23060319_top__DOT__MemSize))
                                                     ? 
                                                    (((- (IData)(
                                                                 (1U 
                                                                  & (vlSelf->ysyx_23060319_top__DOT__data_memory0__DOT__raw_data 
                                                                     >> 0xfU)))) 
                                                      << 0x10U) 
                                                     | (0xffffU 
                                                        & vlSelf->ysyx_23060319_top__DOT__data_memory0__DOT__raw_data))
                                                     : 
                                                    (((- (IData)(
                                                                 (1U 
                                                                  & (vlSelf->ysyx_23060319_top__DOT__data_memory0__DOT__raw_data 
                                                                     >> 7U)))) 
                                                      << 8U) 
                                                     | (0xffU 
                                                        & vlSelf->ysyx_23060319_top__DOT__data_memory0__DOT__raw_data)))));
    } else {
        vlSelf->ysyx_23060319_top__DOT__data_memory0__DOT__raw_data = 0U;
        vlSelf->ysyx_23060319_top__DOT__MemOut = 0U;
    }
    vlSelf->ysyx_23060319_top__DOT__m_dnpc__DOT__i0__DOT__lut_out 
        = ((- (IData)(((IData)(vlSelf->ysyx_23060319_top__DOT__dnpc_sel) 
                       == vlSelf->ysyx_23060319_top__DOT__m_dnpc__DOT__i0__DOT__key_list
                       [0U]))) & vlSelf->ysyx_23060319_top__DOT__m_dnpc__DOT__i0__DOT__data_list
           [0U]);
    vlSelf->ysyx_23060319_top__DOT__m_dnpc__DOT__i0__DOT__lut_out 
        = (vlSelf->ysyx_23060319_top__DOT__m_dnpc__DOT__i0__DOT__lut_out 
           | ((- (IData)(((IData)(vlSelf->ysyx_23060319_top__DOT__dnpc_sel) 
                          == vlSelf->ysyx_23060319_top__DOT__m_dnpc__DOT__i0__DOT__key_list
                          [1U]))) & vlSelf->ysyx_23060319_top__DOT__m_dnpc__DOT__i0__DOT__data_list
              [1U]));
    vlSelf->ysyx_23060319_top__DOT__m_dnpc__DOT__i0__DOT__lut_out 
        = (vlSelf->ysyx_23060319_top__DOT__m_dnpc__DOT__i0__DOT__lut_out 
           | ((- (IData)(((IData)(vlSelf->ysyx_23060319_top__DOT__dnpc_sel) 
                          == vlSelf->ysyx_23060319_top__DOT__m_dnpc__DOT__i0__DOT__key_list
                          [2U]))) & vlSelf->ysyx_23060319_top__DOT__m_dnpc__DOT__i0__DOT__data_list
              [2U]));
    vlSelf->ysyx_23060319_top__DOT__dnpc = vlSelf->ysyx_23060319_top__DOT__m_dnpc__DOT__i0__DOT__lut_out;
    vlSelf->ysyx_23060319_top__DOT__m2__DOT__i0__DOT__pair_list[2U] 
        = (0x100000000ULL | (QData)((IData)(vlSelf->ysyx_23060319_top__DOT__MemOut)));
    vlSelf->ysyx_23060319_top__DOT__m2__DOT__i0__DOT__data_list[2U] 
        = vlSelf->ysyx_23060319_top__DOT__MemOut;
    vlSelf->ysyx_23060319_top__DOT__m2__DOT__i0__DOT__lut_out 
        = ((- (IData)(((IData)(vlSelf->ysyx_23060319_top__DOT__mux3) 
                       == vlSelf->ysyx_23060319_top__DOT__m2__DOT__i0__DOT__key_list
                       [0U]))) & vlSelf->ysyx_23060319_top__DOT__m2__DOT__i0__DOT__data_list
           [0U]);
    vlSelf->ysyx_23060319_top__DOT__m2__DOT__i0__DOT__lut_out 
        = (vlSelf->ysyx_23060319_top__DOT__m2__DOT__i0__DOT__lut_out 
           | ((- (IData)(((IData)(vlSelf->ysyx_23060319_top__DOT__mux3) 
                          == vlSelf->ysyx_23060319_top__DOT__m2__DOT__i0__DOT__key_list
                          [1U]))) & vlSelf->ysyx_23060319_top__DOT__m2__DOT__i0__DOT__data_list
              [1U]));
    vlSelf->ysyx_23060319_top__DOT__m2__DOT__i0__DOT__lut_out 
        = (vlSelf->ysyx_23060319_top__DOT__m2__DOT__i0__DOT__lut_out 
           | ((- (IData)(((IData)(vlSelf->ysyx_23060319_top__DOT__mux3) 
                          == vlSelf->ysyx_23060319_top__DOT__m2__DOT__i0__DOT__key_list
                          [2U]))) & vlSelf->ysyx_23060319_top__DOT__m2__DOT__i0__DOT__data_list
              [2U]));
    vlSelf->ysyx_23060319_top__DOT__m2__DOT__i0__DOT__lut_out 
        = (vlSelf->ysyx_23060319_top__DOT__m2__DOT__i0__DOT__lut_out 
           | ((- (IData)(((IData)(vlSelf->ysyx_23060319_top__DOT__mux3) 
                          == vlSelf->ysyx_23060319_top__DOT__m2__DOT__i0__DOT__key_list
                          [3U]))) & vlSelf->ysyx_23060319_top__DOT__m2__DOT__i0__DOT__data_list
              [3U]));
    vlSelf->ysyx_23060319_top__DOT__reg_din = vlSelf->ysyx_23060319_top__DOT__m2__DOT__i0__DOT__lut_out;
}

void Vysyx_23060319_top___024root___eval_nba(Vysyx_23060319_top___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vysyx_23060319_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vysyx_23060319_top___024root___eval_nba\n"); );
    // Body
    if (vlSelf->__VnbaTriggered.at(1U)) {
        Vysyx_23060319_top___024root___nba_sequent__TOP__0(vlSelf);
        vlSelf->__Vm_traceActivity[1U] = 1U;
    }
    if (vlSelf->__VnbaTriggered.at(0U)) {
        Vysyx_23060319_top___024root___nba_sequent__TOP__1(vlSelf);
        vlSelf->__Vm_traceActivity[2U] = 1U;
    }
    if ((vlSelf->__VnbaTriggered.at(0U) | vlSelf->__VnbaTriggered.at(1U))) {
        Vysyx_23060319_top___024root___nba_comb__TOP__0(vlSelf);
        vlSelf->__Vm_traceActivity[3U] = 1U;
    }
}

void Vysyx_23060319_top___024root___eval_triggers__act(Vysyx_23060319_top___024root* vlSelf);
#ifdef VL_DEBUG
VL_ATTR_COLD void Vysyx_23060319_top___024root___dump_triggers__act(Vysyx_23060319_top___024root* vlSelf);
#endif  // VL_DEBUG
#ifdef VL_DEBUG
VL_ATTR_COLD void Vysyx_23060319_top___024root___dump_triggers__nba(Vysyx_23060319_top___024root* vlSelf);
#endif  // VL_DEBUG

void Vysyx_23060319_top___024root___eval(Vysyx_23060319_top___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vysyx_23060319_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vysyx_23060319_top___024root___eval\n"); );
    // Init
    VlTriggerVec<2> __VpreTriggered;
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
            Vysyx_23060319_top___024root___eval_triggers__act(vlSelf);
            if (vlSelf->__VactTriggered.any()) {
                vlSelf->__VactContinue = 1U;
                if (VL_UNLIKELY((0x64U < vlSelf->__VactIterCount))) {
#ifdef VL_DEBUG
                    Vysyx_23060319_top___024root___dump_triggers__act(vlSelf);
#endif
                    VL_FATAL_MT("vsrc/ysyx_23060319_top.v", 1, "", "Active region did not converge.");
                }
                vlSelf->__VactIterCount = ((IData)(1U) 
                                           + vlSelf->__VactIterCount);
                __VpreTriggered.andNot(vlSelf->__VactTriggered, vlSelf->__VnbaTriggered);
                vlSelf->__VnbaTriggered.set(vlSelf->__VactTriggered);
                Vysyx_23060319_top___024root___eval_act(vlSelf);
            }
        }
        if (vlSelf->__VnbaTriggered.any()) {
            __VnbaContinue = 1U;
            if (VL_UNLIKELY((0x64U < __VnbaIterCount))) {
#ifdef VL_DEBUG
                Vysyx_23060319_top___024root___dump_triggers__nba(vlSelf);
#endif
                VL_FATAL_MT("vsrc/ysyx_23060319_top.v", 1, "", "NBA region did not converge.");
            }
            __VnbaIterCount = ((IData)(1U) + __VnbaIterCount);
            Vysyx_23060319_top___024root___eval_nba(vlSelf);
        }
    }
}

#ifdef VL_DEBUG
void Vysyx_23060319_top___024root___eval_debug_assertions(Vysyx_23060319_top___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vysyx_23060319_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vysyx_23060319_top___024root___eval_debug_assertions\n"); );
    // Body
    if (VL_UNLIKELY((vlSelf->clk & 0xfeU))) {
        Verilated::overWidthError("clk");}
    if (VL_UNLIKELY((vlSelf->rst & 0xfeU))) {
        Verilated::overWidthError("rst");}
}
#endif  // VL_DEBUG
