#include <assert.h>
#include <string.h>
#include <stdio.h>
#include "ringbuf.h"
int main(){ uint8_t mem[8]; ringbuf_t rb; rb_init(&rb,mem,sizeof(mem)); const char* s="abcd"; assert(rb_write(&rb,s,4)==4); char o[4]; assert(rb_read(&rb,o,4)==4); assert(!memcmp(o,"abcd",4)); printf("ring ok\n"); return 0; }
