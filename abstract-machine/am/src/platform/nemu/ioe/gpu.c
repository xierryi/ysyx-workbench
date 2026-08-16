#include <am.h>
#include <nemu.h>
#include <stdio.h>

#define SYNC_ADDR (VGACTL_ADDR + 4)
#define N 32

void __am_gpu_init() {
     int i;
   int w = io_read(AM_GPU_CONFIG).width ;  // TODO: get the correct width
   int h = io_read(AM_GPU_CONFIG).height ;  // TODO: get the correct height
   printf("w : %d,h: %d \n",w,h);
  //  uint32_t *fb = (uint32_t *)(uintptr_t)FB_ADDR;
   for (i = 0; i < w * h; i ++) outl((FB_ADDR + 4*i), i);
   outl(SYNC_ADDR, 1);
}

void __am_gpu_config(AM_GPU_CONFIG_T *cfg) {
  *cfg = (AM_GPU_CONFIG_T) {
    .present = true, .has_accel = false,
    .width = inw(VGACTL_ADDR + 2), 
    .height = inw(VGACTL_ADDR),
    .vmemsz = 0
  };
}

void __am_gpu_fbdraw(AM_GPU_FBDRAW_T *ctl) {
  int width = io_read(AM_GPU_CONFIG).width;
  int x = ctl->x;
  int y = ctl->y;
  int w = ctl->w;
  int h = ctl->h;
  uint32_t *pixels = (uint32_t *)ctl->pixels;
  int i, j;
  int k = 0;
  for(j = y; j < y + h; j ++)
    for(i = x; i < x + w; i ++) {
      outl((FB_ADDR + 4 * (i + j * width)), pixels[k]);
      k ++;
    }

  if (ctl->sync) {
    outl(SYNC_ADDR, 1);
  }
}

void __am_gpu_status(AM_GPU_STATUS_T *status) {
  status->ready = true;
}
