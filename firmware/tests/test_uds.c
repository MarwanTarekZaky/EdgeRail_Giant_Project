#include <assert.h>
#include <stdio.h>
#include <string.h>
#include "uds.h"
int main(){ uds_server_t s; uds_init(&s); unsigned char req[]={0x10,0x02}; unsigned char resp[32]; size_t n=uds_process(&s,req,2,resp); assert(n==2 && resp[0]==0x50 && resp[1]==0x02); printf("uds ok\n"); return 0; }
