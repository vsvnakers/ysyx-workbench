    .section .text
    .globl _start
_start:
    li t0, 0x80000200
    li t1, 0x13579bdf
    sw t1, 0(t0)
    lw t2, 0(t0)
    bne t1, t2, fail
    li a0, 0
    ebreak
fail:
    li a0, 1
    ebreak
