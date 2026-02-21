#include "app_telemetry.h"
#include "ringbuf.h"
static ringbuf_t rb; static unsigned char mem[4096]; static unsigned ms, last;
void telem_init(void){ rb_init(&rb, mem, sizeof(mem)); ms=last=0; }
void telem_tick_1ms(void){ ms++; }
int  telem_try_get(sample_t* s){ if(ms-last>=100){ s->ts=ms; s->t=250+(ms%10); s->h=400+(ms%7); s->vbat=3300-(ms%20); last=ms; return 1;} return 0; }
