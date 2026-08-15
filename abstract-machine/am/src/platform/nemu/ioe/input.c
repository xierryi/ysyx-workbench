#include <am.h>
#include <nemu.h>

#define KEYDOWN_MASK 0x8000

static uint32_t key = AM_KEY_NONE;

void get_key() {
  key = inl(KBD_ADDR);
}

void __am_input_keybrd(AM_INPUT_KEYBRD_T *kbd) {
  if(key & KEYDOWN_MASK) {
    kbd->keydown = 1;
    kbd->keycode = key;
  }
  else {
    kbd->keydown = 0;
    kbd->keycode = AM_KEY_NONE;
  }
}
