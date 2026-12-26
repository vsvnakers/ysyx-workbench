#include <am.h>
#include "npc.h"

void __am_timer_init() {
}

void __am_timer_uptime(AM_TIMER_UPTIME_T *uptime) {
  volatile uint32_t *mtime = (volatile uint32_t *)RTC_ADDR;
  uint32_t high1, low, high2;
  do {
    high1 = mtime[1];
    low = mtime[0];
    high2 = mtime[1];
  } while (high1 != high2);
  uptime->us = (((uint64_t)high2 << 32) | low) / (NPC_MTIME_HZ / 1000000ULL);
}

void __am_timer_rtc(AM_TIMER_RTC_T *rtc) {
  rtc->second = 0;
  rtc->minute = 0;
  rtc->hour   = 0;
  rtc->day    = 0;
  rtc->month  = 0;
  rtc->year   = 1900;
}
