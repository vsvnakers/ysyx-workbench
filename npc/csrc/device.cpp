#include "../include/common.h"

void init_device() {
    printf("device say hi to u.\n");
}

// void init_device() {
//   IFDEF(CONFIG_TARGET_AM, ioe_init());
//   init_map();

//   IFDEF(CONFIG_HAS_SERIAL, init_serial());
//   IFDEF(CONFIG_HAS_TIMER, init_timer());
//   IFDEF(CONFIG_HAS_VGA, init_vga());
//   IFDEF(CONFIG_HAS_KEYBOARD, init_i8042());
//   IFDEF(CONFIG_HAS_AUDIO, init_audio());
//   IFDEF(CONFIG_HAS_DISK, init_disk());
//   IFDEF(CONFIG_HAS_SDCARD, init_sdcard());

//   IFNDEF(CONFIG_TARGET_AM, init_alarm());
// }
