    .section .text
    .globl _start
_start:
    li t0, 0x21000000
    li t1, 0x00ff8040
    sw t1, 0(t0)
    lw t2, 0(t0)
    bne t1, t2, fail
1:
    j 1b
fail:
    li a0, 1
    ebreak
