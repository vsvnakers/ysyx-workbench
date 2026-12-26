    .section entry, "ax"
    .globl _start
_start:
    la sp, _stack_pointer
    la t0, _data_load
    la t1, _data_start
    la t2, _data_end
1:
    beq t1, t2, 2f
    lw a0, 0(t0)
    sw a0, 0(t1)
    addi t0, t0, 4
    addi t1, t1, 4
    j 1b
2:
    la t0, _bss_start
    la t1, _bss_end
3:
    beq t0, t1, 4f
    sw zero, 0(t0)
    addi t0, t0, 4
    j 3b
4:
    call _trm_init
5:
    j 5b
