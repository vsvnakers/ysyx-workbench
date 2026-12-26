#include <am.h>
#include <stdint.h>

enum { SCREEN_W = 640, SCREEN_H = 480 };
static volatile uint32_t *const framebuffer = (volatile uint32_t *)0x21000000u;

void __am_gpu_config(AM_GPU_CONFIG_T *cfg) {
  *cfg = (AM_GPU_CONFIG_T) {
    .present = true,
    .has_accel = false,
    .width = SCREEN_W,
    .height = SCREEN_H,
    .vmemsz = SCREEN_W * SCREEN_H * 4,
  };
}

void __am_gpu_status(AM_GPU_STATUS_T *status) { status->ready = true; }

void __am_gpu_fbdraw(AM_GPU_FBDRAW_T *draw) {
  if (!draw->pixels || draw->w <= 0 || draw->h <= 0) return;
  const uint32_t *src = (const uint32_t *)draw->pixels;
  for (int row = 0; row < draw->h; row++) {
    int y = draw->y + row;
    if (y < 0 || y >= SCREEN_H) continue;
    for (int col = 0; col < draw->w; col++) {
      int x = draw->x + col;
      if (x >= 0 && x < SCREEN_W)
        framebuffer[y * SCREEN_W + x] = src[row * draw->w + col];
    }
  }
}
