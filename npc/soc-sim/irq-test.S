    .section .text
    .globl _start
_start:
    li s0, 0
    la t0, trap
    csrw mtvec, t0
    li t0, 0x0200bff8
    lw t1, 0(t0)
    addi t1, t1, 200
    li t0, 0x02004004
    sw zero, 0(t0)
    li t0, 0x02004000
    sw t1, 0(t0)
    li t0, 0x80
    csrs mie, t0
    li t0, 8
    csrs mstatus, t0
1:
    beqz s0, 1b
    li a0, 0
    ebreak
trap:
    csrr t0, mcause
    li t1, 0x80000007
    bne t0, t1, fail
    li s0, 1
    li t0, 0x02004004
    li t1, -1
    sw t1, 0(t0)
    mret
fail:
    li a0, 1
    ebreak
