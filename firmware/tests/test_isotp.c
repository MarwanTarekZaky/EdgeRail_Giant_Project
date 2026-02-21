#include <assert.h>
#include <string.h>
#include <stdio.h>
#include "isotp.h"
int main(){ const char* msg="Hello ISO-TP flow control"; uint8_t frames[16][8]; size_t nf=isotp_pack_simple((const uint8_t*)msg, strlen(msg), frames, 16); isotp_ctx_t c; isotp_init(&c); uint8_t out[128]; size_t out_len=0; for(size_t i=0;i<nf;i++){ isotp_consume(&c, frames[i], out, &out_len);} assert(out_len==strlen(msg)); assert(!memcmp(out,msg,out_len)); printf("isotp ok\n"); return 0; }
