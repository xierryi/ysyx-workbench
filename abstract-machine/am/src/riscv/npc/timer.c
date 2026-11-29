#include <am.h>

#define RTC_ADDR 0x10000048U

static inline uint32_t inl(uintptr_t addr) { return *(volatile uint32_t *)addr; }

static uint64_t boot_time = 0;

static uint64_t read_time() {
  uint32_t lo = inl(RTC_ADDR);
  uint32_t hi = inl(RTC_ADDR + 4);
  uint64_t time = ((uint64_t)hi << 32) | lo;
  return time;
}

void __am_timer_init() {
  boot_time = read_time();
}

#include <stdio.h>
void __am_timer_uptime(AM_TIMER_UPTIME_T *uptime) {
  // printf("11111111111111111111\n");
  uptime->us = read_time() * 3 / 6 - boot_time;
}

void __am_timer_rtc(AM_TIMER_RTC_T *rtc) {
  rtc->second = 0;
  rtc->minute = 0;
  rtc->hour   = 0;
  rtc->day    = 0;
  rtc->month  = 0;
  rtc->year   = 1900;
}
