    .section .text
    .globl _start
_start:
    li t0, 0x10011000
1:
    lw t1, 0(t0)
    beqz t1, 1b
    li t2, 0x1c
    bne t1, t2, fail
    lw t1, 0(t0)
    bnez t1, fail
    li a0, 0
    ebreak
fail:
    li a0, 1
    ebreak
