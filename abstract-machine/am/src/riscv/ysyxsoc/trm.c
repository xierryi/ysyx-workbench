#include <am.h>
#include <klib-macros.h>
#include <klib.h>

#define BOLD  "\033[1m"
#define BLUE  "\033[34m"
#define RESET "\033[0m"

extern char _heap_start;
extern char _heap_end;
extern char _data_load_start [];
extern char _data_size [];
extern char _data_start [];
extern char _text_load_start [];
extern char _text_size [];
extern char _text_start [];
extern char _rodata_load_start [];
extern char _rodata_size [];
extern char _rodata_start [];

int main(const char *args);

#define UART16550_PORT 0x10000000U

Area heap = RANGE(&_heap_start, &_heap_end);
static const char mainargs[MAINARGS_MAX_LEN] = TOSTRING(MAINARGS_PLACEHOLDER); // defined in CFLAGS

void UART16550_init(int clock_speed, int baud_rate) {
  *(volatile uint8_t* )(UART16550_PORT + 3) = 0x83;   // Set Line Control Reg
  uint64_t DL_val = clock_speed / (16 * baud_rate);

  *(volatile uint8_t* )(UART16550_PORT + 1) = (DL_val >> 8) & 0xff;
  *(volatile uint8_t* )(UART16550_PORT + 0) = DL_val & 0xff;  // Set Divisor Latches 

  *(volatile uint8_t* )(UART16550_PORT + 3) = 0x03;   //  restore default val
}

void putch(char ch) {
  while((*(volatile uint8_t*)(UART16550_PORT + 5) & 0x20) == 0);  // Poll 5th bit of Line Status Reg
  volatile char *serial_port = (char *)UART16550_PORT;
  *serial_port = ch;
}

void halt(int code) {
  asm volatile ("mv a0, %0; ebreak" : :"r"(code));

  while (1);
}

void bootloader() {
  if (_data_start != _data_load_start)
  {
    memcpy(_data_start, _data_load_start, (size_t) _data_size);
  }
  if (_text_start != _text_load_start)
  {
    memcpy(_text_start, _text_load_start, (size_t) _text_size);
  }
  if (_rodata_start != _rodata_load_start)
  {
    memcpy(_rodata_start, _rodata_load_start, (size_t) _rodata_size);
  }
}

void _trm_init() {
  // display ID
  // union {
  //   uint32_t vendorid;
  //   uint8_t id[4];
  // } u;
  // uint32_t archid;
  // asm volatile ("csrr %0, mvendorid" : "=r"(u.vendorid));
  // asm volatile ("csrr %0, marchid" : "=r"(archid));
  // printf(BOLD BLUE "My ID is:");
  // printf("%c%c%c%c_",u.id[3], u.id[2], u.id[1], u.id[0]);
  // printf("%d" RESET "\n",archid);

  UART16550_init(50000000,115200);
  bootloader();
  int ret = main(mainargs);

  // display cycle num
  // union {
  //   uint32_t cycle_num[2];
  //   uint64_t cycle_num_wrap;
  // } n;

  // asm volatile ("csrr %0, mcycle" : "=r"(n.cycle_num[0]));
  // asm volatile ("csrr %0, mcycle" : "=r"(n.cycle_num[1]));

  // printf(BOLD BLUE "Cycle num is:");
  // printf("%d(0x%x)" RESET "\n",n.cycle_num_wrap, n.cycle_num_wrap);
  halt(ret);
}
