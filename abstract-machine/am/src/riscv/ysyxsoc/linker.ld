ENTRY(_start)

MEMORY {
  mrom (rx) : ORIGIN = 0x20000000, LENGTH = 4K
  sram (rw) : ORIGIN = 0x0f000000, LENGTH = 8K
}

SECTIONS {
  .text : {
    *(entry)
    *(.text*)
  } > mrom
  .rodata : {
    *(.rodata*)
  } > mrom
  .data : ALIGN(4) {
    _data_start = .;
    *(.data*)
    *(.sdata*)
    . = ALIGN(4);
    _data_end = .;
  } > sram AT> mrom
  _data_load = LOADADDR(.data);
  .bss (NOLOAD) : ALIGN(4) {
    _bss_start = .;
    *(.bss*)
    *(.sbss*)
    *(COMMON)
    . = ALIGN(4);
    _bss_end = .;
  } > sram
  _heap_start = ALIGN(16);
  _stack_bottom = ORIGIN(sram) + LENGTH(sram) - 1024;
  _stack_pointer = ORIGIN(sram) + LENGTH(sram);
  ASSERT(_heap_start < _stack_bottom, "SRAM heap and stack overlap")
}
