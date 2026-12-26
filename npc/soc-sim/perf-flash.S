    .section .text
    .globl _start
_start:
    .incbin "rtboot-ssbl.bin"
    .org 0x100, 0xff
    .incbin "../../am-kernels/benchmarks/microbench/build/microbench-riscv32e-ysyxsoc.bin"
