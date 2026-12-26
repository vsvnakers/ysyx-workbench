    .section .text
    .globl _start
_start:
    li t0, 0x30000100
    li t1, 0x80000000
    li t2, 0x8000c000
1:
    lw t3, 0(t0)
    sw t3, 0(t1)
    addi t0, t0, 4
    addi t1, t1, 4
    bltu t1, t2, 1b
    fence.i
    li t0, 0x80000000
    jr t0
