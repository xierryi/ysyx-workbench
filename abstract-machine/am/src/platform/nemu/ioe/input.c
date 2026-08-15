#include <am.h>
#include <nemu.h>

#define KEYDOWN_MASK 0x8000

static uint32_t get_key() {
  uint32_t key = AM_KEY_NONE;
  key = inl(KBD_ADDR);
  return key;
}

void __am_input_keybrd(AM_INPUT_KEYBRD_T *kbd) {
  kbd->keydown = 0;
  kbd->keycode = AM_KEY_NONE;
  kbd->keycode = get_key();
}
