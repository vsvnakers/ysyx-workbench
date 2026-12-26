    .section .text
    .globl _start
_start:
    li t0, 0x0f000000
    li t1, 0x12345678
    sw t1, 0(t0)
    lw t2, 0(t0)
    bne t1, t2, fail

    li t1, 0x000000a5
    sb t1, 3(t0)
    lbu t2, 3(t0)
    bne t1, t2, fail

    li t0, 0x0200bff8
    lw t1, 0(t0)
    lw t2, 4(t0)
    lw t3, 0(t0)
    bgeu t1, t3, fail
    bnez t2, fail

    li t0, 0x30000000
    lw t1, 0(t0)
    li t2, 0x12345678
    bne t1, t2, fail
    lbu t1, 1(t0)
    li t2, 0x56
    bne t1, t2, fail
    lbu t1, 3(t0)
    li t2, 0x12
    bne t1, t2, fail

    li t0, 0x80000000
    li t1, 0x89abcdef
    sw t1, 0(t0)
    lw t2, 0(t0)
    bne t1, t2, fail
    li t1, 0x5a
    sb t1, 3(t0)
    lbu t2, 3(t0)
    bne t1, t2, fail

    li t0, 0xa0000000
    li t1, 0x11223344
    sw t1, 0(t0)
    lw t2, 0(t0)
    bne t1, t2, fail
    li t1, 0x5a
    sb t1, 3(t0)
    lbu t2, 3(t0)
    bne t1, t2, fail
    li t1, 0x11223344
    li t3, 0x800
    add t3, t3, t0
    sw t1, 0(t3)
    lw t2, 0(t3)
    bne t1, t2, fail

    li t0, 0x10002000
    li t1, 0xa55a
    sw t1, 0(t0)
    lw t2, 0(t0)
    bne t1, t2, fail
    lhu t2, 4(t0)
    li t1, 0x5a3c
    bne t1, t2, fail
    li t1, 0x12345678
    sw t1, 8(t0)
    lw t2, 8(t0)
    bne t1, t2, fail

    li t0, 0x10000000
    li t1, 65
    sb t1, 0(t0)
    li a0, 0
    ebreak
fail:
    li a0, 1
    ebreak
