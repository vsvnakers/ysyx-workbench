ENTRY(_start)

MEMORY {
  sdram (rwx) : ORIGIN = 0x80000000, LENGTH = 8M
}

SECTIONS {
  .text : {
    *(entry)
    *(.text*)
  } > sdram
  .rodata : { *(.rodata*) } > sdram
  .data : ALIGN(4) {
    _data_start = .;
    *(.data*)
    *(.sdata*)
    . = ALIGN(4);
    _data_end = .;
  } > sdram
  _data_load = LOADADDR(.data);
  .bss (NOLOAD) : ALIGN(4) {
    _bss_start = .;
    *(.bss*)
    *(.sbss*)
    *(COMMON)
    . = ALIGN(4);
    _bss_end = .;
  } > sdram
  _heap_start = ALIGN(16);
  _stack_bottom = ORIGIN(sdram) + LENGTH(sdram) - 65536;
  _stack_pointer = ORIGIN(sdram) + LENGTH(sdram);
  ASSERT(_heap_start < _stack_bottom, "SDRAM heap and stack overlap")
}
