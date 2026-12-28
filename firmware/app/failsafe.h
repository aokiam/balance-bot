#ifndef FAILSAFE_H
#define FAILSAFE_H
#include <stdint.h>
#define FAILSAFE_MS 200u
/* 1 when the last valid packet is too old; must survive timer wraparound */
int failsafe_expired(uint32_t now_ms, uint32_t last_ms);
#endif