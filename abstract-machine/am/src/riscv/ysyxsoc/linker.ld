ENTRY(_start)

MEMORY {
  flash : ORIGIN = 0x30000000, LENGTH = 0x10000000
  sram  : ORIGIN = 0x0f000000, LENGTH = 0x2000
  psram : ORIGIN = 0x80000000, LENGTH = 0x400000
}

SECTIONS {
  . = ORIGIN(flash);
  .text_vma : {
    *mem-test_8.o(.text .text.*)
  } > sram AT> flash
  .text : {
    *(entry)
    *(.text*)
  } > flash AT> flash
  etext = .;
  _etext = .;
  .rodata : {
    *(.srodata*)
    *(.rodata*)
  } > sram AT> flash
  .data : {
    *(.sdata*)
    *(.data*)
  } > psram AT> flash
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
  .bss : {
	_bss_start = .;
    *(.bss*)
    *(.sbss*)
    *(.scommon)
    _bss_end = .;
  } > psram
  _stack_pointer = ORIGIN(psram) + LENGTH(psram);
  end = _stack_pointer;
  _end = end;
  _stack_top = _stack_pointer - _stack_size;
  
  _heap_end = _stack_top;
  _heap_start = _heap_end - _heap_size;
  ASSERT(_heap_start >= _bss_end , "heap overlaps bss")
}
