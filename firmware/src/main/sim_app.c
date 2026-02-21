#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "isotp.h"
#include "uds.h"
#include "app_telemetry.h"
#include "config_kv.h"
int main(){ isotp_ctx_t tp; uds_server_t uds; isotp_init(&tp); uds_init(&uds); telem_init(); const char* cfg="sample_period_ms=100\nmode=sim\n"; kv_pair_t items[8]; size_t n=kv_parse(cfg,items,8); const char* per=kv_get(items,n,"sample_period_ms","100"); printf("config period=%s ms\n",per); uint8_t req[]={0x22,0xF1,0x90}; uint8_t frames[16][8]; size_t nf=isotp_pack_simple(req,sizeof(req),frames,16); uint8_t pdu[1024]; size_t plen=0; for(size_t i=0;i<nf;i++){ isotp_consume(&tp,frames[i],pdu,&plen);} uint8_t resp[1024]; size_t rlen=uds_process(&uds,pdu,plen,resp); printf("UDS resp SID=0x%02X len=%zu\n",resp[0],rlen); for(int i=0;i<500;i++){ telem_tick_1ms(); } return 0; }
