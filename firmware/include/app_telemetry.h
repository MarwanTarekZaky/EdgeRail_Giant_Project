#ifndef APP_TELEMETRY_H
#define APP_TELEMETRY_H
#include <stdint.h>

typedef struct { uint32_t ts; int16_t t; int16_t h; int16_t vbat; } sample_t;
void telem_init(void);
void telem_tick_1ms(void);
int  telem_try_get(sample_t* s);
#endif
