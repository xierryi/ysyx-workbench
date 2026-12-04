AM_SRCS := platform/nemu/trm.c \
           platform/nemu/ioe/ioe.c \
           platform/nemu/ioe/timer.c \
           platform/nemu/ioe/input.c \
           platform/nemu/ioe/gpu.c \
           platform/nemu/ioe/audio.c \
           platform/nemu/ioe/disk.c \
           platform/nemu/mpe.c

CFLAGS    += -fdata-sections -ffunction-sections
CFLAGS    += -I$(AM_HOME)/am/src/platform/nemu/include
LDSCRIPTS += $(AM_HOME)/am/src/riscv/ysyxsoc/linker.ld
LDFLAGS   += --defsym=_mrom_start=0x20000000 --defsym=_entry_offset=0x0
LDFLAGS   += --defsym=_sram_start=0x0f000000 --defsym=_sram_size=0x2000
LDFLAGS   += --defsym=_stack_size=0x1000
LDFLAGS   += --gc-sections -e _start
# LDSCRIPTS += $(AM_HOME)/scripts/linker.ld
# LDFLAGS   += --defsym=_pmem_start=0x80000000 --defsym=_entry_offset=0x0
# LDFLAGS   += --gc-sections -e _start
# NEMUFLAGS += -l $(shell dirname $(IMAGE).elf)/nemu-log.txt
# $(info CONFIG_FTRACE = $(CONFIG_FTRACE))
# NEMUFLAGS_GDB = $(NEMUFLAGS)
# NEMUFLAGS_RUN = $(NEMUFLAGS) --batch

MAINARGS_MAX_LEN = 64
MAINARGS_PLACEHOLDER = the_insert-arg_rule_in_Makefile_will_insert_mainargs_here
CFLAGS += -DMAINARGS_MAX_LEN=$(MAINARGS_MAX_LEN) -DMAINARGS_PLACEHOLDER=$(MAINARGS_PLACEHOLDER)

insert-arg: image
	@python $(AM_HOME)/tools/insert-arg.py $(IMAGE).bin $(MAINARGS_MAX_LEN) $(MAINARGS_PLACEHOLDER) "$(mainargs)"

image: image-dep
	@$(OBJDUMP) -d $(IMAGE).elf > $(IMAGE).txt
	@echo + OBJCOPY "->" $(IMAGE_REL).bin
	@$(OBJCOPY) -S --set-section-flags .bss=alloc,contents -O binary $(IMAGE).elf $(IMAGE).bin

run: insert-arg
	$(MAKE) -C $(NEMU_HOME) ISA=$(ISA) run IMAGE=$(IMAGE)

gdb: insert-arg
	$(MAKE) -C $(NEMU_HOME) ISA=$(ISA) gdb IMAGE=$(IMAGE)

.PHONY: insert-arg
