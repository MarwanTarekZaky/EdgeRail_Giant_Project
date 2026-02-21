#ifndef ISOTP_H
#define ISOTP_H
#include <stdint.h>
#include <stddef.h>

typedef enum { ISOTP_OK=0, ISOTP_MORE, ISOTP_ERROR } isotp_status_t;

typedef struct {
  uint8_t rxbuf[8192]; size_t rx_len; size_t rx_off; uint8_t next_sn; uint8_t expect_fc; uint8_t bs; uint8_t stmin_ms; int receiving;
  const uint8_t* tx; size_t tx_len; size_t tx_off; uint8_t tx_sn; uint8_t tx_bs_cfg; uint8_t tx_bs_cnt; uint8_t tx_stmin_ms;
} isotp_ctx_t;

void isotp_init(isotp_ctx_t* c);
size_t isotp_pack_simple(const uint8_t* in, size_t len, uint8_t frames[][8], size_t max_frames);
void isotp_begin_tx(isotp_ctx_t* c, const uint8_t* pdu, size_t len, uint8_t bs, uint8_t stmin_ms);
int  isotp_next_tx_frame(isotp_ctx_t* c, uint8_t frame[8]);
void isotp_on_fc(isotp_ctx_t* c, uint8_t fs, uint8_t bs, uint8_t stmin);
isotp_status_t isotp_consume(isotp_ctx_t* c, const uint8_t frame[8], uint8_t* out, size_t* out_len);
#endif
