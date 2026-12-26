    .section .text
    .globl _start
_start:
    .incbin "two-stage-ssbl.bin"
    .org 0x100, 0xff
    .incbin "copy-boot-flash.bin"
