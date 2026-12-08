ENTRY(_start)
PHDRS { text PT_LOAD; data PT_LOAD; }

SECTIONS {
  /* _mrom_start and _entry_offset are defined in LDFLAGS */
  . = _mrom_start + _entry_offset;
  .text : {
    *(entry)
    *(.text*)
  } : text
  etext = .;
  _etext = .;
  .rodata : {
    *(.rodata*)
  }
  .data : {
    *(.data*)
  } : data
  edata = .;
  _data = .;
  .bss : {
	_bss_start = .;
    *(.bss*)
    *(.sbss*)
    *(.scommon)
  }

  /* _sram_start , _sram_size, _stack_size are defined in LDFLAGS */
  . = _sram_start;
  _heap_start = .;
  _heap_size = _sram_size - _stack_size;
  . = _heap_start + _heap_size;
  _stack_top = .;
  . = _stack_top + _stack_size;
  _stack_pointer = .;
  end = .;
  _end = .;
  ASSERT(_stack_top + _stack_size <= _sram_start + _sram_size, "stack overflow SRAM")
}
