    .section .text
    .globl _start
_start:
    .incbin "rtboot-ssbl.bin"
    .org 0x100, 0xff
    .incbin "../../rt-thread-am/build-soc/rtthread-soc.bin"
