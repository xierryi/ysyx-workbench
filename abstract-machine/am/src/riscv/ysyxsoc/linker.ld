ENTRY(_start)

MEMORY {
  flash (rx)  : ORIGIN = 0x30000000, LENGTH = 0x01000000
  sram        : ORIGIN = 0x0f000000, LENGTH = 0x2000
  psram (rxw) : ORIGIN = 0x80000000, LENGTH = 0x400000
}

SECTIONS {
  . = ORIGIN(flash);
  .text : {
    *(entry)
    *am-riscv32e-ysyxsoc.a:trm.o(.text*)
    *klib-riscv32e-ysyxsoc.a:string.o(.text.memcpy)
    . = ALIGN(4);
  } > flash AT> flash
  .ssbl : ALIGN(4) {
    *(.ssbl*)
    . = ALIGN(4);
  } > psram AT> flash
  .text_vma : ALIGN(4) {
    *(.text*)
    . = ALIGN(4);
  } > psram AT> flash
  etext = .;
  _etext = .;
  .rodata : ALIGN(4) {
    *(.srodata*)
    *(.rodata*)
    . = ALIGN(4);
  } > psram AT> flash
  .data : ALIGN(4) {
    *(.sdata*)
    *(.data*)
    . = ALIGN(4);
  } > psram AT> flash

  _ssbl_load_start = LOADADDR(.ssbl);
  _ssbl_size = SIZEOF(.ssbl);
  _ssbl_start = ADDR(.ssbl);
  _data_load_start = LOADADDR(.data);
  _data_size = SIZEOF(.data);
  _data_start = ADDR(.data);
  _text_load_start = LOADADDR(.text_vma);
  _text_size = SIZEOF(.text_vma);
  _text_start = ADDR(.text_vma);
  _rodata_load_start = LOADADDR(.rodata);
  _rodata_size = SIZEOF(.rodata);
  _rodata_start = ADDR(.rodata);
  edata = .;
  _data = .;
  .bss : ALIGN(4) {
	_bss_start = .;
    *(.bss*)
    *(.sbss*)
    *(.scommon)
    _bss_end = .;
    . = ALIGN(4);
  } > psram
  _heap_start = ALIGN(4);
  _heap_end = _heap_start + _heap_size;

  _stack_pointer = ORIGIN(sram) + LENGTH(sram);
  end = _stack_pointer;
  _end = end;
  _stack_top = _stack_pointer - _stack_size;

  /DISCARD/ : {
    *(.note.*)
    *(.comment)
    *(.eh_frame*)
    *(.riscv.attributes*)
    *(.rela*)
    *(.rel*)
    *(.debug*)
}
}

