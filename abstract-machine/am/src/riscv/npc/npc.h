#ifndef NPC_H_
#define NPC_H_

#include "../riscv.h"
// new-add
#define npc_trap(code) asm volatile("mv a0, %0; ebreak" : :"r"(code))

#define DEVICE_BASE 0xa0000000
#define MMIO_BASE   0xa0000000

#define SERIAL_PORT     (DEVICE_BASE + 0x00003f8)
#define KBD_ADDR        (DEVICE_BASE + 0x0000060)
#define RTC_ADDR        0x0200bff8
#define NPC_MTIME_HZ    50000000ULL
#define VGACTL_ADDR     (DEVICE_BASE + 0x0000100)
#define AUDIO_ADDR      (DEVICE_BASE + 0x0000200)
#define DISK_ADDR       (DEVICE_BASE + 0x0000300)
#define FB_ADDR         (MMIO_BASE   + 0x1000000)
#define AUDIO_SBUF_ADDR (MMIO_BASE   + 0x1200000)

#endif
/*
宏名	含义	地址计算
SERIAL_PORT	串口（UART）寄存器地址	        DEVICE_BASE + 0x00003f8
KBD_ADDR	键盘控制器地址	               DEVICE_BASE + 0x0000060
RTC_ADDR	实时时钟（RTC）地址	           DEVICE_BASE + 0x0000048
VGACTL_ADDR	VGA 控制寄存器地址（显示控制）	DEVICE_BASE + 0x0000100
AUDIO_ADDR	音频设备控制地址	          DEVICE_BASE + 0x0000200
DISK_ADDR	磁盘控制器地址	             DEVICE_BASE + 0x0000300
FB_ADDR	帧缓冲区（Frame Buffer）基地址	 MMIO_BASE + 0x1000000
AUDIO_SBUF_ADDR	音频缓冲区基地址	    MMIO_BASE + 0x1200000
*/
